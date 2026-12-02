/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_INTERP
#include "../main.hpp"
#include <fstream>

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN7glutils20PositioningInterfaceC2Ev\n_GLOBAL__I__ZN7glutils20PositioningInterfaceC2Ev = _GLOBAL__I__ZN7glutils20PositioningInterfaceC2Ev__asm");
__asm__(".globl _GLOBAL__D__ZN7glutils20PositioningInterfaceC2Ev\n_GLOBAL__D__ZN7glutils20PositioningInterfaceC2Ev = _GLOBAL__D__ZN7glutils20PositioningInterfaceC2Ev__asm");

extern "C" const char D_001627D0[]; /* "\n" */
extern "C" const char D_001627E4[]; /* " " */

glutils::PositioningInterface::PositioningInterface()
    : _frame(math::vector_xyz(0, 0, 0), math::quaternion(0, 0, 0, 1))
{
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_PositioningInterface", _ZN7glutils20PositioningInterfaceD2Ev);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_PositioningInterface", _ZN7glutils20PositioningInterfaceD1Ev);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_PositioningInterface", _ZN7glutils20PositioningInterfaceD0Ev);

const math::matrix &glutils::PositioningInterface::get_transform() const
{
    return _transform;
}

const math::matrix &glutils::PositioningInterface::get_inverse_transform() const
{
    return _inverse;
}

void glutils::PositioningInterface::set_transform(math::matrix m)
{
    _transform = m;
    _inverse = _transform.inverseON();
    math::Frame f;
    const math::vector_xyzw &t = _transform.r[3];
    f.pos.x = t.x; f.pos.y = t.y; f.pos.z = t.z;
    math::quaternion q(_transform);
    f.rot = q;
    _frame = f;
}

void glutils::PositioningInterface::set_inverse_transform(math::matrix m)
{
    _inverse = m;
    _transform = _inverse.inverseON();
    math::Frame f;
    const math::vector_xyzw &t = _transform.r[3];
    f.pos.x = t.x; f.pos.y = t.y; f.pos.z = t.z;
    f.rot = math::quaternion(_transform);
    _frame = f;
}

void glutils::PositioningInterface::set_callback() {
}

extern "C" const char D_001627B8[], D_001627D4[];
void glutils::PositioningInterface::save(std::string name)
{
    std::fstream f;
    f.open(name.c_str(), std::ios::out);
    if (!f.is_open()) {
        common::Log() << D_001627B8 << name << D_001627D0;
        return;
    }
    print(f);
    f.close();
    common::Log() << D_001627D4 << name << D_001627D0;
}

void glutils::PositioningInterface::print(std::ostream &os)
{
    const math::vector_xyz &p = _frame.pos;
    const math::quaternion &q = _frame.rot;
    os << p.x << D_001627E4;
    os << p.y << D_001627E4;
    os << p.z << D_001627E4;
    os << q.x << D_001627E4;
    os << q.y << D_001627E4;
    os << q.z << D_001627E4;
    os << q.w << D_001627E4;
    os.flush();
    os << D_001627D0;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_PositioningInterface", _ZN7glutils20PositioningInterface4loadESs);

/* the product as this unit inlines it (Translation(pos) * rotation: rows of b combine the rows of a) */
namespace math {
inline matrix operator*(const matrix &a, const matrix &b)
{
    matrix r;
    r.r[0] = a.r[0] * b.r[0].x + a.r[1] * b.r[0].y + a.r[2] * b.r[0].z + a.r[3] * b.r[0].w;
    r.r[1] = a.r[0] * b.r[1].x + a.r[1] * b.r[1].y + a.r[2] * b.r[1].z + a.r[3] * b.r[1].w;
    r.r[2] = a.r[0] * b.r[2].x + a.r[1] * b.r[2].y + a.r[2] * b.r[2].z + a.r[3] * b.r[2].w;
    r.r[3] = a.r[0] * b.r[3].x + a.r[1] * b.r[3].y + a.r[2] * b.r[3].z + a.r[3] * b.r[3].w;
    return r;
}
}
void glutils::PositioningInterface::set(math::Frame f)
{
    set_transform(math::matrix::Translation(f.pos) * math::matrix(f.rot));
    set_callback();
}

math::Frame glutils::PositioningInterface::get() const
{
    return _frame;
}

const math::matrix &glutils::PositioningInterface::getTransformInverse() const
{
    return _inverse;
}

const math::matrix &glutils::PositioningInterface::getTransform() const
{
    return _transform;
}

/* the object's linkonce tail (thunks) in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZThn8_N7glutils20PositioningInterfaceD1Ev)
    DEMO_LINKONCE(_ZThn8_N7glutils20PositioningInterfaceD0Ev)
    DEMO_LINKONCE(_ZThn8_N7glutils20PositioningInterface3setEN4math5FrameE)
    DEMO_LINKONCE(_ZThn8_NK7glutils20PositioningInterface3getEv)
);

#undef INCLUDE_ASM
#define INCLUDE_ASM(FOLDER, NAME) INCLUDE_ASM_LINKONCE(FOLDER, NAME)

/* the object's weak tail (linkonce copies), still asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE
INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_PositioningInterface", _ZThn8_N7glutils20PositioningInterfaceD1Ev);
INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/glutils_PositioningInterface", _ZThn8_N7glutils20PositioningInterfaceD0Ev);
