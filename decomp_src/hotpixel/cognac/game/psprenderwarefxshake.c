/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
extern "C" {
double sqrt(double);
double sin(double);
int rand(void);
extern const float D_002E3128;
extern const float D_002E312C, D_002E3130;
}
namespace cognac {
class PspRenderwareFXShake : public RenderwareFX {
public:
    PspRenderwareFXShake(float a,float b,float c);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    void goTo(float, float, float);
    float p10,p14,p18,p1C,p20,p24,p28;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxshake", _Z41__static_initialization_and_destruction_0ii_1F950);

namespace cognac {
PspRenderwareFXShake::PspRenderwareFXShake(float a,float b,float c) : RenderwareFX(c), p10(a), p14(b), p18(0), p1C(0), p20(0), p24(0), p28(0)
{
}
}

namespace cognac {
void PspRenderwareFXShake::apply()
{
    RenderwareFXManager::getInstance()->setProjectionMatrixFx(this);
}
}

namespace cognac {
void PspRenderwareFXShake::unapply()
{
    RenderwareFXManager::getInstance()->setProjectionMatrixFx(0);
}
}

namespace cognac {
void PspRenderwareFXShake::process(void *buf)
{
    float *p = (float *)buf;
    p[8] = p[8] + p18;
    p[9] = p[9] + p1C;
    p[12] = p[12] - p18;
    p[13] = p[13] - p1C;
    if (p20 > 0) {
        p20 = p20 - D_002E3128;
        p18 = p18 + p24;
        p1C = p1C + p28;
    } else {
        float x = sin((float)rand()) * p14;
        float y = sin((float)rand()) * p14;
        goTo(x, y, p10);
    }
}
}

namespace cognac {
void PspRenderwareFXShake::goTo(float x, float y, float dur)
{
    float dx = x * D_002E312C - p18;
    float dy = y * D_002E312C - p1C;
    float len = sqrt(dx * dx + dy * dy);
    if (len != 0) {
        float s = dur * D_002E312C;
        float inv = D_002E3130 / len;
        p24 = s * dx * inv;
        p28 = s * dy * inv;
        p20 = dur > 0 ? len / dur : 0;
    }
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxshake", _GLOBAL__I__ZN6cognac20PspRenderwareFXShakeC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxshake", _GLOBAL__D__ZN6cognac20PspRenderwareFXShakeC2Efff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxshake", _ZN6cognac20PspRenderwareFXShakeD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxshake", _ZN6cognac20PspRenderwareFXShakeD0Ev);
