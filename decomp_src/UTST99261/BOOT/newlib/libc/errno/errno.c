/* upstream: newlib-1.12.0/newlib/libc/errno/errno.c (unmodified) */
/* cflags: -O2 -fno-builtin */
#include "libc/errno/errno.c"

/* ctype_.o (const data only), linked after errno.o */
__asm__(".include \"include/labels.inc\"");
#define INCLUDE_RODATA(FOLDER, NAME) \
    __asm__(".section .rodata\n.include \"" FOLDER "/" #NAME ".s\"\n.section .text")
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/newlib/libc/errno/errno", _ctype_b);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/newlib/libc/errno/errno", D_00145940);
