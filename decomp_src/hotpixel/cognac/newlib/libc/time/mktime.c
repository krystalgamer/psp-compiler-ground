#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/newlib/libc/time/mktime", validate_structure);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/newlib/libc/time/mktime", mktime);

INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/newlib/libc/time/mktime", DAYS_IN_MONTH);

INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/newlib/libc/time/mktime", _DAYS_BEFORE_MONTH);
