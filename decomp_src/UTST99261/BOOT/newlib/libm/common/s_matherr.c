/* upstream: newlib-1.12.0/newlib/libm/common/s_matherr.c (unmodified) */
/* cflags: -O2 -fno-builtin */
#include "libm/common/s_matherr.c"

/* objects without code: their rodata */
__asm__(".include \"include/labels.inc\"");
#define INCLUDE_RODATA(FOLDER, NAME) \
    __asm__(".section .rodata\n.include \"" FOLDER "/" #NAME ".s\"\n.section .text")
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/newlib/libm/common/s_matherr", __infinity);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/newlib/libm/common/s_matherr", D_00145714);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/newlib/libm/common/s_matherr", __fdlib_version);
