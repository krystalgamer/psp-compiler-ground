/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define SGL_LINKONCE_Frustum 1
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN3sgl7FrustumC2Ev");
__asm__(".globl _GLOBAL__D__ZN3sgl7FrustumC2Ev");

extern "C" const char D_0016ADE0[], D_0016ADF4[], D_0016AE08[], D_0016AE1C[], D_0016AE30[], D_0016AE44[], D_0016AE58[],
    D_0016AE6C[], D_0016AE80[];
extern "C" int printf(const char *, ...);

sgl::Frustum::Frustum()
{
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7FrustumC2Effffffff);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7FrustumC1Effffffff);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7FrustumC2Effffffffff);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7FrustumC1Effffffffff);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7Frustum6updateERKN4math6matrixES4_);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7Frustum9intersectERNS_2BVE);

void sgl::Frustum::enable()
{
    _f8 = true;
}

void sgl::Frustum::disable()
{
    _f8 = false;
}

void sgl::Frustum::print() const
{
    printf(D_0016ADE0, _fC);
    printf(D_0016ADF4, _f10);
    printf(D_0016AE08, _f14);
    printf(D_0016AE1C, _f18);
    printf(D_0016AE30, _f24);
    printf(D_0016AE44, _f1C);
    printf(D_0016AE58, _f20);
    printf(D_0016AE6C, _f38);
    printf(D_0016AE80, _f3C);
}

float sgl::Frustum::getFov() const
{
    return _f24;
}

float sgl::Frustum::getZnear() const
{
    return _fC;
}

float sgl::Frustum::getZfar() const
{
    return _f10;
}

float sgl::Frustum::getZmin() const
{
    return _f14;
}

float sgl::Frustum::getZmax() const
{
    return _f18;
}

float sgl::Frustum::getWidth() const
{
    return _f1C;
}

float sgl::Frustum::getHeight() const
{
    return _f20;
}

float sgl::Frustum::getLeft() const
{
    return _f28;
}

float sgl::Frustum::getRight() const
{
    return _f2C;
}

float sgl::Frustum::getBottom() const
{
    return _f30;
}

float sgl::Frustum::getTop() const
{
    return _f34;
}

void sgl::Frustum::get(float &left, float &right, float &bottom, float &top, float &znear, float &zfar) const
{
    znear = _fC;
    zfar = _f10;
    left = _f28;
    right = _f2C;
    bottom = _f30;
    top = _f34;
}

void sgl::Frustum::setFov(float fov)
{
    *this = Frustum(_fC, _f10, _f14, _f18, fov, _f1C, _f20, _f38);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Frustum", _ZN3sgl7Frustum10intersect1ERNS_2BVENS0_9PlaneEnumE);

void sgl::FindBestAlignedDiagonal(math::vector_xyzw n, Box::Vertex &a, Box::Vertex &b)
{
    int va = 0;
    int vb = 0;
    if (n.x > 0)
        vb = 4;
    else
        va = 4;
    if (n.y > 0)
        vb |= 2;
    else
        va |= 2;
    if (n.z > 0)
        vb |= 1;
    else
        va |= 1;
    a = Box::Vertex(va);
    b = Box::Vertex(vb);
}

/* the original's .gnu.linkonce.t order */
DEMO_LINKONCE_ORDER(DEMO_LINKONCE(_ZN3sgl7FrustumD0Ev)
                    DEMO_LINKONCE(_ZN3sgl7FrustumD1Ev));

SGL_LINKONCE_BEGIN
inline sgl::Frustum::~Frustum()
{
}
SGL_LINKONCE_END
