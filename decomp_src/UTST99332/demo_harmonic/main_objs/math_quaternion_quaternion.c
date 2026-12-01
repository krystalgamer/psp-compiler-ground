/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#include "../main.hpp"

/* the module's .ctors refer to the static constructor (keyed to the first function, quaternion(matrix)) */
__asm__(".globl _GLOBAL__I__ZN4math10quaternionC2ERKNS_6matrixE");

/* STAND-IN: the local array's initializer {1, 2, 0} stays asm data (the original emits it with the strings) */
struct quat_nxt { int v[3]; };
extern const quat_nxt D_00165F38;
extern "C" const char D_00165F44[], D_00165F54[], D_00168E8C_[] __asm__("D_00165F6C"), D_00165F88[];
extern const char quat_matrix_name[] __asm__("_ZZN4math10quaternionC1ERKNS_6matrixEE19__PRETTY_FUNCTION__");
math::quaternion::quaternion(const matrix &_M)
{
    if (!_M.isCoordSys(1.e-4f)) {
        common::common_internal::assert_display(D_00165F44, D_00165F54, D_00168E8C_, quat_matrix_name, 42, D_00165F88);
        common::common_internal::on_warning();
    }
    float tr = _M.r[0].x + _M.r[1].y + _M.r[2].z;
    if (tr > 0) {
        float s = sqrtf(tr + 1.0f);
        w = s * 0.5f;
        s = 0.5f / s;
        x = (_M.r[1].z - _M.r[2].y) * s;
        y = (_M.r[2].x - _M.r[0].z) * s;
        z = (_M.r[0].y - _M.r[1].x) * s;
    } else {
        const float *m = &_M.r[0].x;
        quat_nxt n3 = D_00165F38;
        int *nxt = n3.v;
        int i = 0;
        if (m[1 * 4 + 1] > m[0 * 4 + 0])
            i = 1;
        if (m[2 * 4 + 2] > m[i * 4 + i])
            i = 2;
        int j = nxt[i];
        int k = nxt[j];
        float s = sqrtf(m[i * 4 + i] - m[j * 4 + j] - m[k * 4 + k] + 1.0f);
        float *q = &x;
        q[i] = s * 0.5f;
        s = 0.5f / s;
        w = (m[j * 4 + k] - m[k * 4 + j]) * s;
        q[j] = (m[i * 4 + j] + m[j * 4 + i]) * s;
        q[k] = (m[i * 4 + k] + m[k * 4 + i]) * s;
    }
}


math::quaternion::quaternion(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_)
{
}

math::quaternion::quaternion(vector_xyzw v) : x(v.x), y(v.y), z(v.z), w(v.w)
{
}

math::quaternion::quaternion(vector_xyz v, float w_) : x(v.x), y(v.y), z(v.z), w(w_)
{
}

math::quaternion math::quaternion::operator+(const quaternion &q) const
{
    return quaternion(x + q.x, y + q.y, z + q.z, w + q.w);
}

math::quaternion math::quaternion::operator-(const quaternion &q) const
{
    return quaternion(x - q.x, y - q.y, z - q.z, w - q.w);
}

math::quaternion math::quaternion::operator*(const quaternion &q) const
{
    quaternion r;
    __asm__(
        ".set push\n"
        ".set noreorder\n"
        "lv.q C000, %1\n"
        "lv.q C100, %2\n"
        "vqmul.q C200, C000, C100\n"
        "sv.q C200, %0\n"
        ".set pop\n"
        : "=m"(r) : "m"(*this), "m"(q));
    return r;
}

math::quaternion math::quaternion::operator*(float s) const
{
    return quaternion(x * s, y * s, z * s, w * s);
}

math::quaternion math::quaternion::operator/(float s) const
{
    return quaternion(x / s, y / s, z / s, w / s);
}

bool math::quaternion::operator==(const quaternion &q) const
{
    return x == q.x && y == q.y && z == q.z && w == q.w;
}

bool math::quaternion::operator!=(const quaternion &q) const
{
    return x != q.x || y != q.y || z != q.z || w != q.w;
}

math::quaternion &math::quaternion::operator-=(const quaternion &q)
{
    *this = *this * q;
    return *this;
}

math::quaternion &math::quaternion::operator+=(const quaternion &q)
{
    *this = *this + q;
    return *this;
}

math::quaternion &math::quaternion::operator*=(const quaternion &q)
{
    *this = *this * q;
    return *this;
}

math::quaternion &math::quaternion::operator*=(float s)
{
    *this = *this * s;
    return *this;
}

math::quaternion &math::quaternion::operator/=(float s)
{
    *this = *this / s;
    return *this;
}

float math::quaternion::dot(const quaternion &q) const
{
    return x * q.x + y * q.y + z * q.z + w * q.w;
}

float math::quaternion::norm() const
{
    return x * x + y * y + z * z + w * w;
}

math::quaternion math::quaternion::FromEulerAngles(vector_xyz v, RotationOrder o)
{
    return FromEulerAngles(v.x, v.y, v.z, o);
}

