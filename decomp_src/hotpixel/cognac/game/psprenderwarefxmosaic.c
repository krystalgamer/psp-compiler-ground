/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXMosaic : public RenderwareFX {
public:
    PspRenderwareFXMosaic(float a,float b,float c,float d);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10,p14,p18;
};
}
using namespace cognac;

namespace cognac {
PspRenderwareFXMosaic::PspRenderwareFXMosaic(float a,float b,float c,float d) : RenderwareFX(d), p10(a), p14(b), p18(c)
{
}
}

namespace cognac {
void PspRenderwareFXMosaic::apply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(this);
}
}

namespace cognac {
void PspRenderwareFXMosaic::unapply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxmosaic", _ZN6cognac21PspRenderwareFXMosaic7processEPv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_30ED8\n_Z41__static_initialization_and_destruction_0ii_30ED8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac21PspRenderwareFXMosaicC2Effff\n"
            ".globl _GLOBAL__D__ZN6cognac21PspRenderwareFXMosaicC2Effff\n");
}
