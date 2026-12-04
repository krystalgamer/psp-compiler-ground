/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy -frandom-seed=eng67990 */
/* -frandom-seed only makes the _GLOBAL__I__stdin_* names (no global object in the unit) deterministic for the aliases below */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_67990\n_Z41__static_initialization_and_destruction_0ii_67990 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl func_00067A0C\nfunc_00067A0C = _GLOBAL__I__stdin_4Dm3bb\n"
            ".globl func_00067A2C\nfunc_00067A2C = _GLOBAL__D__stdin_4Dm3bb\n");
}
