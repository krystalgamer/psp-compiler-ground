/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
extern "C" {
int sceKernelCreateMutex(const char *, unsigned, int, void *);
int sceKernelDeleteMutex(int);
int sceKernelLockMutex(int, int, void *);
int sceKernelTryLockMutex(int, int);
int sceKernelUnlockMutex(int, int);
extern const char D_002E9938[], D_002E9974[], D_002E99BC[], D_002E99D4[], D_002E9A04[], D_002E9A48[], D_002E9A84[], D_002E9ABC[], D_002E9AD8[], D_002E9ADC[], D_002E9B1C[], D_002E9B58[];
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
class LockObject {
public:
    virtual ~LockObject() {}
    virtual void lock() = 0;
    virtual void unlock() = 0;
};
class PspMutex : public LockObject {
public:
    PspMutex(const std::string &, bool, bool);
    virtual ~PspMutex();
    void create();
    void release();
    virtual void lock();
    virtual void unlock();
    std::string name;
    int mutex;
    bool recursive;
};
}
extern "C" const char mtx_create_func[] __asm__("_ZZN6cognac8PspMutex6createEvE8__func__");
extern "C" const char mtx_release_func[] __asm__("_ZZN6cognac8PspMutex7releaseEvE8__func__");
extern "C" const char mtx_lock_func[] __asm__("_ZZN6cognac8PspMutex4lockEvE8__func__");
extern "C" const char mtx_unlock_func[] __asm__("_ZZN6cognac8PspMutex6unlockEvE8__func__");
#define ZLOG(fmt, line, func, str, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9974, line, func, str, __VA_ARGS__)
using namespace cognac;

namespace cognac {
PspMutex::PspMutex(const std::string &n, bool autoCreate, bool rec) : name(n), mutex(-1), recursive(rec)
{
    if (autoCreate)
        create();
}
}

namespace cognac {
PspMutex::~PspMutex()
{
    if (mutex > 0)
        release();
}
}

namespace cognac {
void PspMutex::create()
{
    mutex = sceKernelCreateMutex(name.c_str(), 0x300, 0, 0);
    if (mutex <= 0)
        ZLOG(D_002E9938, 0x26, mtx_create_func, D_002E99BC, name.c_str(), mutex);
}
}

namespace cognac {
void PspMutex::release()
{
    if (mutex <= 0) {
        ZLOG(D_002E9A04, 0x31, mtx_release_func, D_002E99BC, name.c_str());
        return;
    }
    int r = sceKernelDeleteMutex(mutex);
    if (r != 0)
        ZLOG(D_002E99D4, 0x38, mtx_release_func, D_002E99BC, name.c_str());
}
}

namespace cognac {
void PspMutex::lock()
{
    if (mutex <= 0) {
        ZLOG(D_002E9ADC, 0x43, mtx_lock_func, D_002E99BC, name.c_str());
        return;
    }
    int r = sceKernelTryLockMutex(mutex, 1);
    if (r == 0)
        return;
    if (r == (int)0x800201C4) {
        if (recursive)
            zs::PspZslideLog::getInstance()->log(D_002E9ABC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9974, 0x4E, mtx_lock_func, D_002E9AD8, name.c_str());
        r = sceKernelLockMutex(mutex, 1, 0);
        if (r != 0)
            ZLOG(D_002E9A84, 0x55, mtx_lock_func, D_002E99BC, name.c_str(), r);
    } else
        ZLOG(D_002E9A48, 0x5B, mtx_lock_func, D_002E99BC, name.c_str(), r);
}
}

namespace cognac {
void PspMutex::unlock()
{
    if (mutex <= 0) {
        ZLOG(D_002E9B58, 0x66, mtx_unlock_func, D_002E99BC, name.c_str());
        return;
    }
    int r = sceKernelUnlockMutex(mutex, 1);
    if (r != 0)
        ZLOG(D_002E9B1C, 0x6E, mtx_unlock_func, D_002E99BC, name.c_str(), r);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5D51C\n_Z41__static_initialization_and_destruction_0ii_5D51C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac8PspMutexC2ERKSsbb\n"
            ".globl _GLOBAL__D__ZN6cognac8PspMutexC2ERKSsbb\n");
}
