/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXManager : public RenderwareFXManager {
public:
    PspRenderwareFXManager();
};
}
using namespace cognac;

namespace cognac {
RenderwareFXManager *RenderwareFXManagerCreationPolicy::createInstance()
{
    return new PspRenderwareFXManager;
}
}

namespace cognac {
RenderwareFXManager::RenderwareFXManager()
{
    swapBufferFx = 0;
    viewMatrixFx = 0;
    projectionMatrixFx = 0;
    displaySetFrameBufferFx = 0;
}
}

namespace cognac {
RenderwareFXManager::~RenderwareFXManager()
{
}
}

namespace cognac {
void RenderwareFXManager::init()
{
}
void RenderwareFXManager::shutdown()
{
}
void RenderwareFXManager::setViewMatrixFx(RenderwareFX *fx)
{
    viewMatrixFx = fx;
}
void RenderwareFXManager::setProjectionMatrixFx(RenderwareFX *fx)
{
    projectionMatrixFx = fx;
}
void RenderwareFXManager::setSwapBufferFx(RenderwareFX *fx)
{
    swapBufferFx = fx;
}
void RenderwareFXManager::setDisplaySetFrameBufferFx(RenderwareFX *fx)
{
    displaySetFrameBufferFx = fx;
}
RenderwareFX *RenderwareFXManager::getViewMatrixFx()
{
    return viewMatrixFx;
}
RenderwareFX *RenderwareFXManager::getProjectionMatrixFx()
{
    return projectionMatrixFx;
}
RenderwareFX *RenderwareFXManager::getSwapBufferFx()
{
    return swapBufferFx;
}
RenderwareFX *RenderwareFXManager::getDisplaySetFrameBufferFx()
{
    return displaySetFrameBufferFx;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AC888\n_Z41__static_initialization_and_destruction_0ii_1AC888 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac33RenderwareFXManagerCreationPolicy14createInstanceEv\n"
            ".globl _GLOBAL__D__ZN6cognac33RenderwareFXManagerCreationPolicy14createInstanceEv\n");
}
