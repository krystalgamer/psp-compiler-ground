# psp-compiler-ground

Reconstructing the psp-gcc 1.5.1, 1.6.1, 1.8.3, 1.8.4.internal, 1.9.2 and 1.11.0
compilers (GCC 3.3) and psp-gcc 2.4.1.internal and 2.11.1.internal (GCC 4.0)
from PSP modules they built. The decompiled sources in `decomp_src/` are the
tests: each compiler version is right when it turns them back into the
original machine code.

- `inputs/` – the original modules (`151_and_161.zip`, `psp_161_to_184.zip`,
  plus `bigbangbang.prx`, `flowars.prx`, `171_184_htmlviewer.prx`, `umdt.zip`,
  `psp_random_batch.zip` (target `rb`), `navi.zip` (target `navi`: a game's
  psp-gcc 1.11.0 libraries), `psp_debug_binaries.zip` (target `wipeout`:
  WipEout Pulse beta's SHARE.BIN, 1.11.0.internal with DWARF; target
  `talkman`: later TalkMan movie players, psp184's mpegon/mpegstr sources
  built by 1.11.0 and 1.9.2; target `gss`: the Game Sharing Server
  Disc's BOOT.BIN, 1.9.2.internal and 1.8.4.internal with DWARF;
  module `htmlviewer/bloodplus`: Blood+ Final Piece's htmlviewer.prx, the
  htmlviewer program rebuilt by 1.9.2; target `browser`: Tales of the World
  Radiant Mythology's browser.prx, 1.9.2 and 1.10.2.internal with DWARF;
  target `hotpixel`: Hot Pixel's cognac_release.prx, a 1.9.2 C++ game
  with Python 2.4.1 and newlib/libgcc/libstdc++ DWARF, SDK units
  1.12.1.internal; target `pmr`: Pac-Man Rally beta's PMR_PSPwSYM.prx, an
  SN Systems game with ten psp-gcc 2.4.1.internal SDK units with DWARF;
  target `bleach`: Bleach Heat the Soul 3/5's
  browser.prx, the browser program built by 1.7.1, as static
  executables),
  `tony_libs.zip`, 13 stripped
  1.5.1.internal firmware modules, and `psp_devkit.zip`/`psp_sdk150.zip`/
  `psp_sdk_660.7z`, SDKs with library sources: `tools/libtest.py` compares
  them with the shipped libraries, e.g. SDK 6.6.0's 2.11.1-built
  libgiq_picture and libgmq_model with `--pspgcc 2.11.1`); **not committed**
