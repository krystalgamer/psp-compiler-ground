/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include <list>
#include <string>
extern "C" {
extern const char D_002E2388[];
int sceKernelRegisterExitCallback(int);
int sceKernelDeleteCallback(int);
int sceUmdRegisterUMDCallBack(int);
int scePowerRegisterCallback(int, int);
int sceIoDevctl(const char *, int, void *, int, void *, int);
extern const char D_002E23E0[], D_002E2478[], D_002E2788[], D_002E281C[], D_002E2824[], D_002E2434[], D_002E2844[];
extern const char D_002E28FC[], D_002E2904[], D_002E2928[], D_002E295C[], D_002E2960[], D_002E2980[], D_002E2880[], D_002E288C[], D_002E2894[], D_002E28BC[];
extern const char D_002E2728[], D_002E274C[], D_002E27A0[], D_002E27D0[];
int sceKernelCreateCallback(const char *, int (*)(int, int, void *), void *);
extern const char fn_createCb[] __asm__("_ZZN6cognac15CallbackHandler14createCallbackEPKcPFiiiPvERiE8__func__");
extern const char D_002E2444[];
extern const char fn_msFunction[] __asm__("_ZZN6cognac15CallbackHandler10msFunctionEiiPvE8__func__");
extern const char fn_exitFunction[] __asm__("_ZZN6cognac15CallbackHandler12exitFunctionEiiPvE8__func__");
extern const char fn_regExit[] __asm__("_ZZN6cognac15CallbackHandler20registerExitCallbackEvE8__func__");
extern const char fn_regUmd[] __asm__("_ZZN6cognac15CallbackHandler19registerUmdCallbackEvE8__func__");
extern const char fn_regPower[] __asm__("_ZZN6cognac15CallbackHandler21registerPowerCallbackEvE8__func__");
extern const char fn_regMS[] __asm__("_ZZN6cognac15CallbackHandler18registerMSCallbackEvE8__func__");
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
#include "zs_singleton.h"
namespace cognac {
class MemStickManager : public zs::util::Singleton<MemStickManager> {
public:
    MemStickManager();
    virtual ~MemStickManager();
    void setMemoryStickNew(bool);
    int pad[2];
};
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    PspUmdManager();
    virtual ~PspUmdManager();
    int getDataSource() const;
    int pad[3];
};
class Application {
public:
    static bool freezeMainLoop;
};
void frame_setFakeFrameDuration(float);
class PspBackgroundMusicController {
public:
    static PspBackgroundMusicController *getInstance();
    void stopMSMusic();
};
}
ZS_SINGLETON_INSTANCE(cognac::MemStickManager);
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
extern "C" {
extern bool timeLineSpeed_stopped, timeLineSpeed_faked;
extern float timeLineSpeed_fakeFrameDuration;
extern const char D_002E23B0[];
extern const char fn_restoreTL[] __asm__("_ZZ20restoreTimeLineSpeedvE8__func__");
}
namespace cognac {
class PspPowerObserver;
class PspEventFlag {
public:
    PspEventFlag(const std::string &);
    virtual ~PspEventFlag();
    void create();
    void release();
    void signalEvent(int);
    int waitEvent(int);
    std::string name;
    int evid;
};
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    static unsigned char isMemoryStickInserted();
    static void resetMemoryStickInserted();
    bool needsReboot() const;
    void waitPowerResume();
    void removePowerObserver(PspPowerObserver *);
    void addPowerObserver(PspPowerObserver *);
    static int exitFunction(int, int, void *);
    static int msFunction(int, int, void *);
    static int powerFunction(int, int, void *);
    static int umdFunction(int, int, void *);
    static int callbackThreadMain(unsigned, void *);
    /* STAND-IN: noinline replaces the original call-order that kept it out of line */
    void createCallback(const char *, int (*)(int, int, void *), int &) __attribute__((noinline));
    void registerExitCallback();
    void registerMSCallback();
    void registerPowerCallback();
    void registerUmdCallback();
    void start();
    static volatile bool _memoryStickInserted;
private:
    bool reboot;
    int exitCb, msCb, powerCb, umdCb;
    std::list<PspPowerObserver *> powerObservers;
    PspEventFlag powerEvent;
    int f28;
};
}
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
template <> void zs::util::Singleton<cognac::CallbackHandler>::destroyInstance();
extern template class zs::util::Singleton<cognac::CallbackHandler>;
extern template class std::_List_base<cognac::PspPowerObserver *, std::allocator<cognac::PspPowerObserver *> >;
extern template class std::list<cognac::PspPowerObserver *>;
using namespace cognac;

