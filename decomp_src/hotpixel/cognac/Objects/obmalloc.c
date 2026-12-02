#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/obmalloc", _PyObject_DebugMallocArenaFragmentationStats);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/obmalloc", PyObject_Malloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/obmalloc", PyObject_Free);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/obmalloc", PyObject_Realloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/obmalloc", qsortCompareFunction_sort_arenas_by_address);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/obmalloc", new_arena);
