/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

extern "C" const double D_002EA1B8;
extern "C" double ultodp(long x)
{
    double r = x;
    if (x < 0)
        r += D_002EA1B8;
    return r;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5EE90\n_Z41__static_initialization_and_destruction_0ii_5EE90 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I___psp_moduleinfo\n_GLOBAL__I___psp_moduleinfo = _GLOBAL__I_ultodp\n"
            ".globl _GLOBAL__D___psp_moduleinfo\n_GLOBAL__D___psp_moduleinfo = _GLOBAL__D_ultodp\n");
}
