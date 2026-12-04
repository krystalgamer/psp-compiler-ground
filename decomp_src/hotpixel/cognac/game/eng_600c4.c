/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
float pspGetVideoVolume();
void pspSetVideoVolume(float);
void pspPlayFullscreenVideo(const char *, bool);
float getVideoVolume();
void setVideoVolume(float);
void playVideo(const char *, bool);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_600c4", _Z41__static_initialization_and_destruction_0ii_600C4);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_600c4", _GLOBAL__I__ZN6cognac9playVideoEPKcb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_600c4", _GLOBAL__D__ZN6cognac9playVideoEPKcb);
