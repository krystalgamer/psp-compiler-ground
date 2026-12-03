/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#include <list>
#include <vector>
#include "zs_singleton.h"
extern "C" {
int sceKernelVolatileMemTryLock(int, void **, int *);
int sceKernelVolatileMemLock(int, void **, int *);
int sceKernelVolatileMemUnlock(int);
extern const char D_002E36A8[], D_002E36EC[], D_002E3744[], D_002E375C[], D_002E378C[], D_002E3788[], D_002E37DC[], D_002E3818[], D_002E3834[], D_002E3888[], D_002E3B48[];
extern const char fn_unlock[] __asm__("_ZZN6cognac21PspVolatileMemManager6unlockEvE8__func__");
extern const char fn_doLock[] __asm__("_ZZN6cognac21PspVolatileMemManager6doLockEvE8__func__");
extern const char fn_doUnlock[] __asm__("_ZZN6cognac21PspVolatileMemManager8doUnlockEvE8__func__");
extern const char fn_callCancel[] __asm__("_ZZN6cognac21PspVolatileMemManager19callCancelCallbacksEvE8__func__");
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
namespace cognac {
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    void waitPowerResume();
    char pad[0x2C - 4];
};
class PspVolatileMemManager : public zs::util::Singleton<PspVolatileMemManager> {
public:
    struct AllocatedBlock {
        void *ptr;
        unsigned size;
    };
    struct CancelCallback {
        void (*fn)(void *);
        void *arg;
    };
    PspVolatileMemManager();
    virtual ~PspVolatileMemManager();
    void lock(void (*)(void *), void *);
    void unlock();
    bool doLock();
    bool doUnlock();
    void *alloc(unsigned);
    void *allocAligned(int, unsigned);
    void release(void *);
    unsigned getFreeSize() const;
    AllocatedBlock *findAllocatedBlock(void *);
    void callCancelCallbacks();
    void onStandBy();
    void onSuspend();
private:
    void *observerVptr;
    volatile int lockCount;
    bool verbose;
    void *memPtr;
    int memSize;
    unsigned freeSize;
    char *curPtr;
    std::vector<AllocatedBlock> blocks;
    std::list<CancelCallback> callbacks;
};
}
ZS_SINGLETON_INSTANCE(cognac::PspVolatileMemManager);
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _Z41__static_initialization_and_destruction_0ii_25050);

void lockPspVolatileMemory()
{
    PspVolatileMemManager::getInstance()->lock(0, 0);
}

void unlockPspVolatileMemory()
{
    PspVolatileMemManager::getInstance()->unlock();
}

void *allocPspVolatileMemory(unsigned n)
{
    return PspVolatileMemManager::getInstance()->alloc(n);
}

void *allocAlignedPspVolatileMemory(int a, unsigned n)
{
    return PspVolatileMemManager::getInstance()->allocAligned(a, n);
}

void releasePspVolatileMemory(void *p)
{
    PspVolatileMemManager::getInstance()->release(p);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManagerD0Ev);

namespace cognac {
void PspVolatileMemManager::lock(void (*fn)(void *), void *arg)
{
    if (lockCount == 0) {
        if (!doLock())
            return;
        lockCount = 1;
    } else
        lockCount++;
    if (fn) {
        CancelCallback cb;
        cb.fn = fn;
        cb.arg = arg;
        callbacks.push_back(cb);
    }
}
}

namespace cognac {
void PspVolatileMemManager::unlock()
{
    if (lockCount <= 0) {
        zs::PspZslideLog::getInstance()->log(D_002E36A8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0x61, fn_unlock, D_002E3744);
        return;
    }
    if (lockCount == 1) {
        if (doUnlock())
            lockCount = 0;
    } else
        lockCount--;
}
}

namespace cognac {
bool PspVolatileMemManager::doLock()
{
    CallbackHandler::getInstance()->waitPowerResume();
    int r = sceKernelVolatileMemTryLock(0, &memPtr, &memSize);
    if (r != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E378C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0x7E, fn_doLock, D_002E3744, r);
        r = sceKernelVolatileMemLock(0, &memPtr, &memSize);
        if (r < 0) {
            zs::PspZslideLog::getInstance()->log(D_002E37DC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0x85, fn_doLock, D_002E3744, r);
            return false;
        }
    }
    curPtr = (char *)memPtr;
    freeSize = memSize;
    if (verbose)
        zs::PspZslideLog::getInstance()->log(D_002E375C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0x8E, fn_doLock, D_002E3788, memSize);
    return true;
}
}

namespace cognac {
bool PspVolatileMemManager::doUnlock()
{
    int r = sceKernelVolatileMemUnlock(0);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E3888, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0x9A, fn_doUnlock, D_002E3744, r);
        return false;
    }
    if (!blocks.empty()) {
        zs::PspZslideLog::getInstance()->log(D_002E3834, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0xA0, fn_doUnlock, D_002E3744);
        blocks.erase(blocks.begin(), blocks.end());
    }
    if (verbose)
        zs::PspZslideLog::getInstance()->log(D_002E3818, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0xA5, fn_doUnlock, D_002E3788);
    return true;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager5allocEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager12allocAlignedEij);

namespace cognac {
unsigned PspVolatileMemManager::getFreeSize() const
{
    return freeSize;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _ZN6cognac21PspVolatileMemManager7releaseEPv);

namespace cognac {
PspVolatileMemManager::AllocatedBlock *PspVolatileMemManager::findAllocatedBlock(void *p)
{
    AllocatedBlock *it = &*blocks.begin();
    while (it != &*blocks.end() && it->ptr != p)
        it++;
    return it;
}
}

namespace cognac {
void PspVolatileMemManager::callCancelCallbacks()
{
    zs::PspZslideLog::getInstance()->log(D_002E3B48, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0x12C, fn_callCancel, D_002E3788);
    for (std::list<CancelCallback>::iterator it = callbacks.begin(); it != callbacks.end(); ++it)
        it->fn(it->arg);
    callbacks.clear();
}
}

namespace cognac {
void PspVolatileMemManager::onStandBy()
{
    if (lockCount)
        callCancelCallbacks();
}
}

namespace cognac {
void PspVolatileMemManager::onSuspend()
{
    if (lockCount)
        callCancelCallbacks();
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _GLOBAL__I__Z21lockPspVolatileMemoryv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvolatilemem", _GLOBAL__D__Z21lockPspVolatileMemoryv);
