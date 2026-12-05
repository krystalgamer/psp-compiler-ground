/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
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
    int p1C, p20;
    float p24, p28, p2C, p30, p34;
};
}
using namespace cognac;
struct RwV2dB { float x, y; };
extern "C" float RwV2dNormalize(RwV2dB *, const RwV2dB *);
extern "C" int rand(void);

namespace cognac {
PspRenderwareFXScaleBounce::PspRenderwareFXScaleBounce(float a, float b, float c) : RenderwareFX(c)
{
    if (a > 1.0f)
        a = 1.0f;
    buffer = 0;
    width = (unsigned)(a * 480.0f);
    height = (unsigned)(a * 272.0f);
    p1C = 479 - width;
    p20 = 271 - height;
    p24 = b;
    p28 = (float)((unsigned)rand() % (unsigned)p1C);
    p2C = (float)((unsigned)rand() % (unsigned)p20);
    p30 = (float)(rand() % 0x10000) - 32768.0f;
    p34 = (float)(rand() % 0x10000) - 32768.0f;
    RwV2dB v = { p30, p34 };
    RwV2dB o;
    RwV2dNormalize(&o, &v);
    p30 = o.x * b;
    p34 = o.y * b;
}
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_EC00\n_Z41__static_initialization_and_destruction_0ii_EC00 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac26PspRenderwareFXScaleBounceC2Efff\n_GLOBAL__I__ZN6cognac26PspRenderwareFXScaleBounceC2Efff = _GLOBAL__I__ZN6cognac26PspRenderwareFXScaleBounceC2Efff__asm\n"
            ".globl _GLOBAL__D__ZN6cognac26PspRenderwareFXScaleBounceC2Efff\n_GLOBAL__D__ZN6cognac26PspRenderwareFXScaleBounceC2Efff = _GLOBAL__D__ZN6cognac26PspRenderwareFXScaleBounceC2Efff__asm\n");
}
