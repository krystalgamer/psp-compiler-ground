/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define SGL_LINKONCE_FunctionEvaluator 1
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN2sh3EnvC2ENS_4Args3EnvE");
__asm__(".globl _GLOBAL__D__ZN2sh3EnvC2ENS_4Args3EnvE");

extern "C" const char D_0016F3C4[], D_0016F3C8[], D_0016F3CC[], D_0016F3D4[], D_0016F3E8[], D_0016F3EC[];
extern const char Env_dtor_name[] __asm__("_ZZN2sh3EnvD1EvE19__PRETTY_FUNCTION__");

sh::Env::Env(Args::Env args) : _args(args)
{
    switch (_args.type) {
    case 0:
        if (_args.name.empty())
            _args.name = D_0016F3CC;
        break;
    case 1:
        if (_args.name.empty())
            _args.name = D_0016F3D4;
        break;
    case 2:
        break;
    }
    if (!_args.dir.empty()) {
        std::string path(_args.dir);
        if (path.c_str()[path.length() - 1] != '/')
            path += D_0016F3C8;
        path += _args.name;
        _args.name = path;
    }
    std::string name(_args.name);
    std::string sh_name(_args.name);
    sh_name += D_0016F3C4;
    _cube.setBasename(_args.name.c_str());
    _cube_blur.setBasename(sh_name.c_str());
    _cube.setCubeSize(_args.cube_size);
}

sh::Env::~Env()
{
    common::Log() << Env_dtor_name << D_0016F3E8 << _args.name.c_str() << D_0016F3EC;
}

void sh::Env::draw(bool b)
{
    if (b)
        _cube.draw(false);
    else
        _cube_blur.draw(false);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sh_Env", _ZN2sh3Env4loadEb);

/* inline member: .gnu.linkonce.t, after FunctionEvaluator's and CIEClearSky's dtors */
static inline float cie_luminance(float ct, float gamma)
{
    float l = expf(gamma * -3.0f) * 10.0f + 0.91f + cosf(gamma) * 0.45f * cosf(gamma);
    if (!(fabsf(ct) < 1e-4f))
        l *= 1.0f - expf(-0.32f / ct);
    return l;
}
SGL_LINKONCE_BEGIN
inline void sh::CIEClearSky::eval(float theta, float phi, float &r, float &g, float &b) const
{
    if (_convert) {
        math::SphericalCoord sc(theta, phi);
        math::vector_xyzw v(sc._dir.x, -sc._dir.z, sc._dir.y, 0);
        math::vector_xyzw p = v;
        p.z = 0;
        theta = math::angle::BetweenTwoVectors(math::vector_xyzw::Z(), v);
        phi = math::angle::BetweenTwoVectors2(math::vector_xyzw::X(), p);
    }
    if (theta > 1.5707963705f) {
        r = g = b = 0;
        return;
    }
    math::SphericalCoord sun(_sun_theta, 0);
    math::SphericalCoord dir(theta, phi);
    float gamma = math::angle::BetweenTwoVectors(sun._dir, dir._dir);
    float y = _zenith * cie_luminance(cosf(theta), gamma) / cie_luminance(1, _sun_theta);
    r = 1.0f - expf(-_turbidity * y * _r);
    g = 1.0f - expf(-_turbidity * y * _g);
    b = 1.0f - expf(-_turbidity * y * _b);
}
SGL_LINKONCE_END
