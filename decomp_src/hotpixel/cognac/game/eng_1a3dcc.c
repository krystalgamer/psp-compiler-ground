/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1a3dcc", _ZN6cognac11cognac_mainEiPPc);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A3DCC\n_Z41__static_initialization_and_destruction_0ii_1A3DCC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11cognac_mainEiPPc\n_GLOBAL__I__ZN6cognac11cognac_mainEiPPc = _GLOBAL__I__ZN6cognac11cognac_mainEiPPc__asm\n"
            ".globl _GLOBAL__D__ZN6cognac11cognac_mainEiPPc\n_GLOBAL__D__ZN6cognac11cognac_mainEiPPc = _GLOBAL__D__ZN6cognac11cognac_mainEiPPc__asm\n");
}
