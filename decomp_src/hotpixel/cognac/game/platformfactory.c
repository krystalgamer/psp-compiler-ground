/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/platformfactory", _Z41__static_initialization_and_destruction_0ii_3CDE4);

LockObject *PlatformFactory::createMutex(const std::string &name)
{
    return new PspMutex(name, false, true);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/platformfactory", _GLOBAL__I__ZN6cognac15PlatformFactory11createMutexERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/platformfactory", _GLOBAL__D__ZN6cognac15PlatformFactory11createMutexERKSs);
