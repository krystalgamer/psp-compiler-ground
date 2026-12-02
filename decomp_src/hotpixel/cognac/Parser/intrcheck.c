#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/intrcheck", PyErr_SetInterrupt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/intrcheck", PyOS_InitInterrupts);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/intrcheck", PyOS_FiniInterrupts);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/intrcheck", PyOS_InterruptOccurred);

void PyOS_AfterFork(void) {
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/intrcheck", intcatcher);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/intrcheck", checksignals_witharg);
