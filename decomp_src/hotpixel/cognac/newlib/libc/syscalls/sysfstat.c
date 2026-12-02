/* upstream: newlib-1.12.0/newlib/libc/syscalls/sysfstat.c (Sony's psp-newlib build: _REENT is __getreent()) */
/* cflags: -O2 -fno-builtin */
#define __DYNAMIC_REENT__
/* zslide's PSP port: the newlib system calls are its zslide_* functions */
#define _close zslide_close
#define _fork zslide_fork
#define _fstat zslide_fstat
#define _kill zslide_kill
#define _read zslide_read
#define _stat zslide_stat
#define _wait zslide_wait
#define _write zslide_write
#define isatty zslide_isatty
#include "libc/syscalls/sysfstat.c"
