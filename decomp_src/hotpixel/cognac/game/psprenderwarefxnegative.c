/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_12F60\n_Z41__static_initialization_and_destruction_0ii_12F60 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac23PspRenderwareFXNegativeC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac23PspRenderwareFXNegativeC2Ev\n");
}
