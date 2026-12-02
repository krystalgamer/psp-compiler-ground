#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyInterpreterState_Clear);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_New);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_Clear);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyInterpreterState_New);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyInterpreterState_Delete);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_Delete);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_Get);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_Swap);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_GetDict);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_SetAsyncExc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyInterpreterState_Head);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyInterpreterState_Next);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyInterpreterState_ThreadHead);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", PyThreadState_Next);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", zapthreads);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/pystate", threadstate_getframe);
