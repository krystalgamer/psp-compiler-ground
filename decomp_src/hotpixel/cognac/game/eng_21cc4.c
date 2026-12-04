/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy -frandom-seed=eng21cc4 */
/* -frandom-seed only makes the _GLOBAL__I__stdin_* names (no global object in the unit) deterministic for the aliases below */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_21CC4\n_Z41__static_initialization_and_destruction_0ii_21CC4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl func_00021D40\nfunc_00021D40 = _GLOBAL__I__stdin_Qgj2bb\n"
            ".globl func_00021D60\nfunc_00021D60 = _GLOBAL__D__stdin_Qgj2bb\n");
}
