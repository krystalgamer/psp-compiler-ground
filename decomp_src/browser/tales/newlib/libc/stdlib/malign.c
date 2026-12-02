/* upstream: newlib-1.12.0/newlib/libc/stdlib/malign.c (Sony's 1.8.x psp-newlib build: _REENT is __getreent()) */
/* cflags: -O2 -fno-builtin */
#define __DYNAMIC_REENT__
#include "libc/stdlib/malign.c"

/* "C" (the _current_locale of the module's _REENT_INIT data, no code of its own) */
__asm__(".pushsection .rodata\n.align 2\n.globl D_0003B938\nD_0003B938:\n.asciz \"C\"\n.align 2\n.popsection");
