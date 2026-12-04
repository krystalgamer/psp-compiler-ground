/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
#include <new>
namespace cognac {
struct V3D {
    float x, y, z, w;
};
}
extern "C" { extern const char D_00316F68[]; }
/* STAND-IN: PhysicProfile D1/D0 (virtual dtor, three vector<V3D> members) via a shadow struct */
struct ShPP {
    const void *vptr;
    int f4, f8, fC;
    std::vector<cognac::V3D> v10, v1C, v28;
    ~ShPP() { vptr = D_00316F68; }
};
extern void hp_pp_d1(ShPP *) __asm__("_ZN6cognac13PhysicProfileD1Ev");
void hp_pp_d1(ShPP *p)
{
    p->~ShPP();
}

extern void hp_pp_d0(ShPP *) __asm__("_ZN6cognac13PhysicProfileD0Ev");
void hp_pp_d0(ShPP *p)
{
    p->~ShPP();
    ::operator delete(p);
}
