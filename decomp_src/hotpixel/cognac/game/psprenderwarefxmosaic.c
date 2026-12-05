/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "fxbase.h"
extern "C" double sin(double);
extern const float D_002E5370, D_002E5374;
extern const double D_002E5378, D_002E5380;
extern float incMosaic __asm__("_ZZN6cognac21PspRenderwareFXMosaic7processEPvE9incMosaic");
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

void PspRenderwareFXMosaic::process(void *pv)
{
    unsigned *a = (unsigned *)pv;
    unsigned *px = (unsigned *)a[0];
    unsigned w = a[1];
    unsigned cols = a[2];
    unsigned rows = a[3];
    float ts = getTimeScale();
    float f = (float)((sin(incMosaic * D_002E5370 / D_002E5374) + D_002E5378) * D_002E5380);
    float step = p10 + f * (p14 - p10);
    incMosaic = incMosaic + p18 * ts;
    for (float y = 0; y < (float)rows; y += step) {
        int iy = (int)y;
        float t = step + (y - (float)iy);
        int ylen = (y < (float)rows - t) ? (int)t : (int)((float)rows - y);
        unsigned yoff = iy * w;
        for (float x = 0; x < (float)cols; x += step) {
            int ix = (int)x;
            unsigned *p = px + (yoff + ix);
            unsigned c = *p;
            float u = step + (x - (float)ix);
            int xlen = (x < (float)cols - u) ? (int)u : (int)((float)cols - x);
            for (int j = 0; j < ylen; j++) {
                for (int k = 0; k < xlen; k++)
                    p[k] = c;
                p += w;
            }
        }
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_30ED8\n_Z41__static_initialization_and_destruction_0ii_30ED8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac21PspRenderwareFXMosaicC2Effff\n"
            ".globl _GLOBAL__D__ZN6cognac21PspRenderwareFXMosaicC2Effff\n");
}
