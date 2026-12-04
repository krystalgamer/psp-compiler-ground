/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
namespace cognac {
float pspGetVideoVolume();
void pspSetVideoVolume(float);
void pspPlayFullscreenVideo(const char *, bool);
float getVideoVolume();
void setVideoVolume(float);
void playVideo(const char *, bool);
}

void cognac::playVideo(const char *f, bool b)
{
    pspPlayFullscreenVideo(f, b);
}

void cognac::setVideoVolume(float v)
{
    pspSetVideoVolume(v);
}

float cognac::getVideoVolume()
{
    return pspGetVideoVolume();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_600C4\n_Z41__static_initialization_and_destruction_0ii_600C4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9playVideoEPKcb\n"
            ".globl _GLOBAL__D__ZN6cognac9playVideoEPKcb\n");
}
