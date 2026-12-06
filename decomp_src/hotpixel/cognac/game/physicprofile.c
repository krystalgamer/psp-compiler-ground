/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>
namespace cognac {
struct V3D {
    V3D() : x(0), y(0), z(0) {}
    float x, y, z, w;
};
class PhysicProfile {
public:
    enum Properties { P0 = 0 };
    struct PropertiesOld {
        int a, b;
    };
    PhysicProfile(float, int, int, Properties);
    PhysicProfile(const PhysicProfile &);
    bool removeParticle(int);
    virtual ~PhysicProfile();
    int f4;
    float f8, fC;
    std::vector<V3D> v10, v1C, v28;
    int f34, f38;
};
}
using namespace cognac;
template <> void std::vector<V3D>::reserve(unsigned);

PhysicProfile::PhysicProfile(float f, int n, int cap, Properties p) : f4(n), f8(f), fC(-1.0f), v10(n), v1C(n), v28(n), f34(p), f38(0)
{
    v1C.reserve(cap);
    v10.reserve(cap);
    v28.reserve(cap);
}



PhysicProfile::PhysicProfile(const PhysicProfile &o) : f4(o.f4), f8(o.f8), fC(o.fC)
{
    v10 = o.v10;
    v1C = o.v1C;
    v28 = o.v28;
    f34 = o.f34;
    f38 = o.f38;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile7setSizeEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile18integratePositionsERNS_12StrideVectorI5RwV3dEE);

bool PhysicProfile::removeParticle(int i)
{
    if (i < 0 || i >= f4)
        return false;
    v1C[i] = v1C.back();
    v1C.pop_back();
    v10[i] = v10.back();
    v10.pop_back();
    v28[i] = v28.back();
    v28.pop_back();
    f4--;
    return true;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile12addParticlesEi);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1ED1E8\n_Z41__static_initialization_and_destruction_0ii_1ED1E8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE\n_GLOBAL__I__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE = _GLOBAL__I__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE__asm\n"
            ".globl _GLOBAL__D__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE\n_GLOBAL__D__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE = _GLOBAL__D__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE__asm\n");
}
