/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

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
class PspPowerObserver;
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    void waitPowerResume();
    void addPowerObserver(PspPowerObserver *);
    void removePowerObserver(PspPowerObserver *);
    char pad[0x2C - 4];
};
class PspPowerObserver {
public:
    virtual void onStandBy();
    virtual void onSuspend();
    virtual void onResume();
};
class PspVolatileMemManager : public zs::util::Singleton<PspVolatileMemManager>, public PspPowerObserver {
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
    std::vector<AllocatedBlock>::iterator findAllocatedBlock(void *);
    void callCancelCallbacks();
    virtual void onSuspend();
    virtual void onStandBy();
private:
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
extern "C" {
extern const char D_002E38C4[], D_002E38F8[], D_002E3924[], D_002E3970[], D_002E39BC[], D_002E3A00[], D_002E3A50[], D_002E3A98[], D_002E3AB0[], D_002E3AE0[];
extern const char fn_alloc[] __asm__("_ZZN6cognac21PspVolatileMemManager5allocEjE8__func__");
extern const char fn_allocAligned[] __asm__("_ZZN6cognac21PspVolatileMemManager12allocAlignedEijE8__func__");
extern const char fn_release[] __asm__("_ZZN6cognac21PspVolatileMemManager7releaseEPvE8__func__");
}
extern template class zs::util::Singleton<cognac::PspVolatileMemManager>;
using namespace cognac;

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

namespace cognac {
PspVolatileMemManager::PspVolatileMemManager()
    : lockCount(0), verbose(false), memPtr(0), memSize(0), freeSize(0), curPtr(0)
{
    CallbackHandler::getInstance()->addPowerObserver(this);
}
}

namespace cognac {
PspVolatileMemManager::~PspVolatileMemManager()
{
    if (lockCount != 0)
        doUnlock();
    CallbackHandler::getInstance()->removePowerObserver(this);
}
}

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

namespace cognac {
void *PspVolatileMemManager::alloc(unsigned n)
{
    if (lockCount == 0) {
        zs::PspZslideLog::getInstance()->log(D_002E3924, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0xB0, fn_alloc, D_002E3744);
        return 0;
    }
    if (freeSize < n) {
        zs::PspZslideLog::getInstance()->log(D_002E38F8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0xB8, fn_alloc, D_002E3744, n, freeSize);
        return 0;
    }
    AllocatedBlock b;
    b.ptr = curPtr;
    b.size = n;
    blocks.push_back(b);
    curPtr += n;
    freeSize -= n;
    if (verbose)
        zs::PspZslideLog::getInstance()->log(D_002E38C4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0xC6, fn_alloc, D_002E3788, n, b.ptr);
    return b.ptr;
}
}

namespace cognac {
void *PspVolatileMemManager::allocAligned(int align, unsigned n)
{
    if (lockCount == 0) {
        zs::PspZslideLog::getInstance()->log(D_002E3A00, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0xD2, fn_allocAligned, D_002E3744);
        return 0;
    }
    unsigned total = n + align;
    if (freeSize < total) {
        zs::PspZslideLog::getInstance()->log(D_002E39BC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0xDA, fn_allocAligned, D_002E3744, n, freeSize, align);
        return 0;
    }
    AllocatedBlock b;
    b.ptr = (void *)(((unsigned)curPtr + align - 1) & -align);
    b.size = n;
    blocks.push_back(b);
    curPtr += total;
    freeSize -= n;
    if (verbose)
        zs::PspZslideLog::getInstance()->log(D_002E3970, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0xE8, fn_allocAligned, D_002E3788, n, b.ptr, align);
    return b.ptr;
}
}

namespace cognac {
unsigned PspVolatileMemManager::getFreeSize() const
{
    return freeSize;
}
}

namespace cognac {
void PspVolatileMemManager::release(void *p)
{
    if (lockCount == 0) {
        zs::PspZslideLog::getInstance()->log(D_002E3A50, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0xFA, fn_release, D_002E3744);
        return;
    }
    std::vector<AllocatedBlock>::iterator it = findAllocatedBlock(p);
    if (it == blocks.end()) {
        zs::PspZslideLog::getInstance()->log(D_002E3AE0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E36EC, 0x101, fn_release, D_002E3744);
        return;
    }
    if (verbose)
        zs::PspZslideLog::getInstance()->log(D_002E3AB0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0x108, fn_release, D_002E3788, it->size, it->ptr);
    blocks.erase(it);
    if (blocks.empty()) {
        if (verbose)
            zs::PspZslideLog::getInstance()->log(D_002E3A98, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E36EC, 0x110, fn_release, D_002E3788);
        curPtr = (char *)memPtr;
        freeSize = memSize;
    }
}
}

namespace cognac {
std::vector<PspVolatileMemManager::AllocatedBlock>::iterator PspVolatileMemManager::findAllocatedBlock(void *p)
{
    std::vector<AllocatedBlock>::iterator it = blocks.begin();
    while (it != blocks.end() && it->ptr != p)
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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_25050\n_Z41__static_initialization_and_destruction_0ii_25050 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__Z21lockPspVolatileMemoryv\n"
            ".globl _GLOBAL__D__Z21lockPspVolatileMemoryv\n");
}
