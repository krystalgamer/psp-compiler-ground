/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
struct stat;
namespace cognac {
class LibcBridge : public zs::util::Singleton<LibcBridge> {
public:
    LibcBridge();
    virtual ~LibcBridge();
    int open(const char *, int);
    int close(int);
    int read(int, void *, unsigned);
    int write(int, const void *, unsigned);
    int stat(const char *, struct stat *);
    int fstat(int, struct stat *);
    int lseek(int, long, int);
    int isatty(int);
    char pad[0x5c];
};
}
ZS_SINGLETON_INSTANCE(cognac::LibcBridge);
template <> void zs::util::Singleton<cognac::LibcBridge>::destroyInstance();
using cognac::LibcBridge;
extern "C" {
extern const char D_002E3170[], D_002E3198[], D_002E31F0[];
extern const char func_zslide_sigfillset[] __asm__("_ZZ17zslide_sigfillsetE8__func__");
extern const char func_zslide_getpid[] __asm__("_ZZ13zslide_getpidE8__func__");
int sceIoRemove(const char *);
int zslide_unlink(const char *) __asm__("_unlink");
int zslide_getpid() __asm__("_getpid");
extern const char func_zslide_fcntl[] __asm__("_ZZ12zslide_fcntlE8__func__");
extern const char func_zslide_link[] __asm__("_ZZ11zslide_linkE8__func__");
extern const char func_zslide_kill[] __asm__("_ZZ11zslide_killE8__func__");
extern const char func_zslide_fork[] __asm__("_ZZ11zslide_forkE8__func__");
extern const char func_zslide_wait[] __asm__("_ZZ11zslide_waitE8__func__");
extern const char func_zslide_execve[] __asm__("_ZZ13zslide_execveE8__func__");
extern const char func_zslide_times[] __asm__("_ZZ12zslide_timesE8__func__");
extern const char func_zslide_sigprocmask[] __asm__("_ZZ18zslide_sigprocmaskE8__func__");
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

extern "C" int _open(const char *path, int flags, ...)
{
    return LibcBridge::getInstance()->open(path, flags);
}

extern "C" int zslide_close(int fd)
{
    return LibcBridge::getInstance()->close(fd);
}

extern "C" int zslide_stat(const char *path, struct stat *st)
{
    return LibcBridge::getInstance()->stat(path, st);
}

extern "C" int zslide_fstat(int fd, struct stat *st)
{
    return LibcBridge::getInstance()->fstat(fd, st);
}

extern "C" int zslide_read(int fd, void *buf, unsigned n)
{
    return LibcBridge::getInstance()->read(fd, buf, n);
}

extern "C" int zslide_write(int fd, const void *buf, unsigned n)
{
    return LibcBridge::getInstance()->write(fd, buf, n);
}

extern "C" int _lseek(int fd, long off, int whence)
{
    return LibcBridge::getInstance()->lseek(fd, off, whence);
}
extern "C" int zslide_isatty(int fd)
{
    return LibcBridge::getInstance()->isatty(fd);
}

extern "C" int zslide_fcntl()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 69, func_zslide_fcntl, D_002E31F0, func_zslide_fcntl);
    return -1;
}

extern "C" int zslide_link()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 78, func_zslide_link, D_002E31F0, func_zslide_link);
    return -1;
}

int zslide_unlink(const char *path)
{
    return sceIoRemove(path) ? -1 : 0;
}

extern "C" int zslide_kill()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 102, func_zslide_kill, D_002E31F0, func_zslide_kill);
    return -1;
}

int zslide_getpid()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 0x6F, func_zslide_getpid, D_002E31F0, func_zslide_getpid);
    return -1;
}

extern "C" int zslide_fork()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 118, func_zslide_fork, D_002E31F0, func_zslide_fork);
    return -1;
}

extern "C" int zslide_wait()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 125, func_zslide_wait, D_002E31F0, func_zslide_wait);
    return -1;
}

extern "C" int zslide_execve()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 133, func_zslide_execve, D_002E31F0, func_zslide_execve);
    return -1;
}

extern "C" int zslide_times()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 143, func_zslide_times, D_002E31F0, func_zslide_times);
    return -1;
}

extern "C" int zslide_sigfillset(int *set)
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 0x97, func_zslide_sigfillset, D_002E31F0, func_zslide_sigfillset);
    *set = -1;
    return 0;
}

extern "C" int zslide_sigprocmask()
{
    zs::PspZslideLog::getInstance()->log(D_002E3170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E3198, 159, func_zslide_sigprocmask, D_002E31F0, func_zslide_sigprocmask);
    return -1;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1FE54\n_Z41__static_initialization_and_destruction_0ii_1FE54 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_zslide_open\n_GLOBAL__I_zslide_open = _GLOBAL__I__open\n"
            ".globl _GLOBAL__D_zslide_open\n_GLOBAL__D_zslide_open = _GLOBAL__D__open\n");
}
