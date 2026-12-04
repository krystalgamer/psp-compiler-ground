/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4openEPKci);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5closeEi);

extern "C" int *_ZN6cognac10LibcBridge7getFileEi(void *, int);
extern "C" int _ZN6cognac10LibcBridge13getHandleTypeEi(void *self, int h) {
    int *f = _ZN6cognac10LibcBridge7getFileEi(self, h);
    int r = 0;
    if (f)
        r = *f;
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge7sceOpenERKSsi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4statEPKcP4stat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5fstatEiP4stat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4readEiPvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5writeEiPKvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5lseekEili);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge6isattyEi);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3FDD8\n_Z41__static_initialization_and_destruction_0ii_3FDD8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac10LibcBridgeC2Ev\n_GLOBAL__I__ZN6cognac10LibcBridgeC2Ev = _GLOBAL__I__ZN6cognac10LibcBridgeC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac10LibcBridgeC2Ev\n_GLOBAL__D__ZN6cognac10LibcBridgeC2Ev = _GLOBAL__D__ZN6cognac10LibcBridgeC2Ev__asm\n");
}
