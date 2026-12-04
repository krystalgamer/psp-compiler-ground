/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXScale : public RenderwareFX {
public:
    enum EScrollingType { SCROLL_0, SCROLL_1, SCROLL_2, SCROLL_3 };
    PspRenderwareFXScale(float a,float b,float c,float d,float e,float f,float g,float h);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _Z41__static_initialization_and_destruction_0ii_17584);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _ZN6cognac20PspRenderwareFXScaleC2Effffffff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _ZN6cognac20PspRenderwareFXScaleC1Effffffff);

namespace cognac {
void PspRenderwareFXScale::apply()
{
    RenderwareFXManager::getInstance()->setProjectionMatrixFx(this);
}
}

namespace cognac {
void PspRenderwareFXScale::unapply()
{
    RenderwareFXManager::getInstance()->setProjectionMatrixFx(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _ZN6cognac20PspRenderwareFXScale7processEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _GLOBAL__I__ZN6cognac20PspRenderwareFXScaleC2Effffffff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _GLOBAL__D__ZN6cognac20PspRenderwareFXScaleC2Effffffff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _ZN6cognac20PspRenderwareFXScaleD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscale", _ZN6cognac20PspRenderwareFXScaleD0Ev);
