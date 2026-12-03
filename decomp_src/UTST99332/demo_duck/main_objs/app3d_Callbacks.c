/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_INTERP
#define DEMO_TEMPLATE_DEFS
#define DEMO_LINKONCE_shared_object_base 1
/* DisplayList.h's strings stay in the module's .rodata (asm); finish()'s are not used here (it is called, not inlined) */
extern const char app3d_dl_err[] __asm__("D_0015F0E0");
extern const char app3d_dl_wflag[] __asm__("D_0015F0EC");
extern const char app3d_dl_file[] __asm__("D_0015F0F4");
extern const char app3d_dl_sp[] __asm__("D_0015F110");
extern const char app3d_dl_pf[] __asm__("_ZZN3psp11DisplayList5startENS_8ListTypeEE19__PRETTY_FUNCTION___15F0A0");
extern const char app3d_dl_size0[] __asm__("D_app3d_dl_size0_unused");
extern const char app3d_dl_capacity[] __asm__("D_app3d_dl_capacity_unused");
#define DL_S(id, s) app3d_dl_##id
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN5app3d9CallbacksC2Ej\n_GLOBAL__I__ZN5app3d9CallbacksC2Ej = _GLOBAL__I__ZN5app3d9CallbacksC2Ej__asm");
__asm__(".globl _GLOBAL__D__ZN5app3d9CallbacksC2Ej\n_GLOBAL__D__ZN5app3d9CallbacksC2Ej = _GLOBAL__D__ZN5app3d9CallbacksC2Ej__asm");

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN5input9ButtonSetIN3psp4PadBEE3setEjb)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils9TurnTableEE10invalidateEv)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils20PositioningInterfaceEEaSERKS3_)
    DEMO_LINKONCE(_ZN6common18shared_object_baseD1Ev)
    DEMO_LINKONCE(_ZN6common18shared_object_baseD0Ev)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils9TurnTableEEC1INS1_20PositioningInterfaceEEERKNS0_IT_EE)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils9TurnTableEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils9TurnTableEED0Ev)
);

namespace common {
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9CallbacksC2Ej);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9CallbacksC1Ej);

app3d::Callbacks::~Callbacks()
{
}

extern "C" {
void sceGuOffset(unsigned int, unsigned int);
void sceGuViewport(int, int, int, int);
void sceGuScissor(int, int, int, int);
void sceGuAlphaFunc(int, int, int);
void sceGuFrontFace(int);
void sceGuSetDither(const int *);
void sceGuLightColor(int, int, unsigned int);
void sceGuAmbient(unsigned int);
void sceGumSetMatrixStack(void *, int, int, int, int);
void sceGumMatrixMode(int);
void sceGumPerspective(float, float, float, float);
void sceGuDepthRange(int, int);
void sceGuClearDepth(unsigned int);
void sceGuDepthFunc(int);
void sceGuClearColor(unsigned int);
void sceGuClearStencil(unsigned int);
int sceGuSync(int, int);
int sceDisplayWaitVblankStart(void);
void glLoadIdentity(void);
void glPushMatrix(void);
void glEnable(unsigned int);
void sceGumSetCurMatrix(void);
void sceGuLight(int, int, int, const ScePspFVector3 *);
}
struct ip_dither { int m[16]; };
extern const ip_dither D_0015F060;
extern const float D_0015EFDC, D_0015EFE0, D_0015EFE4, D_0015EFE8, D_0015EFEC, D_0015EFF0, D_0015EFF4;
extern const char D_0015F0CC[];
void app3d::Callbacks::init_psp()
{
    ScePspFVector3 lp;
    ip_dither dither = D_0015F060;
    psp::DisplayList dl;
    dl.set_name(D_0015F0CC);
    dl.resize(0x400);
    dl.start(0);
    psp::vram.init((psp::PixelFormat)1);
    psp::vram.log();
    sceGuOffset(0x710, 0x778);
    sceGuViewport(0x800, 0x800, 0x1E0, 0x110);
    sceGuDisable(4);
    sceGuScissor(0, 0, 0x1E0, 0x110);
    sceGuEnable(2);
    sceGuAlphaFunc(6, 0, 0xFF);
    sceGuEnable(0);
    sceGuDisable(0);
    sceGuFrontFace(1);
    sceGuDisable(9);
    sceGuShadeModel(1);
    sceGuSetDither(dither.m);
    sceGuEnable(6);
    sceGuEnable(8);
    lp.x = D_0015EFDC;
    lp.y = D_0015EFE0;
    lp.z = D_0015EFE4;
    sceGuLightColor(0, 2, 0xFFFFFFFF);
    sceGuLight(0, 0, 2, &lp);
    sceGuEnable(0xB);
    sceGuEnable(0xA);
    sceGuDisable(7);
    sceGuAmbient(0xFFDDDDDD);
    sceGumSetMatrixStack((char *)this + 0x2E0, 8, 8, 0x20, 0);
    sceGumMatrixMode(0);
    glPushMatrix();
    glLoadIdentity();
    sceGumPerspective(D_0015EFE8, D_0015EFEC, D_0015EFF0, D_0015EFF4);
    sceGumSetCurMatrix();
    sceGumMatrixMode(1);
    glPushMatrix();
    glLoadIdentity();
    sceGumSetCurMatrix();
    sceGumMatrixMode(2);
    glPushMatrix();
    glLoadIdentity();
    sceGumSetCurMatrix();
    sceGuDepthRange(0, 0xFFFF);
    sceGuClearDepth(0xFFFF);
    sceGuDepthFunc(7);
    sceGuEnable(1);
    sceGuClearColor(0xFFFFFF);
    sceGuClearStencil(0);
    sceGuDisable(0);
    sceGuDisable(1);
    sceGuDisable(3);
    sceGuDisable(4);
    sceGuDisable(5);
    sceGuDisable(6);
    sceGuDisable(7);
    sceGuDisable(9);
    sceGuDisable(0xA);
    sceGuDisable(0xB);
    sceGuDisable(0xC);
    sceGuDisable(0xD);
    sceGuDisable(0xE);
    sceGuDisable(0xF);
    glEnable(0xB44);
    glEnable(0xB71);
    glEnable(0xBD0);
    dl.finish(true);
    sceGuSync(0, 0);
    sceDisplayWaitVblankStart();
}

