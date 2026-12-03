/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include <string>
extern "C" {
extern const char D_002EA1E8[], D_002EA228[], D_002EA274[], D_002EA28C[], D_002EA2BC[], D_002EA304[], D_002EA33C[], D_002EA380[], D_002EA3B8[];
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class LockObject {
public:
    virtual ~LockObject() {}
    virtual void lock() = 0;
    virtual void unlock() = 0;
};
class PspSemaphore : public LockObject {
public:
    PspSemaphore(const std::string &);
    virtual ~PspSemaphore();
    void create();
    void release();
    virtual void lock();
    virtual void unlock();
    std::string name;
    int sema;
};
}
extern "C" const char sem_create_func[] __asm__("_ZZN6cognac12PspSemaphore6createEvE8__func__");
extern "C" const char sem_release_func[] __asm__("_ZZN6cognac12PspSemaphore7releaseEvE8__func__");
extern "C" const char sem_lock_func[] __asm__("_ZZN6cognac12PspSemaphore4lockEvE8__func__");
extern "C" const char sem_unlock_func[] __asm__("_ZZN6cognac12PspSemaphore6unlockEvE8__func__");
#define ZLOG(fmt, line, func, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA228, line, func, D_002EA274, __VA_ARGS__)
using namespace cognac;

namespace cognac {
PspSemaphore::PspSemaphore(const std::string &n) : name(n), sema(-1)
{
}
}

namespace cognac {
PspSemaphore::~PspSemaphore()
{
    if (sema > 0)
        release();
}
}

namespace cognac {
void PspSemaphore::create()
{
    sema = sceKernelCreateSema(name.c_str(), 0, 0x400, 0x400, 0);
    if (sema <= 0)
        ZLOG(D_002EA1E8, 0x21, sem_create_func, name.c_str(), sema);
}
}

namespace cognac {
void PspSemaphore::release()
{
    if (sema <= 0) {
        ZLOG(D_002EA2BC, 0x2B, sem_release_func, name.c_str());
        return;
    }
    int r = sceKernelDeleteSema(sema);
    if (r != 0)
        ZLOG(D_002EA28C, 0x32, sem_release_func, name.c_str());
}
}

namespace cognac {
void PspSemaphore::lock()
{
    if (sema <= 0) {
        ZLOG(D_002EA33C, 0x3C, sem_lock_func, name.c_str());
        return;
    }
    int r = sceKernelWaitSema(sema, 1, 0);
    if (r != 0)
        ZLOG(D_002EA304, 0x44, sem_lock_func, name.c_str(), r);
}
}

namespace cognac {
void PspSemaphore::unlock()
{
    if (sema <= 0) {
        ZLOG(D_002EA3B8, 0x4E, sem_unlock_func, name.c_str());
        return;
    }
    int r = sceKernelSignalSema(sema, 1);
    if (r != 0)
        ZLOG(D_002EA380, 0x56, sem_unlock_func, name.c_str(), r);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5EF98\n_Z41__static_initialization_and_destruction_0ii_5EF98 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac12PspSemaphoreC2ERKSs\n"
            ".globl _GLOBAL__D__ZN6cognac12PspSemaphoreC2ERKSs\n");
}
