/* lang: c++ */
/* cflags: -O3 -fno-exceptions -fmerge-constants */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN4math6matrixC2ERKNS_10quaternionE");
__asm__(".globl _GLOBAL__D__ZN4math6matrixC2ERKNS_10quaternionE");

/* -fmerge-constants: all the floats (also the asm functions', files.MODULE.txt `cst4`) precede
   the strings; trackball's unreferenced TRACKBALL_THRES goes with its asm (function_owner) */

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

math::matrix::matrix(const quaternion &q)
{
    *this = q.toMatrix();
}

math::matrix math::matrix::Translation(float x, float y, float z)
{
    return matrix(vector_xyzw(1.0f, 0, 0, 0), vector_xyzw(0, 1.0f, 0, 0), vector_xyzw(0, 0, 1.0f, 0),
                  vector_xyzw(x, y, z, 1.0f));
}

math::matrix math::matrix::Translation(const vector_xyz &v)
{
    return Translation(v.x, v.y, v.z);
}

math::matrix math::matrix::Translation(const vector_xyzw &v)
{
    return Translation(v.x, v.y, v.z);
}

math::matrix math::matrix::Scale(float x, float y, float z)
{
    return matrix(vector_xyzw(x, 0, 0, 0), vector_xyzw(0, y, 0, 0), vector_xyzw(0, 0, z, 0),
                  vector_xyzw(0, 0, 0, 1.0f));
}

math::matrix math::matrix::Scale(const vector_xyz &v)
{
    return Scale(v.x, v.y, v.z);
}

math::matrix math::matrix::Rotation(float a, float x, float y, float z)
{
    float s = sinf(a);
    float c = cosf(a);
    float t = 1.0f - c;
    float sx = s * x;
    float sy = s * y;
    float sz = s * z;
    float tx = t * x;
    float ty = t * y;
    float tz = t * z;
    return matrix(vector_xyzw(tx * x + c, ty * x + sz, tz * x - sy, 0),
                  vector_xyzw(tx * y - sz, ty * y + c, tz * y + sx, 0),
                  vector_xyzw(tx * z + sy, ty * z - sx, tz * z + c, 0),
                  vector_xyzw(0, 0, 0, 1.0f));
}

math::matrix math::matrix::RotationX(float a)
{
    float s = sinf(a);
    float c = cosf(a);
    return matrix(vector_xyzw(1.0f, 0, 0, 0), vector_xyzw(0, c, s, 0), vector_xyzw(0, -s, c, 0),
                  vector_xyzw(0, 0, 0, 1.0f));
}

math::matrix math::matrix::RotationY(float a)
{
    float s = sinf(a);
    float c = cosf(a);
    return matrix(vector_xyzw(c, 0, -s, 0), vector_xyzw(0, 1.0f, 0, 0), vector_xyzw(s, 0, c, 0),
                  vector_xyzw(0, 0, 0, 1.0f));
}

math::matrix math::matrix::RotationZ(float a)
{
    float s = sinf(a);
    float c = cosf(a);
    return matrix(vector_xyzw(c, s, 0, 0), vector_xyzw(-s, c, 0, 0), vector_xyzw(0, 0, 1.0f, 0),
                  vector_xyzw(0, 0, 0, 1.0f));
}

math::matrix math::matrix::Rotation(float a, const vector_xyzw &v)
{
    return Rotation(a, v.x, v.y, v.z);
}

math::matrix math::matrix::Rotation(float a, const vector_xyz &v)
{
    return Rotation(a, v.x, v.y, v.z);
}

static inline math::vector_xyzw pn_normalize(const math::vector_xyzw &v)
{
    float l = math::length(v);
    float s = l == 0 ? 0 : 1.0f / l;
    return v * s;
}
math::matrix math::matrix::PointNormal(vector_xyzw p, vector_xyzw n)
{
    vector_xyzw up(0, 0, 1.0f, 0);
    if (dot(n, up) > 0.9f)
        up = vector_xyzw(1.0f, 0, 0, 0);
    vector_xyzw x = pn_normalize(cross(up, n));
    vector_xyzw y = cross(n, x);
    return matrix(x, y, n, p);
}

