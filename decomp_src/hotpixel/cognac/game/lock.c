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
class Lock {
public:
    Lock(LockObject *);
    ~Lock();
    LockObject *obj;
};
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/lock", _Z41__static_initialization_and_destruction_0ii_1A9D8C);


cognac::Lock::Lock(LockObject *o) : obj(o) {
    if (o)
        o->lock();
}

cognac::Lock::~Lock() {
    if (obj)
        obj->unlock();
}


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/lock", _GLOBAL__I__ZN6cognac4LockC2EPNS_10LockObjectE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/lock", _GLOBAL__D__ZN6cognac4LockC2EPNS_10LockObjectE);
