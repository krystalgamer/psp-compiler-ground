/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
extern "C" {
extern const char D_003091B8[];
int sceKernelPowerLock(int);
int sceKernelPowerUnlock(int);
}
namespace cognac {
class LockObject {
public:
    virtual ~LockObject();
    virtual void lock();
    virtual void unlock();
};
class PlatformFactory {
public:
    static LockObject *createMutex(const std::string &);
};
class Lock {
public:
    Lock(LockObject *);
    ~Lock();
    LockObject *obj;
};
class PowerLocker {
public:
    PowerLocker();
    ~PowerLocker();
    static void lock();
    static void unlock();
    static LockObject *lockObject;
    static int lockedCounter;
};
}
using namespace cognac;

PowerLocker::PowerLocker()
{
    Lock l(lockObject);
    if (!lockObject) {
        lockObject = PlatformFactory::createMutex(std::string(D_003091B8));
        if (lockObject)
            lockObject->lock();
    }
    lock();
}

PowerLocker::~PowerLocker()
{
    Lock l(lockObject);
    unlock();
}

void PowerLocker::lock()
{
    Lock l(lockObject);
    if (lockedCounter == 0)
        sceKernelPowerLock(0);
    lockedCounter++;
}

void PowerLocker::unlock()
{
    Lock l(lockObject);
    if (--lockedCounter == 0)
        sceKernelPowerUnlock(0);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A29CC\n_Z41__static_initialization_and_destruction_0ii_1A29CC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11PowerLocker13lockedCounterE\n_GLOBAL__I__ZN6cognac11PowerLocker13lockedCounterE = _GLOBAL__I__ZN6cognac11PowerLockerC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac11PowerLocker13lockedCounterE\n_GLOBAL__D__ZN6cognac11PowerLocker13lockedCounterE = _GLOBAL__D__ZN6cognac11PowerLockerC2Ev\n");
}
