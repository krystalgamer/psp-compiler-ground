/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXBlur : public RenderwareFX {
public:
    PspRenderwareFXBlur(float a,float b,float c,float d);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10,p14,p18,p1C,p20;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxblur", _Z41__static_initialization_and_destruction_0ii_26ADC);

namespace cognac {
PspRenderwareFXBlur::PspRenderwareFXBlur(float a,float b,float c,float d) : RenderwareFX(d), p14(a), p18(b), p1C(c), p10(a), p20(0)
{
}
}

namespace cognac {
void PspRenderwareFXBlur::apply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(this);
}
}

namespace cognac {
void PspRenderwareFXBlur::unapply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxblur", _ZN6cognac19PspRenderwareFXBlur7processEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxblur", _GLOBAL__I__ZN6cognac19PspRenderwareFXBlurC2Effff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxblur", _GLOBAL__D__ZN6cognac19PspRenderwareFXBlurC2Effff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxblur", _ZN6cognac19PspRenderwareFXBlurD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxblur", _ZN6cognac19PspRenderwareFXBlurD0Ev);
