/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXScale : public RenderwareFX {
public:
    enum EScrollingType { SCROLL_0, SCROLL_1, SCROLL_2, SCROLL_3 };
    PspRenderwareFXScale(float a,float b,float c,float d,float e,float f,float g,float h);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10, p14, p18, p1C, p20, p24, p28, p2C, p30, p34, p38, p3C, p40, p44, p48, p4C;
};
}
using namespace cognac;

namespace cognac {
PspRenderwareFXScale::PspRenderwareFXScale(float a, float b, float c, float d, float e, float f, float g, float h) : RenderwareFX(h), p10(a), p14(b), p18(c), p1C(d), p20(e), p24(f), p30(0)
{
    p28 = -90.0f;
    p2C = -90.0f;
    p34 = 0;
    if (p30 < g) {
        p3C = (a - 1.0f) / g;
        p40 = (b - 1.0f) / g;
    }
    p44 = 1.0f;
    p48 = 1.0f;
    p4C = g;
}
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_17584\n_Z41__static_initialization_and_destruction_0ii_17584 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20PspRenderwareFXScaleC2Effffffff\n_GLOBAL__I__ZN6cognac20PspRenderwareFXScaleC2Effffffff = _GLOBAL__I__ZN6cognac20PspRenderwareFXScaleC2Effffffff__asm\n"
            ".globl _GLOBAL__D__ZN6cognac20PspRenderwareFXScaleC2Effffffff\n_GLOBAL__D__ZN6cognac20PspRenderwareFXScaleC2Effffffff = _GLOBAL__D__ZN6cognac20PspRenderwareFXScaleC2Effffffff__asm\n");
}
