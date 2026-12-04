/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "fxbase.h"
struct ScePspFMatrix4;
namespace cognac {
struct SwapBufferParam {
    unsigned long *a;
    unsigned long b, c, d;
};
struct DisplaySetFrameBufferParam {
    unsigned long *a, *b;
    unsigned long c, d;
};
void swapBufferCallback(unsigned long *, unsigned long, unsigned long, unsigned long);
void displaySetFrameBufferCallback(unsigned long *, unsigned long *, unsigned long, unsigned long);
void viewMatrixCallback(ScePspFMatrix4 &);
void projectionMatrixCallback(ScePspFMatrix4 &);
class PspRenderwareFXManager : public RenderwareFXManager {
public:
    PspRenderwareFXManager();
    virtual ~PspRenderwareFXManager();
    virtual void init();
    virtual void shutdown();
    virtual void setSwapBufferFx(RenderwareFX *);
};
}
extern "C++" {
void setSwapBufferCallback(void (*)(unsigned long *, unsigned long, unsigned long, unsigned long));
void setDisplaySetFrameBufferCallback(void (*)(unsigned long *, unsigned long *, unsigned long, unsigned long));
void setViewMatrixCallback(void (*)(ScePspFMatrix4 &));
void setProjectionMatrixCallback(void (*)(ScePspFMatrix4 &));
}
extern cognac::SwapBufferParam swap_param __asm__("_ZZN6cognac18swapBufferCallbackEPmmmmE5param");
extern cognac::DisplaySetFrameBufferParam disp_param __asm__("_ZZN6cognac29displaySetFrameBufferCallbackEPmS0_mmE5param");
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_67990", _Z41__static_initialization_and_destruction_0ii_67990);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_67990", func_00067A0C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_67990", func_00067A2C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_67990", _Z41__static_initialization_and_destruction_0ii_67A4C);

void cognac::swapBufferCallback(unsigned long *a, unsigned long b, unsigned long c, unsigned long d)
{
    if (RenderwareFXManager::getInstance()->getSwapBufferFx()) {
        swap_param.a = a;
        swap_param.b = b;
        swap_param.c = c;
        swap_param.d = d;
        RenderwareFXManager::getInstance()->getSwapBufferFx()->process(&swap_param);
    }
}

void cognac::displaySetFrameBufferCallback(unsigned long *a, unsigned long *b, unsigned long c, unsigned long d)
{
    if (RenderwareFXManager::getInstance()->getDisplaySetFrameBufferFx()) {
        disp_param.a = a;
        disp_param.b = b;
        disp_param.c = c;
        disp_param.d = d;
        RenderwareFXManager::getInstance()->getDisplaySetFrameBufferFx()->process(&disp_param);
    }
}

void cognac::viewMatrixCallback(ScePspFMatrix4 &m)
{
    if (RenderwareFXManager::getInstance()->getViewMatrixFx())
        RenderwareFXManager::getInstance()->getViewMatrixFx()->process(&m);
}

void cognac::projectionMatrixCallback(ScePspFMatrix4 &m)
{
    if (RenderwareFXManager::getInstance()->getProjectionMatrixFx())
        RenderwareFXManager::getInstance()->getProjectionMatrixFx()->process(&m);
}

PspRenderwareFXManager::PspRenderwareFXManager()
{
}

PspRenderwareFXManager::~PspRenderwareFXManager()
{
}

void PspRenderwareFXManager::init()
{
    RenderwareFXManager::init();
    setSwapBufferCallback(0);
    setViewMatrixCallback(viewMatrixCallback);
    setProjectionMatrixCallback(projectionMatrixCallback);
    setDisplaySetFrameBufferCallback(displaySetFrameBufferCallback);
}

void PspRenderwareFXManager::shutdown()
{
    RenderwareFXManager::shutdown();
    setSwapBufferCallback(0);
    setViewMatrixCallback(0);
    setProjectionMatrixCallback(0);
    setDisplaySetFrameBufferCallback(0);
}

void PspRenderwareFXManager::setSwapBufferFx(RenderwareFX *fx)
{
    RenderwareFXManager::setSwapBufferFx(fx);
    setSwapBufferCallback(fx ? swapBufferCallback : 0);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_67990", _GLOBAL__I__ZN6cognac18swapBufferCallbackEPmmmm);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_67990", _GLOBAL__D__ZN6cognac18swapBufferCallbackEPmmmm);
