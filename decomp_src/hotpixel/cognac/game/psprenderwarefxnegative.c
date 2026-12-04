/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXNegative : public RenderwareFX {
public:
    PspRenderwareFXNegative();
    virtual void unapply();
    virtual void apply();
    virtual void process(void *);
    
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxnegative", _Z41__static_initialization_and_destruction_0ii_12F60);

namespace cognac {
PspRenderwareFXNegative::PspRenderwareFXNegative() : RenderwareFX(30.0f)
{
}
}

namespace cognac {
void PspRenderwareFXNegative::apply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(this);
}
}

namespace cognac {
void PspRenderwareFXNegative::unapply()
{
    RenderwareFXManager::getInstance()->setSwapBufferFx(0);
}
}

namespace cognac {
struct NegImage { unsigned *data; int stride; unsigned width; unsigned height; };
void PspRenderwareFXNegative::process(void *p)
{
    NegImage *img = (NegImage *)p;
    unsigned *row = img->data;
    int stride = img->stride;
    unsigned width = img->width, height = img->height;
    for (unsigned y = 0; y < height; y++) {
        for (unsigned x = 0; x < width; x++)
            row[x] = ~row[x];
        row += stride;
    }
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxnegative", _GLOBAL__I__ZN6cognac23PspRenderwareFXNegativeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxnegative", _GLOBAL__D__ZN6cognac23PspRenderwareFXNegativeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxnegative", _ZN6cognac23PspRenderwareFXNegativeD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxnegative", _ZN6cognac23PspRenderwareFXNegativeD0Ev);
