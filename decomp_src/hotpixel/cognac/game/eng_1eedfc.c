/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
unsigned computeCheckSum(const char *, unsigned);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1eedfc", _Z41__static_initialization_and_destruction_0ii_1EEDFC);

unsigned cognac::computeCheckSum(const char *s, unsigned n)
{
    unsigned h = 5381;
    for (unsigned i = 0; i < n; i++)
        h = h * 33 + *s++;
    return h & 0x7FFFFFFF;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1eedfc", _ZN6cognac15computeCheckSumERSij);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1eedfc", _GLOBAL__I__ZN6cognac15computeCheckSumEPKcj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1eedfc", _GLOBAL__D__ZN6cognac15computeCheckSumEPKcj);