- `config/` – splat configs, one per module
- `decomp_src/` – decompiled C, per module
- `gcc1.5.1_src/`, `gcc1.6.1_src/` – GCC 3.3.3 trees for psp-gcc 1.5.1 and
  1.6.1; both start from the reconstructed psp-gcc 1.3.1
  (<https://github.com/krystalgamer/psp-gcc-1.3.1>, branch `sony`), since the
  releases are cumulative
- `gcc1.8.3_src/`, `gcc1.8.4_src/` – psp-gcc 1.8.3 and 1.8.4.internal; they
  start from the reconstructed psp-gcc 1.7.1 (`~/psp-gcc-1.7.1`, branch
  `sony`)
- `gcc1.9.2_src/` – psp-gcc 1.9.2: pristine GCC 3.3.6 plus the gcc-3.3.3 →
  `gcc1.8.4_src` patch set, plus what the 1.9.2-built module rb/rs4_main
  proves (FINDINGS.md); `tools/build_gcc.sh VERSION --cxx` also builds cc1plus
- `gcc1.11.0_src/` – psp-gcc 1.11.0: the 1.9.2 tree (whose VFPU vector
  registers are not fixed, as navi's zlib, libpng and libjpeg and
  rs4_main's libwave require) with 1.11.0's version strings (FINDINGS.md)
- `gcc2.4.1_src/`, `gcc2.11.1_src/` – psp-gcc 2.4.1.internal and
  2.11.1.internal: pristine GCC 4.0.3 / 4.0.4 (gcc-core and gcc-g++) plus a
  reconstructed Allegrex patch (pspdev's gcc-4.1.0-PSP.patch ported back,
  with psp-gcc 1.x's Allegrex tuning, ext/ins, block moves and madd/msub;
  FINDINGS.md); `tools/build_gcc.sh 2.4.1 --cxx` builds them like the 3.3
  trees
- `tools/` – helper scripts
- `tmp/` – everything generated (toolchains, splat output, builds); **not
  committed**

The compilers are built the way Sony built them: as 32-bit programs on
Red Hat Linux 9 (gcc 3.2.2).  psp-gcc 2.5.3 (a game developer's) was a
Cygwin build: `tools/build_gcc.sh 2.11.1-cyg gcc2.11.1_src --cygwin` links
Cygwin's (newlib's) qsort into cc1, which GCC 4.0's code depends on
(FINDINGS.md).

Library units that are unmodified newlib 1.12.0 sources (`/* upstream:
newlib-1.12.0/... */`) include the original file from `tmp/src`, fetched by
`tools/setup_toolchain.sh`, and are preprocessed like Sony's newlib build
(`tools/nlcpp.sh`). `tools/libsrc.py TARGET MODULE --write` converts the
ones that reproduce; Sony's modified functions stay asm.

Static (ET_EXEC) executables, linked at their address without PRX
relocations, get their relocations from their own code and data
(`prxinfo.static_relocs`: every j/jal; lui values followed through each
function to the addiu/loads/stores that complete them; data words that
point into the module); their code and data are linked at their real
addresses.

Modules without a symbol table (`tony_libs`) get their export and import
names from their NIDs: `tools/nids.py` accepts a name only if the first four
bytes of its SHA-1 are the NID, and keeps the resolved ones in
`config/nids.txt`. Their object boundaries are guessed and documented in
`config/TARGET/files.MODULE.txt`.

A unit with a `/* lang: c++ */` comment is C++: it is preprocessed with the
psp-gcc 1.3.1 release's libstdc++ and newlib headers (`include/cxx` first:
g++'s predefines, 1.6.1's `gthr-psp.h`) and built by `cc1plus-VERSION`.
`#pragma interface` in a unit's header keeps vtables and typeinfo in the
module's data. Without it, cc1plus puts the vtables, typeinfo and type names
of classes without a key function in `.gnu.linkonce.r.*` sections (and their
implicit destructors in `.gnu.linkonce.t.*`): `tools/split.py` links each C++
object's linkonce sections of the symbols in its own `.text`/`.rodata`
ranges (the first copy wins, as in Sony's link), the `.r` ones in one input
statement with its `.rodata` and `.rodata.*`: ld then keeps the
object's own section order, which is the order cc1plus first switches to
each section (rb/rs4_main has both: network_lobby_message's file name
string comes first, network_lobby_state's vtable precedes the
"src/ys/ys_object.h" string its inline `operator delete` needs; with
`-fmerge-constants`, ys_screen_panel's `1.0f` in `.rodata.cst4` sits
between its strings and its vtables). With `-O3` cc1plus outputs every function at the end of the
file, so a C++ unit that still has asm includes `cxx/defer_asm.h`, whose
`INCLUDE_ASM` defers the asm the same way. A unit's data can be given to it
with `rodata ADDR UNIT` / `bss ADDR UNIT` lines (and `rodata|bss ADDR -` to
end the range) in `config/TARGET/files.MODULE.txt`; the rest stays asm. An `ADDR -`
code line there ends the file unit before it (the code up to the next unit stays
asm), and an `/* objorder */` comment links a unit's `.rodata` and `.rodata.cst*`
in the object's own section order (hotpixel's C++ pngset: constants first). A unit built
with `-fmerge-constants` (its floats all before its strings) has two pools:
a `cst4 LO-HI UNIT` (or `cst8`) line puts the asm functions' and
INCLUDE_RODATA data from LO to HI in `.rodata.cst4` (`.rodata.cst8`), where
cc1 puts the C code's constants, and pairs each pool with the functions
separately (each function gets its constants and its strings/jump tables). A
`str1.4 LO-HI UNIT` line does the same for a unit's merged strings
(`.rodata.str1.4`). When a unit's pool lies apart from the rest of its
`.rodata` (a second `rodata LO UNIT` line at LO), it links there by
itself: pmr's SN linker put every object's `.rodata` first, then the
strings, then the constants. A unit
marked `/* ldmerge */` keeps its `.rodata.cst*` mergeable, so ld drops
its duplicate constants as the linker of bleach's modules did.
Data no code references (a static local of an asm function) goes with a
function by `function_owner:FUNC` in its symbol_addrs line (with `nosplit`,
so `gen_config --force` keeps it). A data label marked `size:0xN nosplit` in
`config/TARGET/symbol_addrs.MODULE.txt` is one object: references inside it
become `NAME + offset` (e.g. a double the code loads as two words), and
`gen_config --force` keeps such lines. A `/* srcname: PATH */` comment makes cc1 see
its input as PATH (the original's file name, `tools/cc1name.py`): an object
with no public symbol names its static constructor after it, plus six
letters from `-frandom-seed` (the original's random value, set in `cflags`). `tools/dwarf2cpp.py TARGET MODULE UNIT [--probe FILE]` gives
C++ declarations from a C++ compile unit's DWARF (checking every member
offset with cc1plus), or a class skeleton from the symbol table (vtable
order, bases from typeinfo) for objects without DWARF.
