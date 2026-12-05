/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "fxbase.h"
extern "C" double sin(double);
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

extern "C" { void *memcpy(void *, const void *, unsigned); extern const float D_002E3E90, D_002E3E94; extern char tempPixelsBuffer[] __asm__("_ZZN6cognac30PspRenderwareFXWaveDiformation7processEPvE16tempPixelsBuffer"); }
void PspRenderwareFXWaveDiformation::process(void *pv)
{
    unsigned *a = (unsigned *)pv;
    char *base = (char *)a[0];
    unsigned w = a[1];
    unsigned n = a[2];
    unsigned rows = a[3];
    float ts = getTimeScale();
    char *row0 = base;
    char *row = row0;
    for (unsigned i = 0; i < rows; i++) {
        float f = (float)(sin(((float)i + p14) * D_002E3E90 / D_002E3E94) * p18);
        int sh = (int)f;
        unsigned m = (unsigned)(sh < 0 ? -sh : sh) % n;
        memcpy(tempPixelsBuffer, row, n * 4);
        if (0 < f) {
            memcpy(row, tempPixelsBuffer + (n - m) * 4, m * 4);
            memcpy(row + m * 4, tempPixelsBuffer, (n - m) * 4);
        } else if (f < 0) {
            memcpy(row + (n - m) * 4, tempPixelsBuffer, m * 4);
            memcpy(row, tempPixelsBuffer + m * 4, (n - m) * 4);
        }
        row += w * 4;
    }
    p14 = p14 + p10 * ts;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_277B8\n_Z41__static_initialization_and_destruction_0ii_277B8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac30PspRenderwareFXWaveDiformationC2Efff\n"
            ".globl _GLOBAL__D__ZN6cognac30PspRenderwareFXWaveDiformationC2Efff\n");
}
