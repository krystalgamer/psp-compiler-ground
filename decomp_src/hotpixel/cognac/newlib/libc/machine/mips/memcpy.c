/* upstream: newlib-1.12.0/newlib/libc/machine/mips/memcpy.c (unmodified) */
/* cflags: -O2 -fno-builtin */
/* the game has its own memcpy at 0x19EFD8: this copy is only reachable as func_00297688 */
#define memcpy func_00297688
#include "libc/machine/mips/memcpy.c"
