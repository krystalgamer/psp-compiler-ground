/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
unsigned sceKernelGetGPI();
}
struct mallinfo {
    int arena, ordblks, smblks, hblks, hblkhd, usmblks, fsmblks, uordblks, fordblks, keepcost;
};
extern "C" struct mallinfo mallinfo();
class CognacParams {
public:
    CognacParams();
    virtual ~CognacParams();
    bool b4, b5, b6, b7, b8, b9, bA, bB, bC, bD;
    int numArgs;
    char **args;
    char *stdoutLog, *stderrLog;
};
int parseArgs(int, char **, CognacParams &);
namespace cognac {
int cognac_main(int, char **);
int getExtendedLogging();
int getDisplayHeap();
int getUnlockAll();
int getHeapUsage();
int getTotalHeapSize();
int getHeapKeepCost();
void logBriefMemoryInfo();
void debugPrintOpenFiles();
int runCognac(int, char **);
void debugCloseAllOpenFiles();
void logHeapStats();
void logMemory();
int getHeapFragmentationPercent();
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
struct CogFile;
struct CogReent {
    int e;
    CogFile *in, *out, *err;
};
extern "C" {
CogReent *cog_getreent() __asm__("__getreent");
CogFile *cog_fopen(const char *, const char *) __asm__("fopen");
int cog_fprintf(CogFile *, const char *, ...) __asm__("fprintf");
int cog_fclose(CogFile *) __asm__("fclose");
extern const char D_002E6A9C[], D_002E6AB0[], D_002E6AB4[], D_002E6A44[] __asm__(".LC11"), D_002E6A48[], D_002E6C10[], D_002E6C20[], D_002E6C34[], D_002E6C40[], D_002E6C58[];
/* STAND-IN: gcse orders the hoisted string-address constants by symbol name; the original names this empty literal .LCn, our D_ placeholder hashes differently (fn/msg s-register order). Define the gcc-style name as an absolute. */
__asm__(".LC11 = 0x002E6A44");
extern const char D_002E6A14[];
extern const char fn_logHeapStats[] __asm__("_ZZN6cognac12logHeapStatsEvE8__func__");
extern const char D_002E6D04[], D_002E6D34[], D_002E6D38[], D_002E6D40[], D_002E6D50[];
extern const char fn_debugPrintOpenFiles[] __asm__("_ZZN6cognac19debugPrintOpenFilesEvE8__func__");
int sceIoGetFdList(int *, int, int *);
void *malloc(unsigned);
void free(void *);
extern const char D_002E6D7C[], D_002E6D9C[], D_002E6DB4[];
extern const char fn_debugCloseAllOpenFiles[] __asm__("_ZZN6cognac22debugCloseAllOpenFilesEvE8__func__");
extern const char D_002E6CC0[], D_002E6CC8[], D_002E6CD4[];
extern const char fn_runCognac[] __asm__("_ZZN6cognac9runCognacEiPPcE8__func__");
extern const char D_002E6BE0[], D_002E6AD4[], D_002E6BC0[], D_002E6BC8[];
int snprintf(char *, unsigned, const char *, ...);
int sceKernelTotalFreeMemSize();
int sceKernelMaxFreeMemSize();
int sceIoOpen(const char *, int, int);
int sceIoWrite(int, const void *, unsigned);
int sceIoClose(int);
unsigned strlen(const char *);
unsigned cog_fwrite(const void *, unsigned, unsigned, CogFile *) __asm__("fwrite");
extern const char fn_logBriefMemoryInfo[] __asm__("_ZZN6cognac18logBriefMemoryInfoEvE8__func__");
extern "C" int sce_newlib_heap_kb_size;
extern const char fn_enableMemoryLog[] __asm__("_ZZN6cognac15enableMemoryLogEbE8__func__");
}
namespace cognac {
volatile bool memoryLogEnabled;
void initMemoryLog();
void enableMemoryLog(bool);
int isMemoryLogEnabled();
void initLibcIO();
void runPythonFile(const char *);
int getDisplayFPS();
}
using namespace cognac;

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

extern const float D_002E69FC, D_002E6A00;
int cognac::getHeapFragmentationPercent()
{
    return (int)((float)(getTotalHeapSize() - getHeapUsage()) * D_002E69FC / (float)getTotalHeapSize());
}

void cognac::logHeapStats()
{
    zs::PspZslideLog::getInstance()->log(D_002E6A14, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x7A, fn_logHeapStats, D_002E6A44, getHeapUsage(), getTotalHeapSize(), getHeapKeepCost(), (int)((float)(getTotalHeapSize() - getHeapUsage()) * D_002E6A00 / (float)getTotalHeapSize()));
}

int cognac::getProcessMemoryUsage()
{
    struct mallinfo mi;
    mi = mallinfo();
    return mi.uordblks;
}
void cognac::initMemoryLog()
{
    CogFile *f = cog_fopen(D_002E6A9C, D_002E6AB0);
    cog_fprintf(f, D_002E6AB4);
    cog_fclose(f);
}

void cognac::logMemory()
{
    if (!memoryLogEnabled)
        return;
    char buf[0x1000];
    struct mallinfo mi;
    mi = mallinfo();
    int pct = (int)((long long)mi.arena * 100 / (sce_newlib_heap_kb_size << 10));
    snprintf(buf, 0xFFF, D_002E6AD4, sceKernelTotalFreeMemSize(), sceKernelMaxFreeMemSize(), pct, mi.arena, mi.ordblks, mi.uordblks, mi.fordblks, mi.keepcost);
    int fd = sceIoOpen(D_002E6BC0, 3, 0);
    sceIoWrite(fd, buf, strlen(buf));
    sceIoClose(fd);
    CogFile *f = cog_fopen(D_002E6A9C, D_002E6BC8);
    cog_fwrite(buf, strlen(buf), 1, f);
    cog_fclose(f);
}

void cognac::logBriefMemoryInfo()
{
    struct mallinfo mi;
    mi = mallinfo();
    int pct = (int)((long long)mi.arena * 100 / (sce_newlib_heap_kb_size << 10));
    zs::PspZslideLog::getInstance()->log(D_002E6BE0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0xC3, fn_logBriefMemoryInfo, D_002E6A44, pct, mi.arena / 1024, sce_newlib_heap_kb_size);
}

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
    cog_fprintf(cog_getreent()->out, D_002E6C40);
    cog_fprintf(cog_getreent()->err, D_002E6C58);
}

