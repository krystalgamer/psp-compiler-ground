/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

extern "C" void _ZN6cognac16PspPowerObserver9onStandByEv(void) {
}

extern "C" void _ZN6cognac16PspPowerObserver9onSuspendEv(void) {
}

extern "C" void _ZN6cognac16PspPowerObserver8onResumeEv(void) {
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A48\n_Z41__static_initialization_and_destruction_0ii_1A48 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac16PspPowerObserver9onStandByEv\n"
            ".globl _GLOBAL__D__ZN6cognac16PspPowerObserver9onStandByEv\n");
}
