#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_New);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_ass_slice);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_subscript);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyListExt_PrintFreeLists);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_Fini);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_Size);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_GetItem);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_SetItem);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_Insert);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_Append);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_GetSlice);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_SetSlice);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", _PyList_Extend);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_Sort);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_Reverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", PyList_AsTuple);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", ins1_88A20);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", app1);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_print);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_repr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_length);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_contains);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_item);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_slice);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_concat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_repeat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_clear);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_inplace_repeat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_ass_item);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listinsert);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listappend);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listextend);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_inplace_concat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listpop);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", sortwrapper_richcompare);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", sortwrapper_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", cmpwrapper_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", cmpwrapper_call);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listsort);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listreverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listindex);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listcount);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listremove);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_traverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_richcompare);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_init);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_nohash);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_iter);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_reversed);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", list_ass_subscript);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listiter_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listiter_traverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listiter_next);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listiter_len);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listreviter_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listreviter_traverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listreviter_next);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listreviter_len);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", binarysort);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", count_run);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", merge_at);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", islt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", gallop_left);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", gallop_right);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", merge_lo);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", merge_hi);
