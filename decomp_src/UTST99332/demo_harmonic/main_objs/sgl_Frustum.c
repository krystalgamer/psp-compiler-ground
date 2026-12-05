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

namespace {
/* STAND-IN: the plane record seen from `this` (planes at this + 0x4C * i + 0x40: p/n vertex indices, two input vectors, their transforms, d) */
struct FPlaneU { char _pad[0x40]; int pi, ni; math::vector_xyzw n0, p0, n, p; float d; };
}
#define PU(i) (*(FPlaneU *)((char *)this + 0x4C * (i)))
void sgl::Frustum::update(const math::matrix &a, const math::matrix &m)
{
    if (!_f8)
        return;
    for (int i = 0; i < 6; i++) {
        FPlaneU &pl = PU(i);
        pl.n = pl.n0 * m;
        pl.p = pl.p0 * m;
        pl.d = -dot(pl.p, pl.n);
        FindBestAlignedDiagonal(pl.n, (Box::Vertex &)pl.pi, (Box::Vertex &)pl.ni);
    }
}

namespace {
/* STAND-IN: the same plane record seen from `this` (the original indexes it at this + 0x4C * i + 0x40) */
struct FPlaneT { char _pad[0x40]; int pi, ni; float _p[8]; math::vector_xyzw n; float _p2[4]; float d; };
struct FPlane { int pi, ni; float _p[8]; math::vector_xyzw n; float _p2[4]; float d; };
}
extern "C" const char D_0016AD8C[], D_0016AD90[], D_0016AD9C[], D_0016ADC8[];
extern const char Frustum_intersect_name[] __asm__("_ZZN3sgl7Frustum9intersectERNS_2BVEE19__PRETTY_FUNCTION__");
#define PL(i) (*(FPlaneT *)((char *)this + 0x4C * (i)))
int sgl::Frustum::intersect(BV &bv)
{
    if (!_f8)
        return 1;
    SGL_ASSERT((unsigned)bv._type < 2, D_0016AD90, D_0016AD9C, D_0016ADC8, Frustum_intersect_name, 317, D_0016AD8C);
    if (bv._type == 1) {
        for (int i = 0; i < 6; i++) {
            math::vector_xyzw v = PL(i).n * bv._m84;
            FindBestAlignedDiagonal(v, (Box::Vertex &)bv._pc[i].pi, (Box::Vertex &)bv._pc[i].ni);
        }
    } else if (bv._type == 0) {
        for (unsigned i = 0; i < 6; i++) {
            FPlaneT &pl = PL(i);
            bv._pc[i].pi = pl.pi;
            bv._pc[i].ni = pl.ni;
        }
    }
    unsigned j = 0;
    BV::PlaneCache *q = bv._pc;
    for (; j < 6; j++, q++) {
        q->dp = 0;
        q->dn = 0;
    }
    bv._flags = 0;
    int r = 2;
    for (int i = 0; i < 6; i++) {
        FPlaneT &pl = PL(i);
        BV::PlaneCache &c = bv._pc[i];
        c.dp = dot(pl.n, bv._c[c.pi]) + pl.d;
        if (!(c.dp > 0)) {
            r = 1;
            c.dn = dot(pl.n, bv._c[c.ni]) + pl.d;
            if (c.dn >= 0)
                bv._flags |= 1 << i;
            else
                return 0;
        }
    }
    return r;
}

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

int sgl::Frustum::intersect1(BV &bv, PlaneEnum e)
{
    FPlane &pl = ((FPlane *)&_f40[0])[e];
    BV::PlaneCache &c = bv._pc[e];
    if (bv._type == 1) {
        math::vector_xyzw v = pl.n * bv._m84;
        FindBestAlignedDiagonal(v, (Box::Vertex &)c.pi, (Box::Vertex &)c.ni);
    } else if (bv._type == 0) {
        c.pi = pl.pi;
        c.ni = pl.ni;
    }
    c.dp = 0;
    c.dn = 0;
    bv._flags = 0;
    int r = 2;
    c.dp = dot(pl.n, bv._c[c.pi]) + pl.d;
    if (!(c.dp > 0)) {
        c.dn = dot(pl.n, bv._c[c.ni]) + pl.d;
        if (c.dn >= 0) {
            r = 1;
            bv._flags |= 1 << e;
        } else
            return 0;
    }
    return r;
}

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
