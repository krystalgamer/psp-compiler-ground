"""PRX layout helpers shared by the config/reloc/NID tools.

Older PRXs keep their section headers; from 3.50 on they are stripped, so
the layout is reconstructed from module info (located via segment 0's
p_paddr), the export/import tables it points to, and the stub addresses.
"""
import struct
from dataclasses import dataclass

SHT_PRXRELOC = 0x700000A0


@dataclass
class Sec:
    name: str
    addr: int
    offset: int
    size: int
    nobits: bool = False
    executable: bool = False


def load_segments(elf):
    return [p for p in elf.iter_segments() if p["p_type"] == "PT_LOAD"]


def reloc_tables(elf):
    """Yield raw relocation table bytes (from sections or program headers)."""
    found = False
    for s in elf.iter_sections():
        if s["sh_type"] == SHT_PRXRELOC:
            found = True
            yield s.data()
    if not found:
        for p in elf.iter_segments():
            if p["p_type"] == SHT_PRXRELOC or p["p_type"] == "0x700000a0":
                yield p.data()


def sections(elf, data):
    """Return allocated sections (real or reconstructed), sorted by address."""
    segs = load_segments(elf)
    out = []
    if elf.num_sections():
        for s in elf.iter_sections():
            if s["sh_flags"] & 2 and s["sh_size"]:
                out.append(Sec(s.name, s["sh_addr"], s["sh_offset"], s["sh_size"],
                               s["sh_type"] == "SHT_NOBITS", bool(s["sh_flags"] & 4)))
        return sorted(out, key=lambda s: (s.addr, s.offset))

    s0 = segs[0]
    base = s0["p_offset"]
    w = lambda va: struct.unpack_from("<I", data, base + va)[0]
    mi = (s0["p_paddr"] & 0x7FFFFFFF) - base
    ent_top, ent_end, stub_top, stub_end = struct.unpack_from("<4I", data, base + mi + 0x24)
    stubs = []
    va = stub_top
    while va < stub_end:
        size = data[base + va + 8]
        nfunc = struct.unpack_from("<H", data, base + va + 10)[0]
        stub_tab = w(va + 16)
        if nfunc:
            stubs.append((stub_tab, stub_tab + 8 * nfunc))
        va += size * 4
    stub_lo = min(a for a, _ in stubs) if stubs else None
    stub_hi = max(b for _, b in stubs) if stubs else None
    text_end = stub_lo if stubs else mi
    out.append(Sec(".text", 0, base, text_end, executable=True))
    if stubs:
        out.append(Sec(".sceStub.text", stub_lo, base + stub_lo, stub_hi - stub_lo, executable=True))
    known = [
        (".lib.ent.top", ent_top - 4, 4), (".lib.ent", ent_top, ent_end - ent_top), (".lib.ent.btm", ent_end, 4),
        (".lib.stub.top", stub_top - 4, 4), (".lib.stub", stub_top, stub_end - stub_top), (".lib.stub.btm", stub_end, 4),
        (".rodata.sceModuleInfo", mi, 0x34),
    ]
    for name, addr, size in known:
        if size > 0:
            out.append(Sec(name, addr, base + addr, size))
    out.sort(key=lambda s: s.addr)
    # Everything else in segment 0 after the stubs is read-only data.
    seg0_end = s0["p_filesz"]
    filled = []
    pos = (stub_hi if stubs else text_end)
    for s in sorted(out, key=lambda s: s.addr):
        if s.addr >= pos:
            gap = data[base + pos:base + s.addr]
            # small zero gaps are alignment padding (prxpad), not data
            if s.addr - pos >= 4 and filled and (len(gap) >= 16 or any(gap)):
                filled.append(Sec(".rodata", pos, base + pos, s.addr - pos))
            pos = max(pos, s.addr + s.size)
        filled.append(s)
    if seg0_end > pos:
        filled.append(Sec(".rodata", pos, base + pos, seg0_end - pos))
    if len(segs) > 1:
        s1 = segs[1]
        if s1["p_filesz"]:
            filled.append(Sec(".data", s1["p_vaddr"], s1["p_offset"], s1["p_filesz"]))
        if s1["p_memsz"] > s1["p_filesz"]:
            filled.append(Sec(".bss", s1["p_vaddr"] + s1["p_filesz"], s1["p_offset"] + s1["p_filesz"],
                              s1["p_memsz"] - s1["p_filesz"], nobits=True))
    return sorted(filled, key=lambda s: (s.addr, s.offset))


def module_info_addr(elf, data):
    for s in sections(elf, data):
        if s.name == ".rodata.sceModuleInfo":
            return s.addr
    return None


def is_static(elf):
    """A static (ET_EXEC) executable linked at its final address: no PRX
    relocations, its immediates and data words hold absolute addresses."""
    return elf.header["e_type"] == "ET_EXEC"


def static_relocs(elf, data):
    """Relocations of a static executable, recovered from its code and data:
    [(type, vaddr, target)] with R_MIPS_26 for every j/jal, HI16/LO16 for
    lui/addiu-load-store pairs whose value lies in the module (forward
    dataflow of lui values per function), R_MIPS_32 for data words that
    point into the module.  A HI16's target is its first LO16's."""
    seg = load_segments(elf)[0]
    st = elf.get_section_by_name(".symtab")
    starts = {sym["st_value"] for sym in (st.iter_symbols() if st else []) if sym["st_info"]["type"] == "STT_FUNC"}
    return recover_relocs(sections(elf, data), data, seg["p_offset"] - seg["p_vaddr"], starts)


