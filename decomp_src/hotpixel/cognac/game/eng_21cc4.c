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
    void init();
    void shutdown();
    void writeToConsole(const char *, unsigned);
    LogLevel getLogVerbosity();
    void setLogVerbosity(LogLevel);
    PspZslideLog();
    static PspZslideLog *getInstance();
    int pad0;
    LogLevel verbosity;
    char pad1[0x10];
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog3logEPKcNS0_9LogOutputENS_8LogLevelES2_iS2_S2_z);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog10writeToLogENS0_9LogOutputEPKcj);

void PspZslideLog::writeToConsole(const char *, unsigned)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog19appendToMemStickLogEPKcj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog16writeToKernelTTYEPKcj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_21cc4", _ZN2zs12PspZslideLog8shutdownEv);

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
