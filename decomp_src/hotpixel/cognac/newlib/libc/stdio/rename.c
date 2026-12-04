/* upstream: newlib-1.12.0/newlib/libc/stdio/rename.c (Sony's psp-newlib build: _REENT is __getreent(), rename is the native _rename) */
/* cflags: -O2 -fno-builtin */
#define __DYNAMIC_REENT__
#define HAVE_RENAME
#include "libc/stdio/rename.c"
