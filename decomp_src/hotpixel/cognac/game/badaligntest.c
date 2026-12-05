/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#define __NEW__
#include <iostream>
#include "zs_singleton.h"
extern "C" {
void *malloc(unsigned);
extern const char D_002E8068[], D_002E8084[], D_002E80A0[], D_002E80B4[];
int tgIoOpen(const char *, int, int);
extern const char D_002E8558[], D_002E8570[], D_002E8580[], D_002E8584[], D_002E8594[], D_002E85A8[];
extern const char fn_ioTest[] __asm__("_ZZ6ioTestvE8__func__");
extern const char D_002E8178[], D_002E8180[], D_002E818C[], D_002E7FB4[], D_002E8004[], D_002E8030[], D_002E8040[], D_002E80C8[], D_002E80E0[], D_002E8108[], D_002E8140[];
}
extern "C" const char im_doOpen_func[] __asm__("_ZZN19InteractiveMenuImpl18doOpenSomeFileDescEvE8__func__");
extern "C" const char im_doMalloc_func[] __asm__("_ZZN19InteractiveMenuImpl8doMallocEvE8__func__");
extern "C" const char im_doInc_func[] __asm__("_ZZN19InteractiveMenuImpl14doIncVerbosityEvE8__func__");
extern "C" const char im_doDec_func[] __asm__("_ZZN19InteractiveMenuImpl14doDecVerbosityEvE8__func__");
extern "C" const char im_doToggleCache_func[] __asm__("_ZZN19InteractiveMenuImpl16doToggleCacheUseEvE8__func__");
extern char *startupArgs[1];
extern char *cpptestArgs[2];
extern char *pythontestArgs[5];
void ioTest();
void badAlignTest();
void mallocStressTest(int);
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
void incrementLogVerbosity();
void decrementLogVerbosity();
int getLogVerbosity();
}
namespace cognac {
template <class T, int N> unsigned getTabSize(T (&)[N]);
int runCognac(int, char **);
void runPythonFile(const char *);
void debugPrintOpenFiles();
void debugCloseAllOpenFiles();
bool isMemoryLogEnabled();
void enableMemoryLog(bool);
}
namespace cognac {
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    PspUmdManager();
    virtual ~PspUmdManager();
    void setCwdForThisThread();
    char pad[12];
};
class LibcBridge : public zs::util::Singleton<LibcBridge> {
public:
    LibcBridge();
    virtual ~LibcBridge();
    bool useCache;
    char pad[0x58];
};
}
class InteractiveMenu {
public:
    InteractiveMenu();
    static InteractiveMenu *getInstance();
    virtual void run() = 0;
    virtual ~InteractiveMenu();
    char pad[12];
};
class InteractiveMenuImpl : public InteractiveMenu {
public:
    InteractiveMenuImpl();
    virtual void run();
    virtual ~InteractiveMenuImpl();
    void doRunPlaybox();
    void doIoTest();
    void doPspTest();
    void doTestStat();
    void doListFileDesc();
    void doCloseFileDesc();
    void doOpenSomeFileDesc();
    void doReloadModules();
    void doPythonRegression();
    void doCppTests();
    void doPythonTests();
    void doToggleMemLog();
    void doIncVerbosity();
    void doDecVerbosity();
    void doMalloc();
    void doStressTest1();
    void doStressTest2();
    void doBadAlign();
    void doExit();
    void doChdir();
    void doToggleCacheUse();
    bool exit;
};
using namespace cognac;
inline void *operator new(unsigned, void *p) { return p; }
extern "C" int atexit(void (*)());
extern InteractiveMenuImpl gIm __asm__("_ZZN15InteractiveMenu11getInstanceEvE19interactiveMenuImpl");
extern char gImGuard __asm__("_ZGVZN15InteractiveMenu11getInstanceEvE19interactiveMenuImpl");
extern "C" void tcf_im() __asm__("__tcf_0_543B0");
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
ZS_SINGLETON_INSTANCE(cognac::LibcBridge);

extern "C" const char D_002E7FA0[], D_002E8008[], D_002E800C[], D_002E8010[];
extern "C" const char fn_badAlign[] __asm__("_ZZ12badAlignTestvE8__func__");
extern char badAlignC[8] __asm__("_ZZ12badAlignTestvE1c");
void badAlignTest()
{
    int i = 0;
    zs::PspZslideLog::getInstance()->log(D_002E7FA0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x88, fn_badAlign, D_002E8004, badAlignC);
    for (i = 0; i < 8; i++)
        badAlignC[i] = i;
    for (i = 0; i < 8; i++) {
        int b = badAlignC[i];
        zs::PspZslideLog::getInstance()->log(D_002E8008, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x92, fn_badAlign, D_002E8004, b);
    }
    zs::PspZslideLog::getInstance()->log(D_002E800C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x94, fn_badAlign, D_002E8004);
    zs::PspZslideLog::getInstance()->log(D_002E8010, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x97, fn_badAlign, D_002E8004, badAlignC + 1);
    *(int *)(badAlignC + 1) = 0xAABBCCDD;
    for (i = 0; i < 8; i++) {
        int b = badAlignC[i];
        zs::PspZslideLog::getInstance()->log(D_002E8008, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x9D, fn_badAlign, D_002E8004, b);
    }
    zs::PspZslideLog::getInstance()->log(D_002E800C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x9F, fn_badAlign, D_002E8004);
    /* STAND-IN: the third dump loop adds the index first (i + base); int arithmetic keeps that operand order */
    int q = (int)badAlignC;
    *(int *)badAlignC = 0x55667788;
    for (i = 0; i < 8; i++) {
        int b = *(char *)(i + q);
        zs::PspZslideLog::getInstance()->log(D_002E8008, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0xA7, fn_badAlign, D_002E8004, b);
    }
    zs::PspZslideLog::getInstance()->log(D_002E800C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0xA9, fn_badAlign, D_002E8004);
}

