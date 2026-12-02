/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN4math7bspline5curveC2Ev");

/* the strings stay in the module's .rodata (asm) */
extern const char D_0016875C[];     /* "can't have cubic bsplines with less than 4 control points" */
extern const char D_00168798[];     /* "../lib/maths/bspline.cpp" */
extern const char D_001687B4[];     /* " *** error " */
extern const char D_001687C0[];     /* "_Num >= 4" */
extern const char curve_setCtrl_name[] __asm__("_ZZN4math7bspline5curve7setCtrlEPNS_11vector_xyzwEiE19__PRETTY_FUNCTION__");
#define BS_ASSERT(c, s, name, line, msg) \
    if (!(c)) { \
        common::common_internal::assert_display(D_001687B4, s, D_00168798, name, line, msg); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    }

math::bspline::curve::curve() : _Num(0), _Ctrl(0)
{
}

void math::bspline::curve::setCtrl(vector_xyzw *ctrl, int n)
{
    BS_ASSERT(n >= 4, D_001687C0, curve_setCtrl_name, 33, D_0016875C);
    _Ctrl = ctrl;
    _Num = n;
}

/* the segment index and local parameter (t, k live in memory: the original passes them by reference) */
static inline void bs_segment(float &t, unsigned int &k, int n)
{
    if (t >= 1.0f) {
        k = n - 4;
        t = 1.0f;
    } else {
        float s = (float)(unsigned int)n - 3.0f;
        float d = 1.0f / s;
        if (t <= 0)
            t = 0;
        k = (int)(t * s);
        t = (t - k * d) * s;
    }
}

void math::bspline::curve::localEval(vector_xyzw &out, float t)
{
    if (_Num < 4)
        return;
    unsigned int k;
    bs_segment(t, k, _Num);
    float t2 = t * t;
    float t3 = t2 * t;
    float h = t3 * 0.5f;
    float u = 1.0f - t;
    float b[4];
    b[0] = u * u * u * (1.0f / 6);
    b[1] = h - t2 + 2.0f / 3;
    b[2] = (t2 + t) * 0.5f - h + 1.0f / 6;
    b[3] = h * (1.0f / 3);
    const vector_xyzw *p = _Ctrl + k;
    vector_xyzw r = p[0] * b[0] + p[1] * b[1] + p[2] * b[2] + p[3] * b[3];
    out = r;
    out.w = 1.0f;
}

common::t_array2d<math::vector_xyzw> *math::bspline::surface::net()
{
    return _f0;
}

common::t_array2d<math::vector_xyzw> *math::bspline::surface::ctrlnet()
{
    return &_f4;
}

void math::bspline::surface::setType(int type)
{
    int nx = _f4.nx();
    int ny = _f4.ny();
    vector_xyzw *p = _f4.addr();
    for (int j = 0; j < ny; j++)
        for (int i = 0; i < nx; i++, p++)
            *p = vector_xyzw(i - nx * 0.5f, j - ny * 0.5f, 0, 1.0f);
    p = _f4.addr();
    for (int j = 0; j < ny; j++)
        for (int i = 0; i < nx; i++, p++) {
            p->z = 0;
            switch (type) {
            case 2:
                break;
            case 3:
                p->z = 2 * sinf(i * 3.14159265f / (nx - 1)) * sinf(j * 3.14159265f / (ny - 1));
                break;
            case 4:
                p->z = sinf(i * 3.0f * 3.14159265f / (nx - 1)) * sinf(j * 3.0f * 3.14159265f / (ny - 1)) + 1;
                break;
            }
            if (i >= 3 && i <= nx - 4 && j >= 3 && j <= ny - 4) {
                switch (type) {
                case 1:
                    p->z = -5;
                    break;
                case 2:
                    p->z = 5 * sinf(i * 3.14159265f / (nx - 1)) * sinf(j * 3.14159265f / (ny - 1));
                    break;
                }
            }
        }
}

