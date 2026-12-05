/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include <string.h>
struct StrFile { int fd; char path[1]; };
extern "C" {
extern const char D_002E97B4[];
int sceIoClose(int);
int sceIoRead(int, void *, unsigned);
int sceIoReadAsync(int, void *, unsigned);
int sceIoPollAsync(int, long long *);
int sceIoWaitAsync(int, long long *);
long long sceIoLseek(int, long long, int);
int DvdUmdRetryRead(int, void *, int);
int DvdUmdReadNoRetry(int, void *, int);
int DvdUmdIoTerm(void);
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
extern "C" {
extern int dvd_umdAssignFlag;
extern const char D_002E97BC[], D_002E9830[], D_002E9840[], D_002E980C[], D_002E989C[], D_002E9878[];
int sceUmdActivate(int, const char *);
int sceUmdDeactivate(int, const char *);
int DvdUmdIoInit(void);
extern const char sf_assign_func[] __asm__("_ZZ13strFileAssignE8__func__");
extern const char sf_unassign_func[] __asm__("_ZZ15strFileUnassignE8__func__");
}
#define ZLOG(fmt, line, func, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E97BC, line, func, D_002E9830, __VA_ARGS__)

extern "C" {
int strFileAssign(const char *path)
{
    if (memcmp(path, D_002E97B4, 6) == 0 && !dvd_umdAssignFlag) {
        dvd_umdAssignFlag = 1;
        int r = sceUmdActivate(1, D_002E97B4);
        if (r < 0) {
            ZLOG(D_002E9840, 0x38, sf_assign_func, r);
            return -1;
        }
        r = DvdUmdIoInit();
        if (r < 0) {
            ZLOG(D_002E980C, 0x3D, sf_assign_func, r);
            return 0;
        }
    }
    return 0;
}
}

extern "C" int strFileUnassign()
{
    int ret = 1;
    if (dvd_umdAssignFlag) {
        ret = sceUmdDeactivate(2, D_002E97B4);
        if (ret < 0)
            ZLOG(D_002E989C, 0x4B, sf_unassign_func, ret);
        else
            dvd_umdAssignFlag = 0;
        ret = DvdUmdIoTerm();
        if (ret < 0)
            ZLOG(D_002E9878, 0x52, sf_unassign_func, ret);
    }
    return ret;
}


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/strfile", strFileOpen);

extern "C" {
int strFileClose(StrFile *f)
{
    int r = -1;
    if (f->fd >= 0)
        r = sceIoClose(f->fd);
    return r;
}
}

extern "C" {
int strFileRead(StrFile *f, void *buf, int size)
{
    if (strcmp(f->path, D_002E97B4) == 0)
        return DvdUmdRetryRead(f->fd, buf, size);
    return sceIoRead(f->fd, buf, size);
}
}

extern "C" {
int strFileReadNoRetry(StrFile *f, void *buf, int size)
{
    if (strcmp(f->path, D_002E97B4) == 0)
        return DvdUmdReadNoRetry(f->fd, buf, size);
    return sceIoRead(f->fd, buf, size);
}
}

extern "C" {
long long strFileLseek(StrFile *f, long long off, int whence)
{
    return sceIoLseek(f->fd, off, whence);
}
}

extern "C" {
int strFileReadAsync(StrFile *f, void *buf, int size)
{
    return sceIoReadAsync(f->fd, buf, size);
}
}

extern "C" {
int strFilePollAsync(StrFile *f, long long *res)
{
    return sceIoPollAsync(f->fd, res);
}
}

extern "C" {
int strFileWaitAsync(StrFile *f, long long *res)
{
    return sceIoWaitAsync(f->fd, res);
}
}

extern "C" {
int strFileRetryReadBreak(void)
{
    DvdUmdIoTerm();
    return 0;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5C7B0\n_Z41__static_initialization_and_destruction_0ii_5C7B0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_strFileAssign\n"
            ".globl _GLOBAL__D_strFileAssign\n");
}
