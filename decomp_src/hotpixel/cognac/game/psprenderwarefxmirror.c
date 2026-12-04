/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
struct RwGlobals {
    char pad0[0x20];
    int (*renderStateSet)(int, int);
    int (*renderStateGet)(int, void *);
};
extern "C" RwGlobals *RwEngineInstance;
namespace cognac {
class PspRenderwareFXMirror : public RenderwareFX {
public:
    enum EScrollingType { SCROLL_0, SCROLL_1, SCROLL_2, SCROLL_3 };
    PspRenderwareFXMirror(bool a,bool b);
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    float p10,p14;int p18;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxmirror", _Z41__static_initialization_and_destruction_0ii_5EAE4);

namespace cognac {
PspRenderwareFXMirror::PspRenderwareFXMirror(bool a,bool b) : RenderwareFX(30.0f), p10(a ? -1.0f : 1.0f), p14(b ? -1.0f : 1.0f)
{
}
}

namespace cognac {
void PspRenderwareFXMirror::apply()
{
    if (p10 != p14) {
        RwEngineInstance->renderStateGet(0x14, &p18);
        RwEngineInstance->renderStateSet(0x14, 1);
    }
    RenderwareFXManager::getInstance()->setProjectionMatrixFx(this);
}
}

namespace cognac {
void PspRenderwareFXMirror::unapply()
{
    if (p10 != p14)
        RwEngineInstance->renderStateSet(0x14, (int)&p18);
    RenderwareFXManager::getInstance()->setProjectionMatrixFx(0);
}
}

namespace cognac {
void PspRenderwareFXMirror::process(void *p)
{
    float *f = (float *)p;
    f[0] = f[0] * p10;
    f[5] = f[5] * p14;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxmirror", _GLOBAL__I__ZN6cognac21PspRenderwareFXMirrorC2Ebb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxmirror", _GLOBAL__D__ZN6cognac21PspRenderwareFXMirrorC2Ebb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxmirror", _ZN6cognac21PspRenderwareFXMirrorD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxmirror", _ZN6cognac21PspRenderwareFXMirrorD0Ev);
