#!/usr/bin/env python3
"""Generate a splat reloc_addrs file from a PRX's relocation sections.

PRX relocations (sh_type 0x700000A0) encode r_info as
    type | (ofs_base << 8) | (addr_base << 16)
where ofs_base/addr_base are program header indices. Instruction immediates
are relative to the addr_base segment, which splat cannot know about, so we
emit explicit HI16/LO16 symbol references for every pair.
"""
import argparse
import bisect
import re
import struct
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import prxinfo  # noqa: E402

SHT_PRXRELOC = 0x700000A0
R_MIPS_32 = 2
R_MIPS_26 = 4
R_MIPS_HI16 = 5
R_MIPS_LO16 = 6
REL_NAMES = {R_MIPS_32: "MIPS_32", R_MIPS_HI16: "MIPS_HI16", R_MIPS_LO16: "MIPS_LO16"}


def sext16(x):
    return x - 0x10000 if x & 0x8000 else x


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("prx", type=Path)
    ap.add_argument("out", type=Path, help="reloc_addrs output")
    ap.add_argument("syms", type=Path, help="symbol_addrs output")
    ap.add_argument("--names", type=Path, action="append", default=[],
                    help="hand-written symbol_addrs files whose names take precedence")
    args = ap.parse_args()

    names = {}
    # `NAME = ADDR; // ... size:0xN ... nosplit`: one object (e.g. a double the
    # code loads as two words); references inside it are NAME+offset, not
    # symbols of their own
    whole = []
    for f in args.names:
        for m in re.finditer(r"^\s*(\w+)\s*=\s*(0x[0-9A-Fa-f]+|\d+)\s*;(.*)$", f.read_text(), re.M):
            names[int(m[2], 0)] = m[1]
            z = re.search(r"\bsize:(0x[0-9A-Fa-f]+|\d+)", m[3])
            if z and re.search(r"\bnosplit\b", m[3]):
                whole.append((int(m[2], 0), int(z[1], 0), m[1]))

    # `relocs regpair` in config/TARGET/files.MODULE.txt (next to the names
    # file): pair each LO16 with the HI16 of its base register's lui
    regpair = any(re.search(r"^\s*relocs\s+regpair\b", p.read_text(), re.M)
                  for f in args.names if f.name.startswith("symbol_addrs.")
                  for p in [f.with_name("files." + f.name[len("symbol_addrs."):])] if p.is_file())

    def inside(target):
        return next(((a, n) for a, z, n in whole if a < target < a + z), None)

    raw = args.prx.read_bytes()
    elf = ELFFile(open(args.prx, "rb"))
    segs = [p for p in elf.iter_segments() if p["p_type"] == "PT_LOAD"]

    def file_offset(seg, ofs):
        return segs[seg]["p_offset"] + ofs

    def word(rom):
        return struct.unpack_from("<I", raw, rom)[0]

    secs = prxinfo.sections(elf, raw)
    text_end = max(s.addr + s.size for s in secs if s.executable)
    gp_addr = None
    funcs = set()
    data_syms = set()
    phantoms = set()

    # The module's gp value is the relocated word at sceModuleInfo+0x20.
    gp_target = None
    mi_addr = prxinfo.module_info_addr(elf, raw)
    for d in prxinfo.reloc_tables(elf):
        if mi_addr is None:
            continue
        for i in range(0, len(d), 8):
            ofs, info = struct.unpack_from("<II", d, i)
            ofs_base, addr_base = (info >> 8) & 0xFF, (info >> 16) & 0xFF
            if info & 0xFF == R_MIPS_32 and segs[ofs_base]["p_vaddr"] + ofs == mi_addr + 0x20:
                gp_target = word(file_offset(ofs_base, ofs)) + segs[addr_base]["p_vaddr"]

    static = prxinfo.is_static(elf)
    if static and mi_addr is not None:
        # a static executable's module info holds the absolute gp value
        gp_target = word(file_offset(0, mi_addr + 0x20 - segs[0]["p_vaddr"]))

    absolute = set()

    def sym_name(target, typ):
        if target in names:
            return names[target]
        if target < text_end:
            # Code addresses are function pointers; data embedded in code must
            # be named explicitly in the module's symbol_addrs file.
            funcs.add(target)
            return f"func_{target:08X}"
        if target == gp_target:
            return "_gp"
        if target >= segs[-1]["p_vaddr"] + segs[-1]["p_memsz"]:
            # e.g. hardware addresses: defined as absolute symbols for ld
            absolute.add(target)
            return f"D_{target:08X}"
        data_syms.add(target)
        return f"D_{target:08X}"

    lines = []
    all_roms = set()
    resolved = []  # (typ, rom, loc_vram, target, link_value, addr_base)
    jal_targets = set()
    # static executables: relocations recovered from the code and data
    for typ, loc, target in prxinfo.static_relocs(elf, raw) if static else []:
        rom = file_offset(0, loc - segs[0]["p_vaddr"])
        all_roms.add(rom)
        if typ == R_MIPS_26 and word(rom) >> 26 == 3:
            jal_targets.add(target)
        if typ in REL_NAMES:
            resolved.append((typ, rom, loc, target, target, 0))
    for data in prxinfo.reloc_tables(elf) if not static else []:
        ents = [struct.unpack_from("<II", data, i) for i in range(0, len(data), 8)]
        hi_value = {}
        hi_reg = {}
        # a lui shared by several LO16s: the table can list a later LO16 after
        # another register's HI16 (each HI16 is moved next to its first LO16)
        reg_his = {}
        for ofs, info in ents if regpair else []:
            ob = (info >> 8) & 0xFF
            if info & 0xFF == R_MIPS_HI16 and ob < len(segs):
                reg_his.setdefault((ob, (info >> 16) & 0xFF, (word(file_offset(ob, ofs)) >> 16) & 31), []).append(ofs)
        for v in reg_his.values():
            v.sort()
        for i, (ofs, info) in enumerate(ents):
            typ, ofs_base, addr_base = info & 0xFF, (info >> 8) & 0xFF, (info >> 16) & 0xFF
            if ofs_base >= len(segs):
                continue
            rom = file_offset(ofs_base, ofs)
            all_roms.add(rom)
            insn = word(rom)
            if typ == R_MIPS_26 and insn >> 26 == 3 and addr_base < len(segs):
                jal_targets.add(((insn & 0x3FFFFFF) << 2) + segs[addr_base]["p_vaddr"])
            if typ not in REL_NAMES:
                continue
            if typ == R_MIPS_32:
                target = insn
            elif typ == R_MIPS_HI16:
                lo = next(
                    (e for e in ents[i + 1:] if e[1] & 0xFF == R_MIPS_LO16), None
                )
                if lo is None:
                    sys.exit(f"HI16 at {rom:#x} without LO16")
                lo_insn = word(file_offset((lo[1] >> 8) & 0xFF, lo[0]))
                target = ((insn & 0xFFFF) << 16) + sext16(lo_insn & 0xFFFF)
                hi_value[addr_base] = insn & 0xFFFF
                hi_reg[addr_base] = (insn >> 16) & 31
            else:
                hi = hi_value.get(addr_base, 0)
                rs = (insn >> 21) & 31
                if regpair and hi_reg.get(addr_base, rs) != rs:
                    # the nearest preceding lui of the base register
                    his = reg_his.get((ofs_base, addr_base, rs), [])
                    j = bisect.bisect_left(his, ofs)
                    if j:
                        hi = word(file_offset(ofs_base, his[j - 1])) & 0xFFFF
                target = (hi << 16) + sext16(insn & 0xFFFF)
            if typ != R_MIPS_32 and segs[addr_base]["p_vaddr"] and 0 <= target <= 0xFFFFFFFF:
                # spimdisasm also pairs the raw (unrelocated) immediates,
                # which point at bogus low addresses; ban those.
                phantoms.add(target)
            link_value = target
            target += segs[addr_base]["p_vaddr"]
            resolved.append((typ, rom, segs[ofs_base]["p_vaddr"] + ofs, target, link_value, addr_base))

    # Jump tables: runs of R_MIPS_32 code pointers in read-only data, starting
    # at an address the code loads with %hi/%lo, whose targets all lie inside
    # one function. Their entries are case labels, not functions: they get no
    # reloc entry here and spimdisasm labels them as a jump table.
    hilo_code = {t: loc for typ, _, loc, t, _, _ in resolved if typ == R_MIPS_LO16 and loc < text_end}
    func_starts = sorted(jal_targets | {t for t in hilo_code if t < text_end} | {0})
    ptr32 = {loc: t for typ, _, loc, t, _, _ in resolved if typ == R_MIPS_32 and loc >= text_end and t < text_end}
    jump_entries = set()
    for base, site in hilo_code.items():
        if base not in ptr32:
            continue
        run, loc = [], base
        while loc in ptr32 and (loc == base or loc not in hilo_code):
            run.append(loc)
            loc += 4
        targets = [ptr32[x] for x in run]
        lo_t, hi_t = min(targets + [site]), max(targets + [site])
        if not any(lo_t < f <= hi_t for f in func_starts):
            jump_entries.update(run)

    for typ, rom, loc, target, link_value, addr_base in resolved:
        if typ == R_MIPS_32 and loc in jump_entries:
            continue
        w = inside(target) if typ in (R_MIPS_HI16, R_MIPS_LO16, R_MIPS_32) else None
        if w:
            lines.append(f"rom:{rom:#X} reloc:{REL_NAMES[typ]} symbol:{w[1]} addend:{target - w[0]:#x}")
            continue
        seg = segs[addr_base]
        in_seg = seg["p_vaddr"] <= target <= seg["p_vaddr"] + seg["p_memsz"]
        in_section = any(x.addr <= target < x.addr + x.size for x in secs)
        if target == gp_target:
            in_range_elsewhere = True
        elif typ != R_MIPS_32 and not in_seg:
            in_range_elsewhere = False
        else:
            # targets between sections (e.g. one-past-end pointers) get no
            # label from splat, so they must not become named symbols
            in_range_elsewhere = in_section or target < text_end
        if target < 0 or target > 0xFFFFFFFF or not in_range_elsewhere:
            # base-minus-offset arithmetic: reference an absolute zero
            # symbol with the link-space value as addend
            lines.append(f"rom:{rom:#X} reloc:{REL_NAMES[typ]} symbol:PRX_ZERO addend:{link_value:#x}")
            continue
        lines.append(
            f"rom:{rom:#X} reloc:{REL_NAMES[typ]} symbol:{sym_name(target, typ)}"
        )

    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text("\n".join(lines) + "\n")
    print(f"{args.out}: {len(lines)} relocs")

    # Zero words are usually NULL/padding, not pointers to the function at 0,
    # so only explicit relocations may reference it.
    syms = []
    for f in sorted(funcs - names.keys()):
        extra = " can_be_referenced:False" if f == 0 else ""
        syms.append(f"func_{f:08X} = 0x{f:08X}; // type:func{extra}")
    # Data referenced inside code (e.g. embedded keys) stays a plain label so
    # it doesn't split the enclosing function.
    for d in sorted(x for x in data_syms - names.keys() if x >= text_end):
        syms.append(f"D_{d:08X} = 0x{d:08X};")
    for ph in sorted(phantoms - funcs - data_syms - names.keys()):
        syms.append(f"PHANTOM_{ph:08X} = 0x{ph:08X}; // ignore:True")
    # every relocated file offset (incl. R_MIPS_26), used by tools/split.py
    args.out.with_name(args.out.name.replace("reloc_addrs.", "reloc_roms.")).write_text(
        "".join(f"0x{r:X}\n" for r in sorted(all_roms)))
    abs_path = args.out.with_name(args.out.name.replace("reloc_addrs.", "abs_syms."))
    abs_path.write_text("PRX_ZERO = 0;\n" + "".join(f"D_{a:08X} = 0x{a:08X};\n" for a in sorted(absolute)))
    args.syms.write_text("\n".join(syms) + "\n")


if __name__ == "__main__":
    main()
