/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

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


cognac::Lock::Lock(LockObject *o) : obj(o) {
    if (o)
        o->lock();
}

cognac::Lock::~Lock() {
    if (obj)
        obj->unlock();
}



/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A9D8C\n_Z41__static_initialization_and_destruction_0ii_1A9D8C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac4LockC2EPNS_10LockObjectE\n"
            ".globl _GLOBAL__D__ZN6cognac4LockC2EPNS_10LockObjectE\n");
}
