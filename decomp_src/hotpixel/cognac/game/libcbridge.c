#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _Z41__static_initialization_and_destruction_0ii_3FDD8);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4openEPKci);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5closeEi);

extern int *_ZN6cognac10LibcBridge7getFileEi(void *, int);
int _ZN6cognac10LibcBridge13getHandleTypeEi(void *self, int h) {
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _GLOBAL__I__ZN6cognac10LibcBridgeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _GLOBAL__D__ZN6cognac10LibcBridgeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZNSt6vectorIN6cognac10LibcBridge4FileESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZNSt15_Deque_iteratorIiRiPiEmmEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZNSt5dequeIiSaIiEE8pop_backEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZNSt5dequeIiSaIiEE15_M_pop_back_auxEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN6cognac10LibcBridge4FileESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type);
