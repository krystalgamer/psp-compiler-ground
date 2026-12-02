#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrame_New);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrame_FastToLocals);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrame_LocalsToFast);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrameExt_PrintFreeLists);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", _PyFrame_Init);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrame_BlockSetup);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrame_BlockPop);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", PyFrame_Fini);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_getlocals);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_getlineno);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_setlineno);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_gettrace);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_settrace);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_traverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", frame_clear);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/frameobject", dict_to_map);
