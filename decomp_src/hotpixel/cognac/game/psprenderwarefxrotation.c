/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "fxbase.h"
extern "C" {
double sin(double);
void *memcpy(void *, const void *, unsigned);
void sceVfpuMatrix4RotZ(float *, const float *, float);
extern const float D_002E86C8, D_002E86CC;
extern const double D_002E86D0, D_002E86D8;
}
namespace cognac {
class PspRenderwareFXRotation : public RenderwareFX {
public:
    PspRenderwareFXRotation(float a,float b,float c);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10,p14,p18,p1C;
};
}
using namespace cognac;

namespace cognac {
PspRenderwareFXRotation::PspRenderwareFXRotation(float a,float b,float c) : RenderwareFX(c), p10(-a * 0.5f), p14(a * 0.5f), p18(b), p1C(0)
{
}
}

namespace cognac {
void PspRenderwareFXRotation::apply()
{
    RenderwareFXManager::getInstance()->setViewMatrixFx(this);
}
}

namespace cognac {
void PspRenderwareFXRotation::unapply()
{
    RenderwareFXManager::getInstance()->setViewMatrixFx(0);
}
}

namespace cognac {
void PspRenderwareFXRotation::process(void *p)
{
    float m[16];
    float ts = getTimeScale();
    double start = p10;
    double s = (sin(p1C * D_002E86C8 / D_002E86CC) + D_002E86D0) * D_002E86D8;
    float angle = (float)(start + s * (p14 - p10));
    angle = angle * D_002E86C8 / D_002E86CC;
    p1C = p1C + p18 * ts;
    sceVfpuMatrix4RotZ(m, (float *)p, angle);
    memcpy(p, m, 0x40);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_54F60\n_Z41__static_initialization_and_destruction_0ii_54F60 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac23PspRenderwareFXRotationC2Efff\n"
            ".globl _GLOBAL__D__ZN6cognac23PspRenderwareFXRotationC2Efff\n");
}
