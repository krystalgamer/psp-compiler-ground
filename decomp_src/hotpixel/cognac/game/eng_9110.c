/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy -frandom-seed=eng9110 */
/* -frandom-seed only makes the _GLOBAL__I__stdin_* names (no global object in the unit) deterministic for the aliases below */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_9110\n_Z41__static_initialization_and_destruction_0ii_9110 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl func_0000918C\nfunc_0000918C = _GLOBAL__I__stdin_oVM9Yb\n"
            ".globl func_000091AC\nfunc_000091AC = _GLOBAL__D__stdin_oVM9Yb\n");
}
