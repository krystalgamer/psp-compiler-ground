#include "common.h"

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/font", sceGuDebugPrint);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/font", sceGuDebugFlush);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/font", _sceGuDebugFontInit);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/font", _sceGuDebugSwapBuffer);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/font", _sceGuDebugDispBuffer);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/font", _sceGuDebugDrawBuffer);

INCLUDE_RODATA("tmp/asm/wipeout/SHARE/nonmatchings/font", fonttex);
