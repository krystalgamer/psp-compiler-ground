/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct _object;
struct _typeobject { char pad[0xA0]; void (*tp_free)(void *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
extern _object _Py_NoneStruct;
void Rt2dMaestroDestroy(void *);
void Rt2dDeviceSetLayerDepth(float);
void Rt2dObjectMTMChanged(void *);
void Rt2dCTMPush();
void Rt2dCTMPop();
void Rt2dMaestroRender(void *);
void Rt2dMaestroAddDeltaTime(void *, float);
void Rt2dMaestroUpdateAnimations(void *);
void Rt2dMaestroProcessMessages(void *);
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
namespace cognac {
float frame_getLastFrameDuration();
struct Renderware {
    static Renderware *getInstance();
    void addTemporaryRef(_object *);
};
struct Anim2d : public _object {
    void *maestro;
    void *object;
    int p10;
    float timeScale;
    float layerDepth;
};
}
using namespace cognac;

void anim2d_dealloc(Anim2d *a)
{
    if (a->maestro)
        Rt2dMaestroDestroy(a->maestro);
    a->ob_type->tp_free(a);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/anim2d_dealloc", _Z11anim2d_initPN6cognac6Anim2dEP7_objectS3_);

_object *anim2d_update(Anim2d *a, _object *)
{
    Rt2dMaestroAddDeltaTime(a->maestro, frame_getLastFrameDuration() * a->timeScale);
    Rt2dMaestroUpdateAnimations(a->maestro);
    Rt2dMaestroProcessMessages(a->maestro);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *anim2d_render(Anim2d *a, _object *)
{
    Rt2dDeviceSetLayerDepth(a->layerDepth);
    Rt2dObjectMTMChanged(a->object);
    Rt2dCTMPush();
    Rt2dMaestroRender(a->maestro);
    Rt2dCTMPop();
    Renderware::getInstance()->addTemporaryRef(a);
    Py_INCREF(Py_None);
    return Py_None;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1DED8C\n_Z41__static_initialization_and_destruction_0ii_1DED8C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_WinHeight\n_GLOBAL__I_WinHeight = _GLOBAL__I__Z14anim2d_deallocPN6cognac6Anim2dE\n"
            ".globl _GLOBAL__D_WinHeight\n_GLOBAL__D_WinHeight = _GLOBAL__D__Z14anim2d_deallocPN6cognac6Anim2dE\n");
}
