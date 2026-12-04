/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXWaveDiformation : public RenderwareFX {
public:
    PspRenderwareFXWaveDiformation(float a,float b,float c);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10,p14,p18;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxwavediformation", _Z41__static_initialization_and_destruction_0ii_277B8);

namespace cognac {
PspRenderwareFXWaveDiformation::PspRenderwareFXWaveDiformation(float a,float b,float c) : RenderwareFX(c)
{
    p10 = a;
    p18 = b;
    p14 = 0;
}
}

namespace cognac {
void PspRenderwareFXWaveDiformation::apply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(this);
}
}

namespace cognac {
void PspRenderwareFXWaveDiformation::unapply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxwavediformation", _ZN6cognac30PspRenderwareFXWaveDiformation7processEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxwavediformation", _GLOBAL__I__ZN6cognac30PspRenderwareFXWaveDiformationC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxwavediformation", _GLOBAL__D__ZN6cognac30PspRenderwareFXWaveDiformationC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxwavediformation", _ZN6cognac30PspRenderwareFXWaveDiformationD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxwavediformation", _ZN6cognac30PspRenderwareFXWaveDiformationD0Ev);
