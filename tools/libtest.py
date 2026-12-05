#!/usr/bin/env python3
"""libtest.py ARCHIVE SRCDIR [--cc1 A,B] [--flags F] [--inc DIR]... [-D DEF]...
           [--pspgcc HEX|VERSION] [--member OBJ=SRC[:DEF,...]]... [-v FUNC]

Compile every SRCDIR/*.c whose object is a member of ARCHIVE (an SDK
library shipped with its sources) with each cc1 and compare its functions
with the member's, ignoring relocated fields (tools/objcmp.py).  Prints
per cc1 the identical/total function count and the differing functions.

--pspgcc HEX: preprocess like the psp-gcc driver: with cc1 itself, its
predefines (`__SCE__`, `__psp_gcc__=HEX`, e.g. 0x010601 for 1.6.1; SDK
headers test it), the --inc directories as -isystem and then the psp-gcc
1.3.1 release's gcc and newlib headers.  A VERSION (e.g. 2.11.1) stands
for its HEX (0x020b01) and, without --cc1, names the cc1.
psp-gcc 2.x (GCC 4.0, HEX 0x02....): cc1's own predefines (__psp_gcc__
set to HEX), the cc1 tree's gcc/ginclude headers, then the psp-gcc
1.7.1 release's gcc and newlib headers (2.4.1's DWARF shows 1.7.1's
newlib headers); the assembly gets the newer assembler's VFPU syntax
rewritten (vfpu_compat2).
--member OBJ=SRC[:DEF,...]: OBJ is built from SRCDIR/SRC with these
defines (e.g. libgum_vfpu.o=libgum.c:USE_VFPU=1).
"""
import argparse
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
import tmpdir  # noqa: E402,F401  (scratch files in tmp/)
sys.path.insert(0, str(ROOT / "tools"))
import objcmp  # noqa: E402
from fntest import DRIVER, T  # noqa: E402


REL = ROOT / "tmp" / "toolchains" / "psp-gcc-1.3.1"
REL2 = ROOT / "tmp" / "toolchains" / "psp-gcc-1.7.1"
ID = ("x", "y", "z", "w", "X", "Y", "Z", "W")


def pspgcc_hex(v):
    """'2.11.1' -> '0x020b01'; a HEX stays as it is"""
    if v.lower().startswith("0x"):
        return v.lower()
    return "0x" + "".join(f"{int(x):02x}" for x in v.split("."))


def vreg(r):
    """VFPU register name (S/C/R/M/E, matrix, column, row) -> number"""
    return int(r[1]) * 4 + int(r[2]) + int(r[3]) * 32


def vfpu_compat2(t):
    """The VFPU syntax of psp-gcc 2.x's assembler (SDK 6.6.0 sources) in
    our psp-as's: destination prefixes (`[x,y,z,w]` after the first
    operand, and vpfxd) with the identity components empty and M as m,
    vctfmN/vchtfm4/vcmmul as in vfpu_compat, a two-operand vcmp with its
    unused vt field = vs (the newer assembler's encoding), and the
    instructions our psp-as does not know (vsync2, vc2i.s, vuc2ifs.s) as
    words."""
    def comps(c):
        return ",".join("" if x.strip() in ID else "m" if x.strip() in ("M", "m") else x.strip() for x in c)

    def dst(m):
        c = m[2].split(",")
        if not all(x.strip() in (*ID, "M", "m", "0:1", "-1:1", "") for x in c):
            return m[0]
        return m[1] + "[" + comps(c) + "]"
    t = re.sub(r"(?m)^(\s*v[a-z0-9]+\.[sptq]\s+[A-Za-z]\d{3})\[([^\]\n]*)\]", dst, t)
    t = re.sub(r"(?m)^(\s*vpfxd\s+)(\[?)([^\]\n#]*?)(\]?)[ \t]*$", lambda m: m[1] + m[2] + comps(m[3].split(",")) + m[4], t)
    t = re.sub(r"\bvc(h?tfm\d)", r"v\1", t)
    t = re.sub(r"\bvcmmul\.(\w)(\s+)([^,\s]+),\s*([^,\s]+),\s*([^,\s#]+)", r"vmmul.\1\2\3, \5, \4", t)
    t = re.sub(r"(?m)^(\s*vcmp\.[sptq]\s+\w+,\s*)([A-Za-z]\d{3})[ \t]*$", r"\1\2, \2", t)
    t = re.sub(r"\bvsync2\b", ".word 0x486000ff", t)
    for op, code in (("vc2i", 0xD0390000), ("vuc2ifs", 0xD0380000)):
        t = re.sub(rf"\b{op}\.s\s+([A-Za-z]\d{{3}}),\s*([A-Za-z]\d{{3}})",
                   lambda m, code=code: f".word 0x{code | vreg(m[2]) << 8 | vreg(m[1]):08X}", t)
    return t