namespace cognac {
CallbackHandler::CallbackHandler() : reboot(false), powerEvent(std::string(D_002E2388)), f28(0x20)
{
    _memoryStickInserted = false;
    powerEvent.create();
    powerEvent.signalEvent(1);
}
}

namespace cognac {
CallbackHandler::~CallbackHandler()
{
    powerEvent.release();
}
}

namespace cognac {
void CallbackHandler::resetMemoryStickInserted()
{
    _memoryStickInserted = false;
}
}

namespace cognac {
unsigned char CallbackHandler::isMemoryStickInserted()
{
    return _memoryStickInserted;
}
}

namespace cognac {
bool CallbackHandler::needsReboot() const
{
    return reboot;
}
}

namespace cognac {
int CallbackHandler::exitFunction(int arg1, int arg2, void *arg3)
{
    int src = PspUmdManager::getInstance()->getDataSource();
    PspUmdManager::getInstance();
    if (src == 1) {
        if (timeLineSpeed_stopped || timeLineSpeed_faked) {
            timeLineSpeed_stopped = false;
            timeLineSpeed_faked = false;
            frame_setFakeFrameDuration(-1.0f);
            zs::PspZslideLog::getInstance()->log(D_002E23B0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E23E0, 0x51, fn_restoreTL, D_002E2434, timeLineSpeed_fakeFrameDuration);
            Application::freezeMainLoop = false;
        }
    }
    CallbackHandler::getInstance()->reboot = true;
    return 0;
}
}

namespace cognac {
int CallbackHandler::msFunction(int arg1, int arg2, void *arg3)
{
    if (arg2 < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E2444, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x98, fn_msFunction, D_002E2478, arg2);
    } else if (arg2 == 1) {
        _memoryStickInserted = true;
        MemStickManager::getInstance()->setMemoryStickNew(true);
    } else if (arg2 == 2) {
        _memoryStickInserted = false;
        PspBackgroundMusicController::getInstance()->stopMSMusic();
    }
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler13powerFunctionEiiPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/callbackhandler", _ZN6cognac15CallbackHandler11umdFunctionEiiPv);

extern "C" int sceKernelDelayThreadCB(unsigned);
extern "C" int sceKernelCheckThreadStack();
int CallbackHandler::callbackThreadMain(unsigned, void *)
{
    CallbackHandler::getInstance()->registerExitCallback();
    CallbackHandler::getInstance()->registerMSCallback();
    CallbackHandler::getInstance()->registerPowerCallback();
    CallbackHandler::getInstance()->registerUmdCallback();
    for (;;) {
        sceKernelDelayThreadCB(100000);
        sceKernelCheckThreadStack();
    }
}

namespace cognac {
void CallbackHandler::createCallback(const char *name, int (*fn)(int, int, void *), int &id)
{
    id = sceKernelCreateCallback(name, fn, this);
    switch (id) {
    case 0x80020190:
        zs::PspZslideLog::getInstance()->log(D_002E27A0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 310, fn_createCb, D_002E2788, name);
        *(int *)0 = 0x42;
        break;
    case 0x80020064:
        zs::PspZslideLog::getInstance()->log(D_002E274C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 315, fn_createCb, D_002E2788, name);
        *(int *)0 = 0x42;
        break;
    case 0x800200D3:
        zs::PspZslideLog::getInstance()->log(D_002E27D0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 320, fn_createCb, D_002E2788, name);
        *(int *)0 = 0x42;
        break;
    default:
        zs::PspZslideLog::getInstance()->log(D_002E2728, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E23E0, 325, fn_createCb, D_002E2434, name, id);
    }
}
}

namespace cognac {
void CallbackHandler::registerExitCallback()
{
    createCallback(D_002E281C, exitFunction, exitCb);
    if (sceKernelRegisterExitCallback(exitCb) == 0x80020001) {
        zs::PspZslideLog::getInstance()->log(D_002E2844, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 340, fn_regExit, D_002E2788);
        *(int *)0 = 0x42;
    } else
        zs::PspZslideLog::getInstance()->log(D_002E2824, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E23E0, 344, fn_regExit, D_002E2434);
}
}

namespace cognac {
void CallbackHandler::registerMSCallback()
{
    createCallback(D_002E2880, msFunction, msCb);
    int arg = msCb;
    if (sceIoDevctl(D_002E288C, 0x2415821, &arg, 4, 0, 0) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E2894, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 356, fn_regMS, D_002E2478);
        sceKernelDeleteCallback(msCb);
        zs::PspZslideLog::getInstance()->log(D_002E28BC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 358, fn_regMS, D_002E2788);
        *(int *)0 = 0x42;
    }
}
}