void runPythonFile(const char *);
extern "C" int PyRun_SimpleFile(CogFile *, const char *);
extern "C" const char D_002E6C80[], D_002E6C84[], D_002E6C94[], D_002E6CA4[];
extern "C" const char fn_runPythonFile[] __asm__("_ZZN6cognac13runPythonFileEPKcE8__func__");
void cognac::runPythonFile(const char *path)
{
    CogFile *f = cog_fopen(path, D_002E6C80);
    if (!f) {
        zs::PspZslideLog::getInstance()->log(D_002E6C94, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6A48, 0xE3, fn_runPythonFile, D_002E6CA4);
    } else {
        zs::PspZslideLog::getInstance()->log(D_002E6C84, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0xE7, fn_runPythonFile, D_002E6A44, path);
        PyRun_SimpleFile(f, path);
        cog_fclose(f);
    }
}

int cognac::runCognac(int argc, char **argv)
{
    zs::PspZslideLog::getInstance()->log(D_002E6CC0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0xF2, fn_runCognac, D_002E6A44, argc);
    for (int i = 0; i < argc; i++)
        zs::PspZslideLog::getInstance()->log(D_002E6CC8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0xF5, fn_runCognac, D_002E6A44, i, argv[i]);
    CognacParams params;
    parseArgs(argc, argv, params);
    int r = params.b5 ? 0 : cognac_main(argc, argv);
    zs::PspZslideLog::getInstance()->log(D_002E6CD4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x109, fn_runCognac, D_002E6A44, r);
    return r;
}

void cognac::debugPrintOpenFiles()
{
    int *fds = (int *)malloc(0x200);
    if (!fds) {
        zs::PspZslideLog::getInstance()->log(D_002E6D40, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6A48, 0x114, fn_debugPrintOpenFiles, D_002E6D50);
        return;
    }
    int count = 0;
    int n = sceIoGetFdList(fds, 0x80, &count);
    zs::PspZslideLog::getInstance()->log(D_002E6D04, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x11A, fn_debugPrintOpenFiles, D_002E6A44, count);
    for (int i = 0; i < n; i++)
        zs::PspZslideLog::getInstance()->log(D_002E6D34, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x11D, fn_debugPrintOpenFiles, D_002E6A44, fds[i]);
    zs::PspZslideLog::getInstance()->log(D_002E6D38, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x11F, fn_debugPrintOpenFiles, D_002E6A44);
    free(fds);
}

void cognac::debugCloseAllOpenFiles()
{
    int *fds = (int *)malloc(0x200);
    if (!fds) {
        zs::PspZslideLog::getInstance()->log(D_002E6D40, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6A48, 0x12B, fn_debugCloseAllOpenFiles, D_002E6D50);
        return;
    }
    int count = 0;
    int n = sceIoGetFdList(fds, 0x80, &count);
    zs::PspZslideLog::getInstance()->log(D_002E6D7C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x131, fn_debugCloseAllOpenFiles, D_002E6A44, count);
    for (int i = 0; i < n; i++) {
        if (sceIoClose(fds[i]) < 0)
            zs::PspZslideLog::getInstance()->log(D_002E6D9C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x136, fn_debugCloseAllOpenFiles, D_002E6A44, fds[i]);
        else
            zs::PspZslideLog::getInstance()->log(D_002E6DB4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x13A, fn_debugCloseAllOpenFiles, D_002E6A44, fds[i]);
    }
    zs::PspZslideLog::getInstance()->log(D_002E6D38, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E6A48, 0x13D, fn_debugCloseAllOpenFiles, D_002E6A44);
    free(fds);
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3EA10\n_Z41__static_initialization_and_destruction_0ii_3EA10 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13getDisplayFPSEv\n_GLOBAL__I__ZN6cognac13getDisplayFPSEv = _GLOBAL__I__ZN6cognac16memoryLogEnabledE\n"
            ".globl _GLOBAL__D__ZN6cognac13getDisplayFPSEv\n_GLOBAL__D__ZN6cognac13getDisplayFPSEv = _GLOBAL__D__ZN6cognac16memoryLogEnabledE\n");
}