def vfpu_compat(t):
    """The VFPU syntax of the 1.6.1-era psp-as (binutils allegrex-2.2.2) in
    the 1.3.1 psp-as's (2.2.1): `vcmmul D,A,B` is `vmmul D,B,A`, vctfmN and
    vchtfm4 are vtfmN and vhtfm4, and a destination prefix's W (plain
    write) is an empty field.  (Sony's sources choose them with
    `#if __psp_gcc__ > 0x010501`; both forms are the same instruction.)"""
    t = re.sub(r"\bvcmmul\.(\w)(\s+)([^,\s]+),\s*([^,\s]+),\s*([^,\s#]+)", r"vmmul.\1\2\3, \5, \4", t)
    t = re.sub(r"\bvc(h?tfm\d)", r"v\1", t)
    return re.sub(r"(?m)^(\s*v[\w.]+\s+[^,\s\[]+)\[([^\]\n]*)\]",
                  lambda m: m[1] + "[" + re.sub(r"(?<![\w:])W(?![\w:])", "", m[2]) + "]", t)


def build(src, cc1, flags, incs, defs, out, driver=False):
    i = out.with_suffix(".i")
    new = bool(driver) and driver >= "0x02"
    if new:
        # GCC 4.0's cc1 has the psp-gcc driver's predefines itself
        r = subprocess.run([str(T / f"cc1-{cc1}"), "-E", "-quiet", "-nostdinc", *[f"-I{d}" for d in incs[:1]],
                            *[x for d in incs[1:] for x in ("-isystem", str(d))], "-U__psp_gcc__",
                            f"-D__psp_gcc__={driver}", *[f"-D{d}" for d in defs],
                            *[f for f in flags.split() if f.startswith(("-std", "-O"))], str(src), "-o", str(i)],
                           capture_output=True, text=True)
    elif driver:
        # preprocessed by cc1 itself, as psp-gcc does (its __SIZE_TYPE__ etc.;
        # -std= decides __STRICT_ANSI__), SDK headers as -isystem
        r = subprocess.run([str(T / f"cc1-{cc1}"), "-E", "-quiet", "-nostdinc", *[f"-I{d}" for d in incs[:1]],
                            *[x for d in incs[1:] for x in ("-isystem", str(d))], "-D__GNUC__=3", "-D__GNUC_MINOR__=3",
                            "-D__GNUC_PATCHLEVEL__=3", "-D__MIPSEL__", "-D__R3000__", "-D__MIPSEL", "-D__R3000",
                            "-D__psp__", *[f"-D{d}" for d in defs], *[f for f in flags.split() if f.startswith(("-std", "-O"))],
                            str(src), "-o", str(i)], capture_output=True, text=True)
    else:
        r = subprocess.run(["cpp", "-undef", "-nostdinc", *[f"-I{d}" for d in incs], "-D__GNUC__=3",
                            "-D__GNUC_MINOR__=3", "-D_LANGUAGE_C", "-D__psp__", "-D__mips__", "-D__MIPSEL__",
                            "-D__STDC_VERSION__=199901L", *[f"-D{d}" for d in defs], str(src), "-o", str(i)],
                           capture_output=True, text=True)
    if r.returncode:
        return None, r.stderr
    cflags, asflags = DRIVER.get(cc1, ("", ""))
    r = subprocess.run([str(T / f"cc1-{cc1}"), "-quiet", *cflags.split(), *flags.split(), str(i),
                        "-o", str(out.with_suffix(".s"))], capture_output=True, text=True)
    if r.returncode:
        return None, r.stderr
    s = out.with_suffix(".s")
    s.write_text((vfpu_compat2 if new else vfpu_compat)(s.read_text()))
    r = subprocess.run([str(T / "psp-as"), *asflags.split(), "-o", str(out), str(s)], capture_output=True, text=True)
    if r.returncode:
        return None, r.stderr
    return out, ""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("archive")
    ap.add_argument("srcdir")
    ap.add_argument("--cc1")
    ap.add_argument("--flags", default="-O2")
    ap.add_argument("--inc", action="append", default=[])
    ap.add_argument("-D", dest="defs", action="append", default=[])
    ap.add_argument("--pspgcc")
    ap.add_argument("--member", action="append", default=[])
    ap.add_argument("-v", dest="func")
    a = ap.parse_args()
    if not a.cc1:
        a.cc1 = a.pspgcc if a.pspgcc and "." in a.pspgcc else "1.5.1,1.3.1-orig,1.6.1,1.7.1-orig"
    if a.pspgcc:
        a.pspgcc = pspgcc_hex(a.pspgcc)
    new = bool(a.pspgcc) and a.pspgcc >= "0x02"
    members = {n: d for n, d in objcmp.members(a.archive)}
    special = {}
    for m in a.member:
        obj, src = m.split("=", 1)
        src, _, d = src.partition(":")
        special[obj] = (Path(a.srcdir) / src, [x for x in d.split(",") if x])
    srcs = [(p.stem + ".o", p, []) for p in sorted(Path(a.srcdir).glob("*.c")) if p.stem + ".o" in members
            and p.stem + ".o" not in special] + [(o, p, d) for o, (p, d) in special.items() if o in members]
    incs = [Path(a.srcdir), *a.inc]
    if new:
        gcc = next((REL2 / "lib" / "gcc-lib" / "psp").glob("3.3*")) / "include"
        incs += [gcc, REL2 / "psp" / "include"]
    elif a.pspgcc:
        gcc = next((REL / "lib" / "gcc-lib" / "psp").glob("3.3.3*")) / "include"
        incs += [gcc, REL / "psp" / "include"]
        a.defs += ["__SCE__", f"__psp_gcc__={a.pspgcc}", "_MIPSEL", "__mips_hard_float", "__mips_single_float"]
    base = incs
    for cc1 in a.cc1.split(","):
        # 2.x: the gcc headers of the cc1's own tree (4.0's stddef.h etc.) first
        gi = ROOT / f"gcc{cc1}_src" / "gcc" / "ginclude"
        n = len(a.inc) + 1
        incs = base[:n] + [gi] + base[n:] if new and gi.is_dir() else base
        same = tot = 0
        bad = []
        with tempfile.TemporaryDirectory() as td:
            for mem, s, xdefs in srcs:
                orig = objcmp.obj_funcs(members[mem])
                o, err = build(s, cc1, a.flags, incs, a.defs + xdefs, Path(td) / mem, a.pspgcc)
                if o is None:
                    bad.append(f"{mem}:ERROR")
                    sys.stderr.write(err[:400])
                    tot += len(orig)
                    continue
                ours = objcmp.obj_funcs(o.read_bytes())
                for fn, w in orig.items():
                    tot += 1
                    m = ours.get(fn)
                    if m == w:
                        same += 1
                    else:
                        bad.append(f"{fn}:" + ("missing" if m is None else f"size{len(m)}/{len(w)}" if len(m) != len(w)
                                               else f"diff{sum(x != y for x, y in zip(m, w))}"))
                        if a.func == fn and m is not None and cc1 == a.cc1.split(",")[0]:
                            print(objcmp.side_by_side(m, w))
        print(f"{cc1:11} {same}/{tot}  " + " ".join(bad[:40]))


if __name__ == "__main__":
    main()
