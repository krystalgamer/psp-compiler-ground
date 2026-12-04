/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" {
unsigned sceKernelGetGPI();
}
struct mallinfo {
    int arena, ordblks, smblks, hblks, hblkhd, usmblks, fsmblks, uordblks, fordblks, keepcost;
};
extern "C" struct mallinfo mallinfo();
namespace cognac {
int getExtendedLogging();
int getDisplayHeap();
int getUnlockAll();
int getHeapUsage();
int getTotalHeapSize();
int getHeapKeepCost();
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _Z41__static_initialization_and_destruction_0ii_3EA10);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac13getDisplayFPSEv);

int cognac::getExtendedLogging()
{
    return (sceKernelGetGPI() & 0x21) == 0x21;
}

int cognac::getDisplayHeap()
{
    return sceKernelGetGPI() & 4;
}

int cognac::getUnlockAll()
{
    return sceKernelGetGPI() & 8;
}

int cognac::getHeapUsage()
{
    struct mallinfo mi;
    mi = mallinfo();
    return mi.uordblks;
}

int cognac::getTotalHeapSize()
{
    struct mallinfo mi;
    mi = mallinfo();
    return mi.arena;
}

int cognac::getHeapKeepCost()
{
    struct mallinfo mi;
    mi = mallinfo();
    return mi.keepcost;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac27getHeapFragmentationPercentEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac12logHeapStatsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac21getProcessMemoryUsageEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac13initMemoryLogEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac9logMemoryEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac18logBriefMemoryInfoEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac15enableMemoryLogEb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac18isMemoryLogEnabledEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac10initLibcIOEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac13runPythonFileEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac9runCognacEiPPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac19debugPrintOpenFilesEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac22debugCloseAllOpenFilesEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac11debugPrintfEPKcz);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _GLOBAL__I__ZN6cognac13getDisplayFPSEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _GLOBAL__D__ZN6cognac13getDisplayFPSEv);
