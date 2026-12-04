/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
class LockObject {
public:
    virtual void lock();
    virtual void unlock();
};
class PspMutex : public LockObject {
public:
    void create();
    void release();
    char pad[0xc];
};
class Lock {
public:
    Lock(LockObject *);
    ~Lock();
    LockObject *obj;
};
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1, LOG_LEVEL_2 = 2, LOG_LEVEL_3 = 3, LOG_LEVEL_4 = 4 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    void init();
    void shutdown();
    void writeToConsole(const char *, unsigned);
    void writeToKernelTTY(const char *, unsigned);
    void writeToLog(LogOutput, const char *, unsigned);
    void appendToMemStickLog(const char *, unsigned);
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
    LogLevel getLogVerbosity();
    void setLogVerbosity(LogLevel);
    PspZslideLog();
    static PspZslideLog *getInstance();
    int pad0;
    LogLevel verbosity;
    int f8, fC;
    char pad1[8];
    cognac::PspMutex mutex;
};
void initLog();
void shutdownLog();
LogLevel getLogVerbosity();
void setLogVerbosity(LogLevel);
void incrementLogVerbosity();
void decrementLogVerbosity();
}
using namespace zs;
extern "C" {
int sceKernelPrintf(const char *, ...);
unsigned sceKernelGetGPI();
extern const char D_002E3340[], D_002E32F4[], D_002E335C[], D_002E33A4[], D_002E3390[];
extern const char fn_zl_init[] __asm__("_ZZN2zs12PspZslideLog4initEvE8__func__");
extern const char fn_zl_shutdown[] __asm__("_ZZN2zs12PspZslideLog8shutdownEvE8__func__");
}
inline void *operator new(unsigned, void *p) { return p; }
extern "C" int atexit(void (*)());
extern PspZslideLog gLog __asm__("_ZZN2zs12PspZslideLog11getInstanceEvE3log");
extern char gLogGuard __asm__("_ZGVZN2zs12PspZslideLog11getInstanceEvE3log");
extern "C" void tcf_log() __asm__("__tcf_0_227D8");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _Z41__static_initialization_and_destruction_0ii_21CC4);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", func_00021D40);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", func_00021D60);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _Z41__static_initialization_and_destruction_0ii_21D80);

void zs::initLog()
{
    PspZslideLog::getInstance()->init();
}

void zs::shutdownLog()
{
    PspZslideLog::getInstance()->shutdown();
}

void zs::setLogVerbosity(LogLevel l)
{
    PspZslideLog::getInstance()->setLogVerbosity(l);
}

LogLevel zs::getLogVerbosity()
{
    return PspZslideLog::getInstance()->getLogVerbosity();
}

void zs::incrementLogVerbosity()
{
    int v = PspZslideLog::getInstance()->getLogVerbosity();
    if (v < 4) {
        LogLevel n = (LogLevel)(v + 1);
        PspZslideLog::getInstance()->setLogVerbosity(n);
    }
}

void zs::decrementLogVerbosity()
{
    int v = PspZslideLog::getInstance()->getLogVerbosity();
    LogLevel n = (LogLevel)(v - 1);
    if (v > 0)
        PspZslideLog::getInstance()->setLogVerbosity(n);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLogC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLogC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLogD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLogD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLogD0Ev);

void PspZslideLog::init()
{
    mutex.create();
    f8 = -1;
    fC = -1;
    getInstance()->log(D_002E3340, LOG_OUT_1, LOG_LEVEL_1, D_002E32F4, 0x5F, fn_zl_init, D_002E335C);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog3logEPKcNS0_9LogOutputENS_8LogLevelES2_iS2_S2_z);

void PspZslideLog::writeToLog(LogOutput, const char *s, unsigned n)
{
    cognac::Lock lock(&mutex);
    switch (sceKernelGetGPI() & 0xC0) {
    case 0:
        writeToConsole(s, n);
        break;
    case 0x40:
        writeToKernelTTY(s, n);
        break;
    case 0x80:
        break;
    case 0xC0:
        writeToKernelTTY(s, n);
        appendToMemStickLog(s, n);
        break;
    }
}

void PspZslideLog::writeToConsole(const char *, unsigned)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog19appendToMemStickLogEPKcj);

void PspZslideLog::writeToKernelTTY(const char *s, unsigned n)
{
    cognac::Lock lock(&mutex);
    sceKernelPrintf(D_002E3390, n, s);
}

void PspZslideLog::shutdown()
{
    getInstance()->log(D_002E33A4, LOG_OUT_1, LOG_LEVEL_1, D_002E32F4, 0xEE, fn_zl_shutdown, D_002E335C);
    mutex.release();
}

void PspZslideLog::setLogVerbosity(LogLevel v)
{
    cognac::Lock l(&mutex);
    verbosity = v;
}

LogLevel PspZslideLog::getLogVerbosity()
{
    cognac::Lock l(&mutex);
    return verbosity;
}

PspZslideLog *PspZslideLog::getInstance()
{
    if (!gLogGuard) {
        new (&gLog) PspZslideLog;
        gLogGuard = 1;
        atexit(tcf_log);
    }
    return &gLog;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", __tcf_0_227D8);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _GLOBAL__I__ZN2zs7initLogEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _GLOBAL__D__ZN2zs7initLogEv);
