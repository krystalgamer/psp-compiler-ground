/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfileC1EfiiNS0_10PropertiesE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfileC2ERKS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfileC1ERKS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile7setSizeEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile18integratePositionsERNS_12StrideVectorI5RwV3dEE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile14removeParticleEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/physicprofile", _ZN6cognac13PhysicProfile12addParticlesEi);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1ED1E8\n_Z41__static_initialization_and_destruction_0ii_1ED1E8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE\n_GLOBAL__I__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE = _GLOBAL__I__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE__asm\n"
            ".globl _GLOBAL__D__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE\n_GLOBAL__D__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE = _GLOBAL__D__ZN6cognac13PhysicProfileC2EfiiNS0_10PropertiesE__asm\n");
}
