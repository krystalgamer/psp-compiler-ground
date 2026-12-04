/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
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
using namespace cognac;

void cognac::swapBufferCallback(unsigned long *a, unsigned long b, unsigned long c, unsigned long d)
{
    if (RenderwareFXManager::getInstance()->getSwapBufferFx()) {
        static SwapBufferParam param;
        param.a = a;
        param.b = b;
        param.c = c;
        param.d = d;
        RenderwareFXManager::getInstance()->getSwapBufferFx()->process(&param);
    }
}

void cognac::displaySetFrameBufferCallback(unsigned long *a, unsigned long *b, unsigned long c, unsigned long d)
{
    if (RenderwareFXManager::getInstance()->getDisplaySetFrameBufferFx()) {
        static DisplaySetFrameBufferParam param;
        param.a = a;
        param.b = b;
        param.c = c;
        param.d = d;
        RenderwareFXManager::getInstance()->getDisplaySetFrameBufferFx()->process(&param);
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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_67A4C\n_Z41__static_initialization_and_destruction_0ii_67A4C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac18swapBufferCallbackEPmmmm\n"
            ".globl _GLOBAL__D__ZN6cognac18swapBufferCallbackEPmmmm\n");
}
