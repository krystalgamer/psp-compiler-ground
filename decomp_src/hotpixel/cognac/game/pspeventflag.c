/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include <string>
extern "C" {
int sceKernelCreateEventFlag(const char *, int, unsigned, void *);
int sceKernelDeleteEventFlag(int);
int sceKernelSetEventFlag(int, unsigned);
int sceKernelClearEventFlag(int, unsigned);
int sceKernelWaitEventFlag(int, unsigned, unsigned, unsigned *, unsigned *);
int sceKernelPollEventFlag(int, unsigned, unsigned, unsigned *);
extern const char D_002EB5E0[], D_002EB62C[], D_002EB598[], D_002EB644[], D_002EB698[], D_002EB6E8[], D_002EB738[], D_002EB788[];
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
class PspEventFlag {
public:
    PspEventFlag(const std::string &);
    virtual ~PspEventFlag();
    void create();
    void release();
    void signalEvent(int);
    void waitEvent(int);
    bool pollEvent(int);
    void clearEvent(int);
    std::string name;
    int evid;
};
}
extern "C" const char ef_create_func[] __asm__("_ZZN6cognac12PspEventFlag6createEvE8__func__");
extern "C" const char ef_release_func[] __asm__("_ZZN6cognac12PspEventFlag7releaseEvE8__func__");
extern "C" const char ef_signal_func[] __asm__("_ZZN6cognac12PspEventFlag11signalEventEiE8__func__");
extern "C" const char ef_wait_func[] __asm__("_ZZN6cognac12PspEventFlag9waitEventEiE8__func__");
extern "C" const char ef_poll_func[] __asm__("_ZZN6cognac12PspEventFlag9pollEventEiE8__func__");
extern "C" const char ef_clear_func[] __asm__("_ZZN6cognac12PspEventFlag10clearEventEiE8__func__");
#define ZLOG(fmt, line, func, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EB5E0, line, func, D_002EB62C, __VA_ARGS__)
using namespace cognac;

namespace cognac {
PspEventFlag::PspEventFlag(const std::string &n) : name(n), evid(-1)
{
}
}

namespace cognac {
PspEventFlag::~PspEventFlag()
{
    release();
}
}

namespace cognac {
void PspEventFlag::create()
{
    evid = sceKernelCreateEventFlag(name.c_str(), 0x200, 0, 0);
    if (evid <= 0) {
        ZLOG(D_002EB598, 0x1A, ef_create_func, name.c_str(), evid);
        evid = -1;
    }
}
}

namespace cognac {
void PspEventFlag::release()
{
    if (evid > 0) {
        int r = sceKernelDeleteEventFlag(evid);
        if (r != 0)
            ZLOG(D_002EB644, 0x28, ef_release_func, name.c_str(), r);
    }
}
}

namespace cognac {
void PspEventFlag::signalEvent(int bits)
{
    int r = sceKernelSetEventFlag(evid, bits);
    if (r != 0)
        ZLOG(D_002EB698, 0x34, ef_signal_func, name.c_str(), r);
}
}

namespace cognac {
void PspEventFlag::waitEvent(int bits)
{
    int r = sceKernelWaitEventFlag(evid, bits, 0, 0, 0);
    if (r != 0)
        ZLOG(D_002EB6E8, 0x41, ef_wait_func, name.c_str(), r);
}
}

namespace cognac {
bool PspEventFlag::pollEvent(int bits)
{
    int r = sceKernelPollEventFlag(evid, bits, 0, 0);
    bool ok = false;
    if (r == (int)0x800201AF)
        goto done;
    ok = true;
    if (r == 0)
        goto done;
    ZLOG(D_002EB738, 0x52, ef_poll_func, name.c_str(), r);
    ok = false;
done:
    return ok;
}
}

namespace cognac {
void PspEventFlag::clearEvent(int bits)
{
    int r = sceKernelClearEventFlag(evid, ~bits);
    if (r != 0)
        ZLOG(D_002EB788, 0x5D, ef_clear_func, name.c_str(), evid);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_6A14C\n_Z41__static_initialization_and_destruction_0ii_6A14C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac12PspEventFlagC2ERKSs\n"
            ".globl _GLOBAL__D__ZN6cognac12PspEventFlagC2ERKSs\n");
}
