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

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/sh_SphericalRGBFn", _ZNK2sh14SphericalRGBFn6eval_bEffRfS1_S1_if);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/sh_SphericalRGBFn", _ZNK2sh14SphericalRGBFn21write_image_cube_faceER10FloatImageijif);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/sh_SphericalRGBFn", _ZNK2sh14SphericalRGBFn11saveCubeMapEPKcPPN8textures7TextureEjif);

extern const char D_00173F3C[], D_00173F5C[], D_00173F7C[], D_0017400C[], D_00174030[], D_00174054[], D_00173F94[], D_00174060[], D_00174064[];
extern const char saveAngularMap_PF[] __asm__("_ZZNK2sh14SphericalRGBFn14saveAngularMapEbPKcPN8textures7TextureEjifE19__PRETTY_FUNCTION__");
#define SRF_ASSERT(c, s, line, msg) \
    do if (!(c)) { \
        common::common_internal::assert_display(D_00173F3C, s, D_00173F5C, saveAngularMap_PF, line, msg); \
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
            SRF_ASSERT(theta >= 0.f && theta <= 3.14159265f, D_0017400C, 197, D_00173F7C);
            SRF_ASSERT(phi >= 0.f && phi <= 6.2831853f, D_00174030, 198, D_00173F7C);
            float r, g, b;
            eval(theta, phi, r, g, b);
            *p = ABGR_FLOAT(r, g, b, 0);
        }
    }
    im.blur(blur, sigma);
    std::string fn(name);
    fn += gz ? D_00174054 : D_00173F94;
    if (!gz) {
        textures::Texture t;
        im.copy(t);
        if (name)
            t.save(fn.c_str());
        if (tex)
            tex->swap(t);
    } else {
        SRF_ASSERT(0, D_00174060, 239, D_00174064);
    }
}
