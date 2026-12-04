/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxrotation", _Z41__static_initialization_and_destruction_0ii_54F60);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxrotation", _ZN6cognac23PspRenderwareFXRotation7processEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxrotation", _GLOBAL__I__ZN6cognac23PspRenderwareFXRotationC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxrotation", _GLOBAL__D__ZN6cognac23PspRenderwareFXRotationC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxrotation", _ZN6cognac23PspRenderwareFXRotationD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxrotation", _ZN6cognac23PspRenderwareFXRotationD0Ev);