extern "C" const float D_0015EFF8, D_0015EFFC, D_0015F000, D_0015F004, D_0015F008;
void app3d::Callbacks::reset_camera()
{
    getCamera()->reset();
    common::handle<glutils::TurnTable> tt = getCamera();
    if (tt.valid()) {
        tt->setIsYUp(y_up);
        tt->setPivot(math::vector_xyzw(0, 0, scene_scale, D_0015EFF8));
        tt->speed((glutils::TurnTable::Speed)0, scene_scale * D_0015EFFC * D_0015F000);
        tt->speed((glutils::TurnTable::Speed)1, scene_scale * D_0015F004 * D_0015F008);
        tt->speed((glutils::TurnTable::Speed)2, scene_scale * D_0015F004 * D_0015F008);
    }
}

extern "C" const float D_0015F00C, D_0015F010, D_0015F014;
void app3d::Callbacks::init()
{
    init_psp();
    _frustum = sgl::Frustum(D_0015F00C, D_0015F010, D_0015F00C, D_0015F010, D_0015F014, (float)app::width(), (float)app::height(), app::ratio());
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

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/app3d_Callbacks", _ZN5app3d9Callbacks4idleEv);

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

/* instances of this object that only its asm functions use: called from here (a discarded function) so that
   cc1plus emits them (their order is DEMO_LINKONCE_ORDER's) */
extern "C" void app3d_Callbacks_instance_refs(common::handle<glutils::TurnTable> &t, common::handle<glutils::PositioningInterface> &p)
    __attribute__((section(".discard.asm")));
extern "C" void app3d_Callbacks_instance_refs(common::handle<glutils::TurnTable> &t, common::handle<glutils::PositioningInterface> &p)
{
    t.invalidate();
    common::handle<glutils::TurnTable> a(p);
}

/* out-of-line inline members / instances that stay asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

extern "C" const char D_0015F0E0[], D_0015F110[], D_0015F1D4[], D_0015F1EC[];
extern const char ButtonSet_set_name[] __asm__("_ZZN5input9ButtonSetIN3psp4PadBEE3setEjbE19__PRETTY_FUNCTION__");
template<class T> void input::ButtonSet<T>::set(unsigned int _Index, bool v)
{
    SGL_ASSERT(_Index < N, D_0015F0E0, D_0015F1EC, D_0015F1D4, ButtonSet_set_name, 0x4A, D_0015F110);
    Button &bt = b[_Index];
    bt.down = v;
}
/* the (asm) callers' instance: emitted through a discarded user */
extern "C" void app3d_Callbacks_ButtonSet_refs(input::ButtonSet<psp::PadB> &s) __attribute__((section(".discard.asm")));
extern "C" void app3d_Callbacks_ButtonSet_refs(input::ButtonSet<psp::PadB> &s)
{
    s.set(0, false);
}

/* shared_object_base's inline dtor: its D1/D0 copies (vtable users) */
SGL_LINKONCE_BEGIN
DEMO_SHARED_OBJECT_BASE_DTOR
SGL_LINKONCE_END