extern const char D_001687B4[], D_001687FC[], D_00168798[], D_00168808[], D_0016884C[], D_00168858[];
extern const char surface_name[] __asm__("_ZZN4math7bspline7surfaceC1EiiiE19__PRETTY_FUNCTION__");
math::bspline::surface::surface(int ctrlx, int ctrly, int type) : _f0(0), _f4(ctrlx, ctrly)
{
    SGL_ASSERT(ctrlx >= 4, D_001687B4, D_001687FC, D_00168798, surface_name, 145, D_00168808);
    SGL_ASSERT(ctrly >= 4, D_001687B4, D_0016884C, D_00168798, surface_name, 146, D_00168858);
    setType(type);
}

void math::bspline::surface::setNet(common::t_array2d<vector_xyzw> *net)
{
    _f0 = net;
}

void math::bspline::surface::globalEval()
{
    if ((unsigned)_f4.ny() < 4 || (unsigned)_f4.nx() < 4)
        return;
    int nx = _f0->nx();
    int ny = _f0->ny();
    float du = 1.0f / (nx - 1);
    float dv = 1.0f / (ny - 1);
    vector_xyzw *p = _f0->addr();
    for (int j = 0; j < ny; j++)
        for (int i = 0; i < nx; i++)
            localEval(*p++, du * i, dv * j);
}

extern const char D_001688E8[], D_00168900[];
extern const char surface_localEval_name[] __asm__("_ZZN4math7bspline7surface9localEvalERNS_11vector_xyzwEffE19__PRETTY_FUNCTION__");
static inline void bs_cubic(math::vector_xyzw &out, const math::vector_xyzw *p, float t)
{
    float t2 = t * t;
    float t3 = t2 * t;
    float h = t3 * 0.5f;
    float u = 1.0f - t;
    float b[4];
    b[0] = u * u * u * (1.0f / 6);
    b[1] = h - t2 + 2.0f / 3;
    b[2] = (t2 + t) * 0.5f - h + 1.0f / 6;
    b[3] = h * (1.0f / 3);
    math::vector_xyzw r = p[0] * b[0] + p[1] * b[1] + p[2] * b[2] + p[3] * b[3];
    out = r;
    out.w = 1.0f;
}
void math::bspline::surface::localEval(vector_xyzw &out, float u, float v)
{
    unsigned int iu, iv;
    bs_segment(u, iu, _f4.nx());
    bs_segment(v, iv, _f4.ny());
    int nx = _f4.nx();
    const vector_xyzw *a = _f4.addr();
    const vector_xyzw *p = &a[iu + iv * nx];
    BS_ASSERT(iv + 3 < _f4.ny(), D_001688E8, surface_localEval_name, 199, D_00168900);
    vector_xyzw c[4];
    bs_cubic(c[0], p, u);
    p += nx;
    bs_cubic(c[1], p, u);
    p += nx;
    bs_cubic(c[2], p, u);
    p += nx;
    bs_cubic(c[3], p, u);
    bs_cubic(out, c, v);
}

void math::bspline::surface::localEval(vector_xyzw &p, vector_xyzw &n, vector_xyzw &du, vector_xyzw &dv, float u, float v)
{
    localEval(p, u, v);
    vector_xyzw a, b;
    if (u + 0.001f < 1.0f) {
        localEval(a, u + 0.001f, v);
        du = a - p;
    } else {
        localEval(a, u - 0.001f, v);
        du = p - a;
    }
    if (v + 0.001f < 1.0f) {
        localEval(b, u, v + 0.001f);
        dv = b - p;
    } else {
        localEval(b, u, v - 0.001f);
        dv = p - b;
    }
    n = normalize(cross(dv, du));
}

/* the object's own instance (math_bspline_surface's ctor uses it; basic_net holds the rest of t_array2d<vector_xyzw>) */
template common::t_array2d<math::vector_xyzw>::t_array2d(unsigned int, unsigned int);
