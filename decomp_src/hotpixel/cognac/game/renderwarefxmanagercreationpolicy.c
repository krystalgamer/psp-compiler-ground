/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
namespace cognac {
class PspRenderwareFXManager : public RenderwareFXManager {
public:
    PspRenderwareFXManager();
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderwarefxmanagercreationpolicy", _Z41__static_initialization_and_destruction_0ii_1AC888);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderwarefxmanagercreationpolicy", _GLOBAL__I__ZN6cognac33RenderwareFXManagerCreationPolicy14createInstanceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderwarefxmanagercreationpolicy", _GLOBAL__D__ZN6cognac33RenderwareFXManagerCreationPolicy14createInstanceEv);
