/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXCyclicScroll : public RenderwareFX {
public:
    enum EScrollingType { SCROLL_0, SCROLL_1, SCROLL_2, SCROLL_3 };
    PspRenderwareFXCyclicScroll(float a,EScrollingType t,float b);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    int p10,p14;float p18,p1C;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxcyclicscroll", _Z41__static_initialization_and_destruction_0ii_3CF00);

namespace cognac {
PspRenderwareFXCyclicScroll::PspRenderwareFXCyclicScroll(float a,EScrollingType t,float b) : RenderwareFX(b), p10(t), p18(a), p1C(0), p14(0)
{
}
}

namespace cognac {
void PspRenderwareFXCyclicScroll::apply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(this);
}
}

namespace cognac {
void PspRenderwareFXCyclicScroll::unapply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxcyclicscroll", _ZN6cognac27PspRenderwareFXCyclicScroll7processEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxcyclicscroll", _GLOBAL__I__ZN6cognac27PspRenderwareFXCyclicScrollC2EfNS0_14EScrollingTypeEf);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxcyclicscroll", _GLOBAL__D__ZN6cognac27PspRenderwareFXCyclicScrollC2EfNS0_14EScrollingTypeEf);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxcyclicscroll", _ZN6cognac27PspRenderwareFXCyclicScrollD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxcyclicscroll", _ZN6cognac27PspRenderwareFXCyclicScrollD0Ev);
