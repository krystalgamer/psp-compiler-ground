/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_INTERP
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN5app3d9CallbacksC2Ej\n_GLOBAL__I__ZN5app3d9CallbacksC2Ej = _GLOBAL__I__ZN5app3d9CallbacksC2Ej__asm");
__asm__(".globl _GLOBAL__D__ZN5app3d9CallbacksC2Ej\n_GLOBAL__D__ZN5app3d9CallbacksC2Ej = _GLOBAL__D__ZN5app3d9CallbacksC2Ej__asm");

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN5input9ButtonSetIN3psp4PadBEE3setEjb)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils20PositioningInterfaceEEaSERKS3_)
);

namespace common {
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9CallbacksC2Ej);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9CallbacksC1Ej);

app3d::Callbacks::~Callbacks()
{
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9Callbacks8init_pspEv);

extern "C" const float D_0015C5B8, D_0015C5BC, D_0015C5C0, D_0015C5C4, D_0015C5C8;
void app3d::Callbacks::reset_camera()
{
    getCamera()->reset();
    common::handle<glutils::TurnTable> tt = getCamera();
    if (tt.valid()) {
        tt->setIsYUp(y_up);
        tt->setPivot(math::vector_xyzw(0, 0, scene_scale, D_0015C5B8));
        tt->speed((glutils::TurnTable::Speed)0, scene_scale * D_0015C5BC * D_0015C5C0);
        tt->speed((glutils::TurnTable::Speed)1, scene_scale * D_0015C5C4 * D_0015C5C8);
        tt->speed((glutils::TurnTable::Speed)2, scene_scale * D_0015C5C4 * D_0015C5C8);
    }
}

extern "C" const float D_0015C5CC, D_0015C5D0, D_0015C5D4;
void app3d::Callbacks::init()
{
    init_psp();
    _frustum = sgl::Frustum(D_0015C5CC, D_0015C5D0, D_0015C5CC, D_0015C5D0, D_0015C5D4, (float)app::width(), (float)app::height(), app::ratio());
    loadCamera();
}

void app3d::Callbacks::setCameraFilename(const char *name)
{
    _camera_filename = name;
}

void app3d::Callbacks::loadCamera()
{
    reset_camera();
    getCamera()->load(_camera_filename.c_str());
    _initial_frame = getCamera()->get();
}

void app3d::Callbacks::resetCamera()
{
    getCamera()->set(_initial_frame);
}

common::handle<glutils::PositioningInterface> app3d::Callbacks::getCamera()
{
    return _camera;
}

const common::handle<glutils::PositioningInterface> &app3d::Callbacks::getCamera() const
{
    return _camera;
}

void app3d::Callbacks::replaceCamera(common::handle<glutils::PositioningInterface> c)
{
    _camera = c;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9Callbacks4idleEv);

void app3d::Callbacks::draw() {
}

void app3d::Callbacks::before_vsync() {
}

void app3d::Callbacks::toggleGrid()
{
    grid = !grid;
}

void app3d::Callbacks::displayGrid(bool b)
{
    grid = b;
}

void app3d::Callbacks::setSceneScale(float s)
{
    scene_scale = s;
    reset_camera();
}

void app3d::Callbacks::togglePivot()
{
    pivot = !pivot;
}

void app3d::Callbacks::setFrustum(const sgl::Frustum &f)
{
    frustum() = f;
}

/* out-of-line inline members / instances that stay asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

extern "C" const char D_0015C6A0[], D_0015C6D0[], D_0015C794[], D_0015C7AC[];
extern const char ButtonSet_set_name[] __asm__("_ZZN5input9ButtonSetIN3psp4PadBEE3setEjbE19__PRETTY_FUNCTION__");
template<class T> void input::ButtonSet<T>::set(unsigned int _Index, bool v)
{
    SGL_ASSERT(_Index < N, D_0015C6A0, D_0015C7AC, D_0015C794, ButtonSet_set_name, 0x4A, D_0015C6D0);
    Button &bt = b[_Index];
    bt.down = v;
}
/* the (asm) callers' instance: emitted through a discarded user */
extern "C" void app3d_Callbacks_ButtonSet_refs(input::ButtonSet<psp::PadB> &s) __attribute__((section(".discard.asm")));
extern "C" void app3d_Callbacks_ButtonSet_refs(input::ButtonSet<psp::PadB> &s)
{
    s.set(0, false);
}