void InteractiveMenuImpl::doRunPlaybox()
{
    runCognac(getTabSize(startupArgs), startupArgs);
}

void InteractiveMenuImpl::doIoTest()
{
    ioTest();
}

void InteractiveMenuImpl::doPspTest()
{
    runPythonFile(D_002E8030);
}

void InteractiveMenuImpl::doTestStat()
{
    runPythonFile(D_002E8040);
}

void InteractiveMenuImpl::doChdir()
{
    PspUmdManager::getInstance()->setCwdForThisThread();
}

void InteractiveMenuImpl::doListFileDesc()
{
    debugPrintOpenFiles();
}

void InteractiveMenuImpl::doCloseFileDesc()
{
    debugCloseAllOpenFiles();
}

void InteractiveMenuImpl::doOpenSomeFileDesc()
{
    const char *path = D_002E8068;
    int fd = tgIoOpen(path, 1, 0);
    if (fd < 0)
        zs::PspZslideLog::getInstance()->log(D_002E80A0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E7FB4, 0xDB, im_doOpen_func, D_002E80B4, path);
    else
        zs::PspZslideLog::getInstance()->log(D_002E8084, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0xDF, im_doOpen_func, D_002E8004, path, fd);
}

void InteractiveMenuImpl::doReloadModules()
{
    runPythonFile(D_002E80C8);
}

void InteractiveMenuImpl::doPythonRegression()
{
    runPythonFile(D_002E80E0);
}

void InteractiveMenuImpl::doCppTests()
{
    runCognac(getTabSize(cpptestArgs), cpptestArgs);
}

void InteractiveMenuImpl::doPythonTests()
{
    runCognac(getTabSize(pythontestArgs), pythontestArgs);
}

void InteractiveMenuImpl::doToggleMemLog()
{
    enableMemoryLog(!isMemoryLogEnabled());
}

void InteractiveMenuImpl::doIncVerbosity()
{
    zs::incrementLogVerbosity();
    zs::PspZslideLog::getInstance()->log(D_002E8108, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E7FB4, 0x103, im_doInc_func, D_002E8004, zs::getLogVerbosity());
}

void InteractiveMenuImpl::doDecVerbosity()
{
    zs::decrementLogVerbosity();
    zs::PspZslideLog::getInstance()->log(D_002E8108, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E7FB4, 0x109, im_doDec_func, D_002E8004, zs::getLogVerbosity());
}

void InteractiveMenuImpl::doMalloc()
{
    zs::PspZslideLog::getInstance()->log(D_002E8140, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x10E, im_doMalloc_func, D_002E8004);
    malloc(5000);
}

void InteractiveMenuImpl::doStressTest1()
{
    mallocStressTest(30);
}

void InteractiveMenuImpl::doStressTest2()
{
    mallocStressTest(100);
}

void InteractiveMenuImpl::doToggleCacheUse()
{
    bool v = !LibcBridge::getInstance()->useCache;
    zs::PspZslideLog::getInstance()->log(D_002E818C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E7FB4, 0x11F, im_doToggleCache_func, D_002E8004, v ? D_002E8178 : D_002E8180);
    LibcBridge::getInstance()->useCache = v;
}

void InteractiveMenuImpl::doBadAlign()
{
    badAlignTest();
}

void InteractiveMenuImpl::doExit()
{
    exit = true;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/badaligntest", _ZN19InteractiveMenuImpl3runEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/badaligntest", _ZN19InteractiveMenuImplC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/badaligntest", _ZN19InteractiveMenuImplC1Ev);

InteractiveMenu *InteractiveMenu::getInstance()
{
    if (!gImGuard) {
        new (&gIm) InteractiveMenuImpl;
        gImGuard = 1;
        atexit(tcf_im);
    }
    return &gIm;
}

InteractiveMenu::InteractiveMenu()
{
}

InteractiveMenu::~InteractiveMenu()
{
}

void ioTest()
{
    zs::PspZslideLog::getInstance()->log(D_002E8558, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x45, fn_ioTest, D_002E8004);
    FILE *f = fopen(D_002E8570, D_002E8580);
    char buf[0x21];
    if (!f) {
        zs::PspZslideLog::getInstance()->log(D_002E85A8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x49, fn_ioTest, D_002E8004);
        return;
    }
    if (fread(buf, 0x20, 1, f) != 1) {
        zs::PspZslideLog::getInstance()->log(D_002E8584, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x50, fn_ioTest, D_002E8004);
        return;
    }
    buf[0x20] = 0;
    zs::PspZslideLog::getInstance()->log(D_002E8594, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E7FB4, 0x55, fn_ioTest, D_002E8004, buf);
    fclose(f);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/badaligntest", _Z16mallocStressTesti);

extern "C" void tcf_im()
{
    gIm.~InteractiveMenuImpl();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_49994\n_Z41__static_initialization_and_destruction_0ii_49994 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__Z12badAlignTestv\n_GLOBAL__I__Z12badAlignTestv = _GLOBAL__I__Z12badAlignTestv__asm\n"
            ".globl _GLOBAL__D__Z12badAlignTestv\n_GLOBAL__D__Z12badAlignTestv = _GLOBAL__D__Z12badAlignTestv__asm\n");
}
