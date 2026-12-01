/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if\n_GLOBAL__I__ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if = _GLOBAL__I__ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if__asm");
__asm__(".globl _GLOBAL__D__ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if\n_GLOBAL__D__ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if = _GLOBAL__D__ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if__asm");

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sh_SphericalRGBFn", _ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if);

extern const char D_00171014[], D_00171020[], D_00171058[], D_00171034[], D_00171054[];
extern const char write_image_cube_face_PF[] __asm__("_ZZNK2sh14SphericalRGBFn21write_image_cube_faceER10FloatImageijifE19__PRETTY_FUNCTION__");
#define WCF_ASSERT(c, s, line) \
    do if (!(c)) { \
        common::common_internal::assert_display(D_00171014, s, D_00171034, write_image_cube_face_PF, line, D_00171054); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    } while (0)

void sh::SphericalRGBFn::write_image_cube_face(FloatImage &_Im, int face, unsigned int _Size, int n, float sigma) const
{
    const math::matrix &M = *(const math::matrix *)CubeMap::GetFaceTransform(face);
    _Im.resize(_Size, _Size);
    const math::vector_xyzw X(1.0f, 0, 0, 0);
    const math::vector_xyzw Z(0, 0, 1.0f, 0);
    float d = 1.0f / _Size;
    WCF_ASSERT(_Size == _Im.nx(), D_00171020, 87);
    WCF_ASSERT(_Size == _Im.ny(), D_00171058, 88);
    ABGR_FLOAT *p = _Im.addr();
    for (unsigned int j = 0; j != _Size; j++) {
        float v = d * 0.5f + j * d;
        for (unsigned int i = 0; i != _Size; i++) {
            float u = d * 0.5f + i * d;
            math::vector_xyzw dir(1.0f, -2.0f * u + 1.0f, -2.0f * v + 1.0f, 0);
            dir.normalize();
            dir = dir * M;
            math::vector_xyzw h = dir;
            float zero = 0;
            h.z = zero;
            h.normalize();
            float phi = math::wrap(math::angle::BetweenTwoVectors2(X, h), 0, 6.2831853f);
            float theta = math::wrap(math::angle::BetweenTwoVectors(Z, dir), 0, 3.14159265f);
            float r, g, b;
            eval_b(theta, phi, r, g, b, n, sigma);
            *p = ABGR_FLOAT(r, g, b, 0);
            p++;
        }
    }
}


extern const char D_0017106C[];

void sh::SphericalRGBFn::saveCubeMap(const char *name, textures::Texture **tex, unsigned int size, int n, float sigma) const
{
    textures::Texture t(size, size, textures::FORMAT_1);
    FloatImage im;
    for (int f = 0; f < 6; f++) {
        write_image_cube_face(im, f, size, n, sigma);
        im.copy(t);
        if (name) {
            std::string fn(name);
            fn += CubeMap::GetFaceName(f);
            fn += D_0017106C;
            t.save(fn.c_str());
        }
        if (tex && tex[f])
            tex[f]->swap(t);
    }
}

extern const char D_00171014[], D_00171034[], D_00171054[], D_001710E4[], D_00171108[], D_0017112C[], D_0017106C[], D_00171138[], D_0017113C[];
extern const char saveAngularMap_PF[] __asm__("_ZZNK2sh14SphericalRGBFn14saveAngularMapEbPKcPN8textures7TextureEjifE19__PRETTY_FUNCTION__");
#define SRF_ASSERT(c, s, line, msg) \
    do if (!(c)) { \
        common::common_internal::assert_display(D_00171014, s, D_00171034, saveAngularMap_PF, line, msg); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    } while (0)

void sh::SphericalRGBFn::saveAngularMap(bool gz, const char *name, textures::Texture *tex, unsigned int size, int blur, float sigma) const
{
    FloatImage im(size, size);
    ABGR_FLOAT *p = im.addr();
    for (unsigned int j = 0; j != im.ny(); j++) {
        for (unsigned int i = 0; i != im.nx(); i++, p++) {
            /* the original t_array2d::nx()/ny() return unsigned (unsigned int-to-float conversions) */
            float x = i / ((unsigned)im.nx() - 1.0f) * 2 - 1.0f;
            float y = j / ((unsigned)im.ny() - 1.0f) * 2 - 1.0f;
            float r0 = sqrtf(x * x + y * y);
            *p = ABGR_FLOAT(0, 0, 0, 0);
            if (r0 > 1.0f)
                continue;
            float phi = atan2f(y, x);
            float theta = sqrtf(x * x + y * y) * 3.14159265f;
            theta = math::wrap(theta, 0, 3.14159265f);
            phi = math::wrap(phi, 0, 6.2831853f);
            SRF_ASSERT(theta >= 0.f && theta <= 3.14159265f, D_001710E4, 197, D_00171054);
            SRF_ASSERT(phi >= 0.f && phi <= 6.2831853f, D_00171108, 198, D_00171054);
            float r, g, b;
            eval(theta, phi, r, g, b);
            *p = ABGR_FLOAT(r, g, b, 0);
        }
    }
    im.blur(blur, sigma);
    std::string fn(name);
    fn += gz ? D_0017112C : D_0017106C;
    if (!gz) {
        textures::Texture t;
        im.copy(t);
        if (name)
            t.save(fn.c_str());
        if (tex)
            tex->swap(t);
    } else {
        SRF_ASSERT(0, D_00171138, 239, D_0017113C);
    }
}
