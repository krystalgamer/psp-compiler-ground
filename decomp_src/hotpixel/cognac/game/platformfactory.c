/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
namespace cognac {
class LockObject {
public:
    virtual void lock();
    virtual void unlock();
};
class PspMutex : public LockObject {
public:
    PspMutex(const std::string &, bool, bool);
    virtual ~PspMutex();
    char pad[0xc];
};
class PlatformFactory {
public:
    static LockObject *createMutex(const std::string &);
};
}
using namespace cognac;

LockObject *PlatformFactory::createMutex(const std::string &name)
{
    return new PspMutex(name, false, true);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3CDE4\n_Z41__static_initialization_and_destruction_0ii_3CDE4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15PlatformFactory11createMutexERKSs\n"
            ".globl _GLOBAL__D__ZN6cognac15PlatformFactory11createMutexERKSs\n");
}
