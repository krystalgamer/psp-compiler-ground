/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXScaleBounce : public RenderwareFX {
public:
    PspRenderwareFXScaleBounce(float, float, float);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float *buffer;
    int width, height;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _Z41__static_initialization_and_destruction_0ii_EC00);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _ZN6cognac26PspRenderwareFXScaleBounceC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _ZN6cognac26PspRenderwareFXScaleBounceC1Efff);

namespace cognac {
void PspRenderwareFXScaleBounce::apply()
{
    if (!buffer)
        buffer = new float[width * height];
    RenderwareFXManager::getInstance()->setSwapBufferFx(this);
}
}

namespace cognac {
void PspRenderwareFXScaleBounce::unapply()
{
    if (buffer)
        delete[] buffer;
    buffer = 0;
    RenderwareFXManager::getInstance()->setSwapBufferFx(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _ZN6cognac26PspRenderwareFXScaleBounce7processEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _GLOBAL__I__ZN6cognac26PspRenderwareFXScaleBounceC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _GLOBAL__D__ZN6cognac26PspRenderwareFXScaleBounceC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _ZN6cognac26PspRenderwareFXScaleBounceD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _ZN6cognac26PspRenderwareFXScaleBounceD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce", _ZN2zs4util9SingletonIN6cognac19RenderwareFXManagerENS2_33RenderwareFXManagerCreationPolicyEE15destroyInstanceEv);
