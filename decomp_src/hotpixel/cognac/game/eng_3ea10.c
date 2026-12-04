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
int getProcessMemoryUsage();
void debugPrintf(const char *, ...);
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct FILE;
struct _reent {
    int e;
    FILE *in, *out, *err;
};
extern "C" {
_reent *__getreent();
FILE *fopen(const char *, const char *);
int fprintf(FILE *, const char *, ...);
int fclose(FILE *);
extern const char D_002E6A9C[], D_002E6AB0[], D_002E6AB4[], D_002E6A44[], D_002E6A48[], D_002E6C10[], D_002E6C20[], D_002E6C34[], D_002E6C40[], D_002E6C58[];
extern const char fn_enableMemoryLog[] __asm__("_ZZN6cognac15enableMemoryLogEbE8__func__");
}
namespace cognac {
extern volatile bool memoryLogEnabled;
void initMemoryLog();
void enableMemoryLog(bool);
int isMemoryLogEnabled();
void initLibcIO();
int getDisplayFPS();
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _Z41__static_initialization_and_destruction_0ii_3EA10);

int cognac::getDisplayFPS()
{
    return sceKernelGetGPI() & 2;
}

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
void cognac::initMemoryLog()
{
    FILE *f = fopen(D_002E6A9C, D_002E6AB0);
    fprintf(f, D_002E6AB4);
    fclose(f);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac9logMemoryEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac18logBriefMemoryInfoEv);

void cognac::enableMemoryLog(bool)
{
    memoryLogEnabled = !memoryLogEnabled;
    zs::PspZslideLog::getInstance()->log(D_002E6C20, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0xCD, fn_enableMemoryLog, D_002E6A44, memoryLogEnabled ? D_002E6C10 : D_002E6C34);
}

int cognac::isMemoryLogEnabled()
{
    int b = memoryLogEnabled; return b;
}

void cognac::initLibcIO()
{
    fprintf(__getreent()->out, D_002E6C40);
    fprintf(__getreent()->err, D_002E6C58);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac13runPythonFileEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac9runCognacEiPPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac19debugPrintOpenFilesEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _ZN6cognac22debugCloseAllOpenFilesEv);

extern "C" int vsnprintf(char *, unsigned, const char *, __builtin_va_list);
extern "C" unsigned strlen(const char *);
extern "C" void sceKernelPrintf(const char *);
extern "C" char debugPrintfBuffer[0x1000] __asm__("_ZZN6cognac11debugPrintfEPKczE6buffer");
void cognac::debugPrintf(const char *fmt, ...)
{
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    vsnprintf(debugPrintfBuffer, 0xFFF, fmt, ap);
    unsigned n = strlen(debugPrintfBuffer);
    debugPrintfBuffer[n] = '\n';
    debugPrintfBuffer[n + 1] = 0;
    sceKernelPrintf(debugPrintfBuffer);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _GLOBAL__I__ZN6cognac13getDisplayFPSEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3ea10", _GLOBAL__D__ZN6cognac13getDisplayFPSEv);
