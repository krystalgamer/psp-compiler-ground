/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" unsigned long clock();
namespace cognac {
float frame_time_check_overflow(unsigned long);
float frame_time();
unsigned long frame_clock();
unsigned long frame_clocks_per_sec();
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3944c", _Z41__static_initialization_and_destruction_0ii_3944C);

float cognac::frame_time()
{
    return frame_time_check_overflow(clock());
}

unsigned long cognac::frame_clock()
{
    return clock();
}

unsigned long cognac::frame_clocks_per_sec()
{
    return 1000000;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3944c", _GLOBAL__I__ZN6cognac10frame_timeEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3944c", _GLOBAL__D__ZN6cognac10frame_timeEv);
