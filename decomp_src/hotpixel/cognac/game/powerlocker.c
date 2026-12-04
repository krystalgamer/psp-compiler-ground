/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/powerlocker", _Z41__static_initialization_and_destruction_0ii_1A29CC);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/powerlocker", _GLOBAL__I__ZN6cognac11PowerLocker13lockedCounterE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/powerlocker", _GLOBAL__D__ZN6cognac11PowerLocker13lockedCounterE);