extern "C" const char D_00165F6C[], D_00165FF8[], D_00166010[], D_0016601C[];
extern const char FromEulerAngles_name[] __asm__("_ZZN4math10quaternion15FromEulerAnglesEfffNS_13RotationOrderEE19__PRETTY_FUNCTION__");
math::quaternion math::quaternion::FromEulerAngles(float x, float y, float z, RotationOrder o)
{
    SGL_ASSERT(o == 0, D_00166010, D_00165FF8, D_00165F6C, FromEulerAngles_name, 0x101, D_0016601C);
    quaternion qx = FromAxisAngle(vector_xyz(1.0f, 0, 0), x);
    quaternion qy = FromAxisAngle(vector_xyz(0, 1.0f, 0), y);
    quaternion qz = FromAxisAngle(vector_xyz(0, 0, 1.0f), z);
    return qx * qy * qz;
}

math::quaternion math::quaternion::FromAxisAngle(vector_xyz axis, float angle)
{
    float h = angle * 0.5f;
    return quaternion(axis * sinf(h), cosf(h));
}

void math::quaternion::toAxisAngle(vector_xyz &axis, float &angle)
{
    vector_xyz v(x, y, z);
    float l = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (l > 0) {
        angle = 2 * safe_acosf(w);
        axis = vector_xyz(v.x / l, v.y / l, v.z / l);
    } else {
        angle = 0;
        axis = vector_xyz(1.0f, 0, 0);
    }
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/math_quaternion_quaternion", _ZNK4math10quaternion8toMatrixEv);

extern const float D_00165EE8, D_00165EEC;  /* 1.0f, 0.001f */
math::quaternion math::quaternion::log() const
{
    quaternion r(0, 0, 0, 0);
    /* STAND-IN: float pointer views of r/*this order the loads and stores like the original (which
       probably indexed the components through an accessor) */
    float *d = &r.x;
    const float *s = &x;
    if (fabsf(s[3]) < D_00165EE8) {
        float a = safe_acosf(s[3]);
        float sn = sinf(a);
        if (fabsf(sn) >= D_00165EEC) {
            float k = a / sn;
            d[0] = s[0] * k;
            d[1] = s[1] * k;
            d[2] = s[2] * k;
            return r;
        }
    }
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    return r;
}

math::quaternion math::quaternion::conj() const
{
    return quaternion(-x, -y, -z, w);
}

extern const float D_00165EF0, D_00165EF4;  /* 1.0f, eps */
math::quaternion math::quaternion::exp() const
{
    quaternion r(0, 0, 0, D_00165EF0);
    /* STAND-IN: float pointer views of r/*this order the loads and stores like the original (which
       probably indexed the components through an accessor) */
    float *d = &r.x;
    const float *s = &x;
    vector_xyz v(s[0], s[1], s[2]);
    float a = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    float sn = sinf(a);
    d[3] = cosf(a);
    if (fabsf(sn) > D_00165EF4) {
        float k = sn / a;
        d[0] = s[0] * k;
        d[1] = s[1] * k;
        d[2] = s[2] * k;
        return r;
    }
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    return r;
}

void math::quaternion::Shortest(quaternion &a, quaternion &b)
{
    if ((a - b).norm() > (b + a).norm())
        b = quaternion(-b.x, -b.y, -b.z, -b.w);
}

extern const float slerp_one __asm__("D_00165EF8");
extern const float slerp_eps __asm__("D_00165EFC");
extern const float slerp_half_pi __asm__("D_00165F00");
math::quaternion math::quaternion::Slerp(quaternion a, quaternion b, float t)
{
    quaternion r(0, 0, 0, slerp_one);
    quaternion qb, qa;
    qa = a;
    qb = b;
    Shortest(qa, qb);
    float c = qa.dot(qb);
    float s0, s1;
    if (c + slerp_one > slerp_eps) {
        if (slerp_one - c > slerp_eps) {
            float om = safe_acosf(c);
            float so = sinf(om);
            s0 = sinf((slerp_one - t) * om) / so;
            s1 = sinf(t * om) / so;
        } else {
            s0 = slerp_one - t;
            s1 = t;
        }
        for (int i = 0; i < 4; i++)
            (&r.x)[i] = s0 * (&qa.x)[i] + s1 * (&qb.x)[i];
    } else {
        r.x = -qa.y;
        r.y = qa.x;
        r.z = -qa.w;
        r.w = qa.z;
        s0 = sinf((slerp_one - t) * slerp_half_pi);
        s1 = sinf(t * slerp_half_pi);
        for (int i = 0; i < 3; i++)
            (&r.x)[i] = s0 * (&qa.x)[i] + s1 * (&r.x)[i];
    }
    return r;
}

/* the asm functions refer to the header statics by their module names */
__asm__("_ZN4math12BEZIER_BASISE_18BACC = _ZN4math12BEZIER_BASISE\n"
        "_ZN4math13HERMITE_BASISE_18BA8C = _ZN4math13HERMITE_BASISE\n");
