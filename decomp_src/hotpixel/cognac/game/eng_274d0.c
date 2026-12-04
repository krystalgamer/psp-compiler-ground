/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
extern unsigned char *_mem_stack_address;
}
namespace cognac {
int getMaximumStackUsage();
}

int cognac::getMaximumStackUsage()
{
    int n = 0;
    unsigned char *p = _mem_stack_address;
    while (*p == 0x56) {
        p++;
        n++;
    }
    return 0x18000 - n;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_274d0", _zslide_start);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_274D0\n_Z41__static_initialization_and_destruction_0ii_274D0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19pspMemory_heapSpaceE\n_GLOBAL__I__ZN6cognac19pspMemory_heapSpaceE = _GLOBAL__I__ZN6cognac20getMaximumStackUsageEv\n"
            ".globl _GLOBAL__D__ZN6cognac19pspMemory_heapSpaceE\n_GLOBAL__D__ZN6cognac19pspMemory_heapSpaceE = _GLOBAL__D__ZN6cognac20getMaximumStackUsageEv\n");
}
