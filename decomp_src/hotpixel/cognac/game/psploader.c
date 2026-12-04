/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

extern "C" int sceKernelDeleteThread(int);
namespace cognac {
struct PspLoader {
    char p0[4];
    char box[8];
    int thread;
    char p10[0x24 - 0x10];
    char flag[4];
    void shutdown();
};
}
extern "C" void cog_box_release(void *) __asm__("_ZN6cognac13PspMessageBoxIPNS_11CacheObjectEE7releaseEv");
extern "C" void cog_flag_release(void *) __asm__("_ZN6cognac12PspEventFlag7releaseEv");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoaderC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoaderC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoaderD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoaderD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoaderD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader4initEv);

namespace cognac {
void PspLoader::shutdown()
{
    if (thread > 0) {
        sceKernelDeleteThread(thread);
        cog_flag_release(flag);
        cog_box_release(box);
        thread = -1;
    }
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader4loadERNS_11CacheObjectE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader8loadSyncERNS_11CacheObjectE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader4syncERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader4mainEjPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader6doLoadEPNS_11CacheObjectE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader8openFileEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader8readFileEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader9closeFileEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader11getFileSizeEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1B1C\n_Z41__static_initialization_and_destruction_0ii_1B1C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9PspLoaderC2Ev\n_GLOBAL__I__ZN6cognac9PspLoaderC2Ev = _GLOBAL__I__ZN6cognac9PspLoaderC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac9PspLoaderC2Ev\n_GLOBAL__D__ZN6cognac9PspLoaderC2Ev = _GLOBAL__D__ZN6cognac9PspLoaderC2Ev__asm\n");
}
