/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_26ADC\n_Z41__static_initialization_and_destruction_0ii_26ADC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19PspRenderwareFXBlurC2Effff\n"
            ".globl _GLOBAL__D__ZN6cognac19PspRenderwareFXBlurC2Effff\n");
}
