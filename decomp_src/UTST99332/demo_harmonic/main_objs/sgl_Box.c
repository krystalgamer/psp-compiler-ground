/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN3sgl3BoxC2Ev\n_GLOBAL__I__ZN3sgl3BoxC2Ev = _GLOBAL__I__ZN3sgl3BoxC2Ev__asm");
__asm__(".globl _GLOBAL__D__ZN3sgl3BoxC2Ev\n_GLOBAL__D__ZN3sgl3BoxC2Ev = _GLOBAL__D__ZN3sgl3BoxC2Ev__asm");

#include "UTST99332/demo_duck/gl.hpp"
extern const float D_0016AC74;      /* 1.0f */
extern const float D_0016AC78;      /* 1.0f */
extern const char D_0016ACA4[];     /* "_Value.w() == 1.f" */
extern const char D_0016ACB8[];     /* "../lib/sgl/Box.cpp" */
extern const char D_0016ACCC[];     /* " " */
extern const char D_0016ACD0[];     /* " *** error " */
extern const char first_name[] __asm__("_ZZN3sgl3Box5firstEN4math11vector_xyzwEE19__PRETTY_FUNCTION__");
#define BOX_ASSERT(c, text, fn, line) SGL_ASSERT(c, D_0016ACD0, text, D_0016ACB8, fn, line, D_0016ACCC)

sgl::Box::Box()
{
    first(math::vector_xyzw::Origin());
}

sgl::Box::Box(math::vector_xyzw a, math::vector_xyzw b)
{
    first(a);
    add(b);
    finish();
}

void sgl::Box::first(math::vector_xyzw p)
{
    BOX_ASSERT(p.w == 1.0f, D_0016ACA4, first_name, 46);
    _c[0] = p;
    _c[7] = p;
    finish();
}

/* componentwise vector min/max (the original helpers' names are unknown) */
static inline math::vector_xyzw box_min(const math::vector_xyzw &a, const math::vector_xyzw &b)
{
    return math::vector_xyzw(a.x < b.x ? a.x : b.x, a.y < b.y ? a.y : b.y, a.z < b.z ? a.z : b.z, a.w < b.w ? a.w : b.w);
}
static inline math::vector_xyzw box_max(const math::vector_xyzw &a, const math::vector_xyzw &b)
{
    return math::vector_xyzw(a.x > b.x ? a.x : b.x, a.y > b.y ? a.y : b.y, a.z > b.z ? a.z : b.z, a.w > b.w ? a.w : b.w);
}
extern const char add_name[] __asm__("_ZZN3sgl3Box3addEN4math11vector_xyzwEE19__PRETTY_FUNCTION__");
extern const float D_0016AC70;
void sgl::Box::add(math::vector_xyzw p)
{
    BOX_ASSERT(p.w == D_0016AC70, D_0016ACA4, add_name, 58);
    _c[0] = box_min(_c[0], p);
    _c[7] = box_max(_c[7], p);
}

/* STAND-IN: float pointer view (the original's vector_xyzw sets its components through accessors) */
static inline void box_set(math::vector_xyzw &v, float x, float y, float z, float w)
{
    float *p = &v.x;
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = w;
}
void sgl::Box::finish()
{
    box_set(_c[0], _c[0].x, _c[0].y, _c[0].z, D_0016AC74);
    box_set(_c[1], _c[0].x, _c[0].y, _c[7].z, D_0016AC74);
    box_set(_c[2], _c[0].x, _c[7].y, _c[0].z, D_0016AC74);
    box_set(_c[3], _c[0].x, _c[7].y, _c[7].z, D_0016AC74);
    box_set(_c[4], _c[7].x, _c[0].y, _c[0].z, D_0016AC74);
    box_set(_c[5], _c[7].x, _c[0].y, _c[7].z, D_0016AC74);
    box_set(_c[6], _c[7].x, _c[7].y, _c[0].z, D_0016AC74);
    box_set(_c[7], _c[7].x, _c[7].y, _c[7].z, D_0016AC74);
}

float sgl::Box::volume() const
{
    return math::length(_c[0] - _c[4]) * math::length(_c[0] - _c[2]) * math::length(_c[0] - _c[1]);
}

void sgl::Box::draw(int c) const
{
    if (c == 0)
        glColor3f(D_0016AC78, 0, 0);
    else if (c == 1)
        glColor3f(0, D_0016AC78, 0);
    else
        glColor3f(0, 0, D_0016AC78);
    draw();
}

void sgl::Box::draw() const
{
    glPushAttrib(0x2000);
    glDisable(0xB50);
    glDisable(0xDE1);
    glBegin(3);
    glVertex3fv(&_c[0].x);
    glVertex3fv(&_c[1].x);
    glVertex3fv(&_c[3].x);
    glVertex3fv(&_c[7].x);
    glVertex3fv(&_c[5].x);
    glVertex3fv(&_c[1].x);
    glVertex3fv(&_c[5].x);
    glVertex3fv(&_c[4].x);
    glVertex3fv(&_c[6].x);
    glVertex3fv(&_c[7].x);
    glVertex3fv(&_c[6].x);
    glVertex3fv(&_c[2].x);
    glVertex3fv(&_c[3].x);
    glVertex3fv(&_c[2].x);
    glVertex3fv(&_c[0].x);
    glVertex3fv(&_c[4].x);
    glVertex3fv(&_c[0].x);
    glEnd();
    glPopAttrib();
}
