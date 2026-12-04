/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" {
extern unsigned char *_mem_stack_address;
}
namespace cognac {
int getMaximumStackUsage();
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_274d0", _Z41__static_initialization_and_destruction_0ii_274D0);

int cognac::getMaximumStackUsage()
{
    int n = 0;
    unsigned char *p = _mem_stack_address;
    while (*p == 0x56) {
        p++;
        n++;
    }
    return 0x18000 - n;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_274d0", _zslide_start);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_274d0", _GLOBAL__I__ZN6cognac19pspMemory_heapSpaceE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_274d0", _GLOBAL__D__ZN6cognac19pspMemory_heapSpaceE);