def recover_relocs(secs, data, delta, starts):
    """static_relocs' analysis: secs at their link addresses, file offset =
    vaddr + delta, starts = function addresses."""
    lo_addr = min(s.addr for s in secs)
    hi_addr = max(s.addr + s.size for s in secs)
    in_mod = lambda a: lo_addr <= a <= hi_addr
    word = lambda va: struct.unpack_from("<I", data, va + delta)[0]
    out = []
    ptrs = []
    for s in secs:
        if s.executable or s.nobits:
            continue
        for a in range((s.addr + 3) & ~3, s.addr + s.size - 3, 4):
            w = struct.unpack_from("<I", data, s.offset + a - s.addr)[0]
            if in_mod(w):
                out.append((2, a, w))
                ptrs.append(w)
    sext = lambda x: x - 0x10000 if x & 0x8000 else x
    CLOBBER = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 31}

    def branch(w):
        """(targets, conditional, is_call) of a control transfer, else None."""
        op, rs, rt = w >> 26, (w >> 21) & 31, (w >> 16) & 31
        if op in (4, 5, 6, 7, 20, 21, 22, 23) or (op == 1 and rt in (0, 1, 2, 3, 16, 17, 18, 19)) \
                or (op in (17, 18) and rs == 8):
            return "b", True, op == 1 and rt >= 16
        if op in (2, 3):
            return "j", False, op == 3
        if op == 0 and (w & 0x3F) in (8, 9):
            return "jr", False, (w & 0x3F) == 9
        return None

    def writes(w):
        op, rs, rt, rd, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, w & 0x3F
        if op == 0:
            return set() if fn in (8, 0x0C, 0x0D, 0x0F, 0x11, 0x13) or 0x18 <= fn <= 0x1F else {rd}
        if op == 3:
            return {31}
        if 8 <= op <= 15 or 32 <= op <= 38 or op == 0x1F:
            return {rt, rd} if op == 0x1F else {rt}
        if op in (17, 18):
            return {rt} if rs in (0, 2, 3) else set()
        if 24 <= op <= 27:
            return set()
        if op == 0x1C:
            return {rd}
        if op in (1, 2, 4, 5, 6, 7, 20, 21, 22, 23) or 40 <= op <= 63:
            return set()
        return {rt, rd}

    for s in secs:
        if not s.executable:
            continue
        bounds = sorted({s.addr, s.addr + s.size} | {a for a in starts if s.addr < a < s.addr + s.size})
        for lo, hi in zip(bounds, bounds[1:]):
            n = (hi - lo) // 4
            ws = [word(lo + 4 * i) for i in range(n)]
            jt = [(p - lo) // 4 for p in ptrs if lo <= p < hi and not (p - lo) & 3]
            br = [branch(w) for w in ws]

            def succs(i):
                if i > 0 and br[i - 1]:
                    kind, cond, call = br[i - 1]
                    w = ws[i - 1]
                    t = []
                    if kind == "b":
                        t.append(i + sext(w & 0xFFFF))
                    elif kind == "j":
                        tgt = ((w & 0x3FFFFFF) << 2) | ((lo + 4 * i) & 0xF0000000)
                        if not call and lo <= tgt < hi:
                            t.append((tgt - lo) // 4)
                    elif not call and ((w >> 21) & 31) != 31:
                        t += jt
                    if cond or call:
                        t.append(i + 1)
                    return [x for x in t if 0 <= x < n], call
                return ([i + 1] if i + 1 < n else []), False

            state = [None] * n
            work = []
            # code no jump reaches (a function without a symbol) starts empty
            while work or None in state:
                if not work:
                    k = state.index(None)
                    state[k] = {}
                    work = [k]
                i = work.pop()
                st = dict(state[i])
                w = ws[i]
                op, rs, rt, rd = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31
                val = None
                if op == 15:
                    val = (w & 0xFFFF) << 16
                elif op == 0 and (w & 0x3F) == 0x21 and (rs in st) != (rt in st):
                    val = st.get(rs, st.get(rt))
                for r in writes(w):
                    st.pop(r, None)
                dest = rd if op == 0 else rt
                if val is not None and dest:
                    st[dest] = val
                nxt, call = succs(i)
                if call:
                    for r in CLOBBER:
                        st.pop(r, None)
                for j in nxt:
                    if state[j] is None:
                        state[j] = st
                        work.append(j)
                    else:
                        m = {r: v for r, v in state[j].items() if st.get(r) == v}
                        if m != state[j]:
                            state[j] = m
                            work.append(j)
            hi_target = {}
            for i, w in enumerate(ws):
                a = lo + 4 * i
                op, rs = w >> 26, (w >> 21) & 31
                if op in (2, 3):
                    out.append((4, a, ((w & 0x3FFFFFF) << 2) | (a & 0xF0000000)))
                    continue
                if state[i] is None or rs not in state[i]:
                    continue
                if op == 9 or 32 <= op <= 38 or 40 <= op <= 46 or op in (49, 57):
                    t = (state[i][rs] + sext(w & 0xFFFF)) & 0xFFFFFFFF
                    if in_mod(t):
                        out.append((6, a, t))
                        hi_target.setdefault(state[i][rs], t)
            for i, w in enumerate(ws):
                if w >> 26 == 15 and ((w & 0xFFFF) << 16) in hi_target:
                    out.append((5, lo + 4 * i, hi_target[(w & 0xFFFF) << 16]))
    return sorted(out, key=lambda r: r[1])
