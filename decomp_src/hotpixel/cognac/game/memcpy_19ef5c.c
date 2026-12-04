/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memcpy_19ef5c", memcpy);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memcpy_19ef5c", func_0019F0E4);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_19EF5C\n_Z41__static_initialization_and_destruction_0ii_19EF5C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_zslide_memcpy\n_GLOBAL__I_zslide_memcpy = _GLOBAL__I_memcpy__asm\n"
            ".globl _GLOBAL__D_zslide_memcpy\n_GLOBAL__D_zslide_memcpy = _GLOBAL__D_memcpy__asm\n");
}