const math::matrix math::matrix::Perspective(float fovy, float aspect, float n, float f)
{
    float c = 1.0f / tanf(fovy * 0.0174532924f * 0.5f);
    if (!(n != 0)) {
        common::common_internal::assert_display(" *** error ", "n != 0.f", "../lib/maths/matrix.cpp", __PRETTY_FUNCTION__, 168, "n should never be set to 0");
        common::common_internal::on_error();
        common::common_internal::clash();
    }
    return matrix(vector_xyzw(c / aspect, 0, 0, 0), vector_xyzw(0, c, 0, 0),
                  vector_xyzw(0, 0, -(f + n) / (f - n), -1.0f), vector_xyzw(0, 0, f * -2.0f * n / (f - n), 0));
}

math::matrix math::matrix::Frustum(float l, float r, float b, float t, float n, float f)
{
    return matrix(vector_xyzw(2 * n / (r - l), 0, (r + l) / (r - l), 0), vector_xyzw(0, 2 * n / (t - b), (t + b) / (t - b), 0),
                  vector_xyzw(0, 0, -(f + n) / (f - n), f * -2.0f * n / (f - n)), vector_xyzw(0, 0, -1.0f, 0));
}

const math::matrix math::matrix::ShadowMatrix(vector_xyzw plane, vector_xyzw light)
{
    if (!(light.w == 1.0f)) {
        common::common_internal::assert_display(" *** error ", "light.w() == 1.f", "../lib/maths/matrix.cpp", __PRETTY_FUNCTION__, 225, " ");
        common::common_internal::on_error();
        common::common_internal::clash();
    }
    float d = dot(plane, light);
    return matrix(vector_xyzw(d, 0, 0, 0) - light * plane.x, vector_xyzw(0, d, 0, 0) - light * plane.y,
                  vector_xyzw(0, 0, d, 0) - light * plane.z, vector_xyzw(0, 0, 0, d) - light * plane.w);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/math_matrix_matrix", _ZN4math6matrix9trackballEffbbffRNS_11vector_xyzwE);

float math::matrix::determinant3() const
{
    return (*this)[0][0] * (*this)[1][1] * (*this)[2][2] + (*this)[1][0] * (*this)[2][1] * (*this)[0][2] + (*this)[2][0] * (*this)[0][1] * (*this)[1][2]
         - (*this)[2][0] * (*this)[1][1] * (*this)[0][2] - (*this)[1][0] * (*this)[0][1] * (*this)[2][2] - (*this)[0][0] * (*this)[2][1] * (*this)[1][2];
}

math::matrix math::matrix::inverse3() const
{
    float zero = 0;
    float det = determinant3();
    if (det == zero)
        return Identity();
    det = 1.0f / det;
    return matrix(vector_xyzw(((*this)[1][1] * (*this)[2][2] - (*this)[2][1] * (*this)[1][2]) * det, -((*this)[0][1] * (*this)[2][2] - (*this)[2][1] * (*this)[0][2]) * det,
                              ((*this)[0][1] * (*this)[1][2] - (*this)[1][1] * (*this)[0][2]) * det, 0),
                  vector_xyzw(-((*this)[1][0] * (*this)[2][2] - (*this)[2][0] * (*this)[1][2]) * det, ((*this)[0][0] * (*this)[2][2] - (*this)[2][0] * (*this)[0][2]) * det,
                              -((*this)[0][0] * (*this)[1][2] - (*this)[1][0] * (*this)[0][2]) * det, 0),
                  vector_xyzw(((*this)[1][0] * (*this)[2][1] - (*this)[2][0] * (*this)[1][1]) * det, -((*this)[0][0] * (*this)[2][1] - (*this)[2][0] * (*this)[0][1]) * det,
                              ((*this)[0][0] * (*this)[1][1] - (*this)[1][0] * (*this)[0][1]) * det, 0),
                  vector_xyzw(0, 0, 0, 1.0f));
}

math::matrix math::matrix::inverseON() const
{
    const matrix &rt = matrix_from_rows(matrix_row(r[0].x, r[1].x, r[2].x, 0), matrix_row(r[0].y, r[1].y, r[2].y, 0),
                                        matrix_row(r[0].z, r[1].z, r[2].z, 0), matrix_row(0, 0, 0, 1.0f));
    const vector_xyzw &t = r[3];
    return Translation(-t.x, -t.y, -t.z) * rt;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/math_matrix_matrix", _ZNK4math6matrix7inverseEv);

math::matrix math::matrix::transpose() const
{
    return matrix(vector_xyzw(r[0][0], r[1][0], r[2][0], r[3][0]), vector_xyzw(r[0][1], r[1][1], r[2][1], r[3][1]),
                  vector_xyzw(r[0][2], r[1][2], r[2][2], r[3][2]), vector_xyzw(r[0][3], r[1][3], r[2][3], r[3][3]));
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/math_matrix_matrix", _ZN4math6matrix13EulerRotationEfffNS_13RotationOrderE);

math::matrix math::matrix::EulerRotation(vector_xyz v, RotationOrder o)
{
    return EulerRotation(v.x, v.y, v.z, o);
}

math::vector_xyz math::matrix::eulerAngles(RotationOrder o) const
{
    switch (o) {
    default:
    case 0: return eulerAnglesXYZ();
    case 1: return eulerAnglesXZY();
    case 2: return eulerAnglesYZX();
    case 3: return eulerAnglesYXZ();
    case 4: return eulerAnglesZXY();
    case 5: return eulerAnglesZYX();
    }
}

math::vector_xyz math::matrix::eulerAnglesXYZ() const
{
    vector_xyz v;
    if (r[2].x < 1.0f) {
        float x, y;
        if (r[2].x > -1.0f) {
            x = safe_atan2f(-r[2].y, r[2].z);
            y = safe_asinf(r[2].x);
            v.z = safe_atan2f(-r[1].x, r[0].x);
        } else {
            x = -safe_atan2f(r[0].y, r[1].y);
            y = -1.57079637f;
            v.z = 0;
        }
        v.x = x;
        v.y = y;
    } else {
        v.x = safe_atan2f(r[0].y, r[1].y);
        v.y = 1.57079637f;
        v.z = 0;
    }
    return v;
}

math::vector_xyz math::matrix::eulerAnglesXZY() const
{
    vector_xyz v;
    float x, z;
    if (r[1].x < 1.0f) {
        if (r[1].x > -1.0f) {
            x = safe_atan2f(r[1].z, r[1].y);
            z = safe_asinf(-r[1].x);
            v.y = safe_atan2f(r[2].x, r[0].x);
            v.x = x;
            v.z = z;
        } else {
            x = safe_atan2f(r[0].z, r[2].z);
            z = 1.57079637f;
            v.x = x;
            v.z = z;
            v.y = 0;
        }
    } else {
        x = safe_atan2f(-r[0].z, r[2].z);
        z = -1.57079637f;
        v.x = x;
        v.z = z;
        v.y = 0;
    }
    return v;
}

math::vector_xyz math::matrix::eulerAnglesYXZ() const
{
    vector_xyz v;
    float y, x;
    if (r[2].y < 1.0f) {
        if (r[2].y > -1.0f) {
            y = safe_atan2f(r[2].x, r[2].z);
            x = safe_asinf(-r[2].y);
            v.z = safe_atan2f(r[0].y, r[1].y);
            v.x = x;
            v.y = y;
        } else {
            y = safe_atan2f(r[1].x, r[0].x);
            x = 1.57079637f;
            v.y = y;
            v.x = x;
            v.z = 0;
        }
    } else {
        y = safe_atan2f(-r[1].x, r[0].x);
        x = -1.57079637f;
        v.y = y;
        v.x = x;
        v.z = 0;
    }
    return v;
}

math::vector_xyz math::matrix::eulerAnglesYZX() const
{
    vector_xyz v;
    if (r[0].y < 1.0f) {
        float y, z;
        if (r[0].y > -1.0f) {
            y = safe_atan2f(-r[0].z, r[0].x);
            z = safe_asinf(r[0].y);
            v.x = safe_atan2f(-r[2].y, r[1].y);
        } else {
            y = -safe_atan2f(r[1].z, r[2].z);
            z = -1.57079637f;
            v.x = 0;
        }
        v.y = y;
        v.z = z;
    } else {
        v.y = safe_atan2f(r[1].z, r[2].z);
        v.z = 1.57079637f;
        v.x = 0;
    }
    return v;
}

math::vector_xyz math::matrix::eulerAnglesZXY() const
{
    vector_xyz v;
    if (r[1].z < 1.0f) {
        float z, x;
        if (r[1].z > -1.0f) {
            z = safe_atan2f(-r[1].x, r[1].y);
            x = safe_asinf(r[1].z);
            v.y = safe_atan2f(-r[0].z, r[2].z);
        } else {
            z = -safe_atan2f(r[2].x, r[0].x);
            x = -1.57079637f;
            v.y = 0;
        }
        v.x = x;
        v.z = z;
    } else {
        v.z = safe_atan2f(r[2].x, r[0].x);
        v.x = 1.57079637f;
        v.y = 0;
    }
    return v;
}

math::vector_xyz math::matrix::eulerAnglesZYX() const
{
    vector_xyz v;
    float z, y;
    if (r[0].z < 1.0f) {
        if (r[0].z > -1.0f) {
            z = safe_atan2f(r[0].y, r[0].x);
            y = safe_asinf(-r[0].z);
            v.x = safe_atan2f(r[1].z, r[2].z);
        } else {
            z = -safe_atan2f(r[1].x, r[2].x);
            y = 1.57079637f;
            v.x = 0;
        }
        v.y = y;
        v.z = z;
    } else {
        z = safe_atan2f(-r[1].x, -r[2].x);
        y = -1.57079637f;
        v.z = z;
        v.y = y;
        v.x = 0;
    }
    return v;
}

bool math::matrix::isCoordSys(float eps) const
{
    bool res = false;
    if (0 < dot(cross(r[0], r[1]), r[2]) && fabsf(length(r[0]) - 1.0f) < eps && fabsf(length(r[1]) - 1.0f) < eps
        && fabsf(length(r[2]) - 1.0f) < eps && fabsf(dot(r[0], r[1])) < eps && fabsf(dot(r[1], r[2])) < eps
        && fabsf(dot(r[2], r[0])) < eps && r[3].w == 1.0f)
        res = true;
    return res;
}

static inline math::vector_xyzw fcs_normalize(const math::vector_xyzw &v)
{
    float l = math::length(v);
    return v * (l == 0 ? 0 : 1.0f / l);
}
math::matrix math::matrix::fixedCoordSys() const
{
    matrix m;
    m.r[0] = fcs_normalize(r[0]);
    vector_xyzw &z = m.r[2];
    z = fcs_normalize(cross(m.r[0], r[1]));
    vector_xyzw &y = m.r[1];
    y = cross(m.r[2], m.r[0]);
    vector_xyzw &w = m.r[3];
    w = r[3];
    return m;
}

void math::matrix::print(std::string a, std::string b) const
{
    std::cout << a << "\t" << (*this)[0][0] << "\t" << (*this)[1][0] << "\t" << (*this)[2][0] << "\t" << (*this)[3][0] << "\n" << "\t" << (*this)[0][1] << "\t" << (*this)[1][1] << "\t" << (*this)[2][1] << "\t" << (*this)[3][1] << "\n" << "\t" << (*this)[0][2] << "\t" << (*this)[1][2] << "\t" << (*this)[2][2] << "\t" << (*this)[3][2] << "\n" << "\t" << (*this)[0][3] << "\t" << (*this)[1][3] << "\t" << (*this)[2][3] << "\t" << (*this)[3][3] << "\n" << b;
}
