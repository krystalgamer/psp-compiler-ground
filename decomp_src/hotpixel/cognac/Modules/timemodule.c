#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", _PyTime_DoubleToTimet);

void inittimezone(void) {
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", inittime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_time);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_clock);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_sleep);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_gmtime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_localtime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_strftime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_strptime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_asctime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_ctime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_mktime);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", time_convert);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", parse_time_double_args);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/timemodule", gettmarg);