namespace cognac {
void CallbackHandler::registerPowerCallback()
{
    createCallback(D_002E28FC, powerFunction, powerCb);
    if (scePowerRegisterCallback(-1, powerCb) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E2904, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 370, fn_regPower, D_002E2478);
        sceKernelDeleteCallback(powerCb);
        zs::PspZslideLog::getInstance()->log(D_002E2928, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 372, fn_regPower, D_002E2788);
        *(int *)0 = 0x42;
    }
}
}

namespace cognac {
void CallbackHandler::registerUmdCallback()
{
    createCallback(D_002E295C, umdFunction, umdCb);
    if (sceUmdRegisterUMDCallBack(umdCb) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E2960, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 384, fn_regUmd, D_002E2478);
        sceKernelDeleteCallback(umdCb);
        zs::PspZslideLog::getInstance()->log(D_002E2980, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 386, fn_regUmd, D_002E2788);
        *(int *)0 = 0x42;
    }
}
}

namespace cognac {
void CallbackHandler::addPowerObserver(PspPowerObserver *o)
{
    powerObservers.push_back(o);
}
}

namespace cognac {
void CallbackHandler::removePowerObserver(PspPowerObserver *o)
{
    powerObservers.remove(o);
}
}

namespace cognac {
void CallbackHandler::waitPowerResume()
{
    powerEvent.waitEvent(1);
}
}

extern "C" { extern const char D_002E29AC[], D_002E29CC[], D_002E29DC[], D_002E2A08[], D_002E2A28[], D_002E2A4C[], D_002E2A6C[], D_002E2A8C[], D_002E2AAC[];
int sceKernelCreateThread(const char *, int (*)(unsigned, void *), int, int, unsigned, void *);
int sceKernelStartThread(int, unsigned, void *);
extern const char fn_start[] __asm__("_ZZN6cognac15CallbackHandler5startEvE8__func__"); }
namespace cognac {
void CallbackHandler::start()
{
    zs::PspZslideLog::getInstance()->log(D_002E29AC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E23E0, 0x19B, fn_start, D_002E2434);
    int id = sceKernelCreateThread(D_002E29CC, callbackThreadMain, 0x10, 0x8000, 0, 0);
    int r = sceKernelStartThread(id, 0, 0);
    switch (r) {
    case 0x80020198:
        zs::PspZslideLog::getInstance()->log(D_002E2A4C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x1A7, fn_start, D_002E2478);
        break;
    case 0x80020197:
        zs::PspZslideLog::getInstance()->log(D_002E2AAC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x1AC, fn_start, D_002E2478);
        break;
    case 0x80020064:
        zs::PspZslideLog::getInstance()->log(D_002E2A28, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x1B1, fn_start, D_002E2478);
        break;
    case 0x800201A4:
        zs::PspZslideLog::getInstance()->log(D_002E2A8C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x1B6, fn_start, D_002E2478);
        break;
    case 0x800200D3:
        zs::PspZslideLog::getInstance()->log(D_002E2A08, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x1BB, fn_start, D_002E2478);
        break;
    case 0x800201A8:
        zs::PspZslideLog::getInstance()->log(D_002E2A6C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E23E0, 0x1C0, fn_start, D_002E2478);
        break;
    default:
        zs::PspZslideLog::getInstance()->log(D_002E29DC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E23E0, 0x1C5, fn_start, D_002E2434);
        break;
    }
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_14780\n_Z41__static_initialization_and_destruction_0ii_14780 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15CallbackHandler20_memoryStickInsertedE\n_GLOBAL__I__ZN6cognac15CallbackHandler20_memoryStickInsertedE = _GLOBAL__I_timeLineSpeed_stopped\n"
            ".globl _GLOBAL__D__ZN6cognac15CallbackHandler20_memoryStickInsertedE\n_GLOBAL__D__ZN6cognac15CallbackHandler20_memoryStickInsertedE = _GLOBAL__D_timeLineSpeed_stopped\n");
}

/* the unit's .bss after its __ioinit: three bytes (0x3FFE35..0x3FFE37) */
extern "C" {
bool timeLineSpeed_stopped;
bool timeLineSpeed_faked;
}
volatile bool cognac::CallbackHandler::_memoryStickInserted;
