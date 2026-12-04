/* cflags: -O2 -frename-registers */
#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _Z41__static_initialization_and_destruction_0ii_1AA590);

extern int rand(void);
extern float D_0030A7D8;
float _ZN6cognac6randomEv(void) {
    return rand() * D_0030A7D8;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _ZN6cognac30getLargestAvailableMemoryBlockEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _ZN6cognac8endsWithERKSsS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _ZN6cognac10startsWithERKSsS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _ZN6cognac11lowerStringERKSsRSs);

extern void _ZN6cognac11lowerStringERKSsRSs(void *, void *);
void _ZN6cognac11lowerStringERSs(void *s) {
    _ZN6cognac11lowerStringERKSsRSs(s, s);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _GLOBAL__I__ZN6cognac6randomEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1aa590", _GLOBAL__D__ZN6cognac6randomEv);
