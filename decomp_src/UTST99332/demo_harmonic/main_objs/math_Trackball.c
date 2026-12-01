/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN4math9TrackballC2ERKNS_6matrixE\n_GLOBAL__I__ZN4math9TrackballC2ERKNS_6matrixE = _GLOBAL__I__ZN4math9TrackballC2ERKNS_6matrixE__asm");
__asm__(".globl _GLOBAL__D__ZN4math9TrackballC2ERKNS_6matrixE\n_GLOBAL__D__ZN4math9TrackballC2ERKNS_6matrixE = _GLOBAL__D__ZN4math9TrackballC2ERKNS_6matrixE__asm");

math::Trackball::Trackball(const matrix &m) : _transform(m), _f90(0)
{
    _transform[3][0] = 0;
    _transform[3][1] = 0;
    _transform[3][2] = 0;
}

void math::Trackball::mode(math::Trackball::Mode v)
{
    _f90 = v;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/math_Trackball", _ZN4math9Trackball5trackERNS_6matrixEffbb);

namespace math {
inline matrix operator*(const matrix &a, const matrix &b)
{
    matrix r;
    r.r[0] = b.r[0] * a.r[0].x + b.r[1] * a.r[0].y + b.r[2] * a.r[0].z + b.r[3] * a.r[0].w;
    r.r[1] = b.r[0] * a.r[1].x + b.r[1] * a.r[1].y + b.r[2] * a.r[1].z + b.r[3] * a.r[1].w;
    r.r[2] = b.r[0] * a.r[2].x + b.r[1] * a.r[2].y + b.r[2] * a.r[2].z + b.r[3] * a.r[2].w;
    r.r[3] = b.r[0] * a.r[3].x + b.r[1] * a.r[3].y + b.r[2] * a.r[3].z + b.r[3] * a.r[3].w;
    return r;
}
}

void math::Trackball::track(float dx, float dy, bool a, bool b)
{
    if (track(_deltaRot, dx, dy, a, b))
        _transform = _transform * _deltaRot;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/math_Trackball", _ZN4math9Trackball5trackEffbbNS_6matrixE);

void math::Trackball::reset()
{
    *this = Trackball(matrix::Identity());
}

const math::matrix &math::Trackball::getTransform() const
{
    return _transform;
}

const math::matrix &math::Trackball::getDeltaRot() const
{
    return _deltaRot;
}
