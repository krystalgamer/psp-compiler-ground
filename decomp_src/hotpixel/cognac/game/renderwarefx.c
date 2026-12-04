/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
float frame_time();
class RenderwareFX {
public:
    RenderwareFX(float);
    virtual ~RenderwareFX();
    virtual void unapply();
    virtual void apply() = 0;
    virtual void process(void *) = 0;
    void resetTimeScale();
    float getTimeScale();
    float f4, f8, fC;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderwarefx", _Z41__static_initialization_and_destruction_0ii_1AB15C);

namespace cognac {
RenderwareFX::RenderwareFX(float s) : f4(s), f8(1.0f / s)
{
    resetTimeScale();
}
}

namespace cognac {
RenderwareFX::~RenderwareFX()
{
    unapply();
}
}

namespace cognac {
void RenderwareFX::unapply()
{
}
}

namespace cognac {
float RenderwareFX::getTimeScale()
{
    float r = 1.0f;
    float t = frame_time();
    if (fC != -1.0f)
        r = (t - fC) / f8;
    fC = t;
    return r;
}
}

namespace cognac {
void RenderwareFX::resetTimeScale()
{
    fC = -1.0f;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderwarefx", _GLOBAL__I__ZN6cognac12RenderwareFXC2Ef);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderwarefx", _GLOBAL__D__ZN6cognac12RenderwareFXC2Ef);
