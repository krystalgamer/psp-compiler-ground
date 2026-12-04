/* upstream: newlib-1.12.0/newlib/libc/stdio/setvbuf.c (Sony's 1.8.x psp-newlib build: _REENT is __getreent(); the buffer pointer is cleared after the free) */
/* cflags: -O2 -fno-builtin */
#define __DYNAMIC_REENT__
#include <stdio.h>
#include <stdlib.h>
#include <reent.h>
#define _free_r(r, p) do { _free_r (r, p); fp->_bf._base = NULL; } while (0)
#include "libc/stdio/setvbuf.c"
