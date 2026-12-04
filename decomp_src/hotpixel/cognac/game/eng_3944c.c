/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" unsigned long clock();
namespace cognac {
float frame_time_check_overflow(unsigned long);
float frame_time();
unsigned long frame_clock();
unsigned long frame_clocks_per_sec();
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3944C\n_Z41__static_initialization_and_destruction_0ii_3944C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac10frame_timeEv\n"
            ".globl _GLOBAL__D__ZN6cognac10frame_timeEv\n");
}
