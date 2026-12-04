/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/inputmanager", _ZN6cognac12InputManagerD0Ev);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_31470\n_Z41__static_initialization_and_destruction_0ii_31470 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac12InputManagerC2Ev\n_GLOBAL__I__ZN6cognac12InputManagerC2Ev = _GLOBAL__I__ZN6cognac12InputManagerC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac12InputManagerC2Ev\n_GLOBAL__D__ZN6cognac12InputManagerC2Ev = _GLOBAL__D__ZN6cognac12InputManagerC2Ev__asm\n");
}
