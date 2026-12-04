/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct SceIoStat;
extern "C" {
int strcmp(const char *, const char *);
int sceIoGetstat(const char *, SceIoStat *);
int sceIoReadAsync(int, void *, unsigned);
int sceIoWaitAsyncCB(int, long long *);
extern const char D_002EC4A8[], D_002EC52C[], D_002EC448[], D_002EC498[];
extern const char fn_Unassign[] __asm__("_ZZN8pspvideo15strFileUnassignEPNS_7StrFileEE8__func__");
int sceIoClose(int);
int sceIoRead(int, void *, unsigned);
int sceIoWrite(int, void *, unsigned);
long long sceIoLseek(int, long long, int);
}
namespace pspvideo {
struct StrFile {
    int fd;
    char assignName[10];
};
int DvdUmdRetryRead(int, void *, unsigned);
int DvdUmdRetryReadCB(int, void *, unsigned);
int DvdUmdRetryGetStat(const char *, SceIoStat *);
int DvdUmdRetryGetStatCB(const char *, SceIoStat *);
int strFileGetStat(StrFile *, const char *, SceIoStat *);
int strFileGetStatCB(StrFile *, const char *, SceIoStat *);
int strFileRead(StrFile *, void *, unsigned);
int strFileReadCB(StrFile *, void *, unsigned);
int strFileUnassign(StrFile *);
int DvdUmdIoTerm();
int strFileClose(StrFile *);
int strFileReadNoRetry(StrFile *, void *, unsigned);
int strFileWrite(StrFile *, void *, unsigned);
long long strFileLseek(StrFile *, long long, int);
int strFileUmdReadBreak();
}
using namespace pspvideo;
static inline int sceIoReadCB(int fd, void *buf, unsigned nbyte)
{
    int res;
    long long iores;
    res = sceIoReadAsync(fd, buf, nbyte);
    if (res < 0)
        return res;
    res = sceIoWaitAsyncCB(fd, &iores);
    if (res == 0)
        return (int)iores;
    return res;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo11strFileOpenEPNS_7StrFileEPKci);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo13strFileOpenCBEPNS_7StrFileEPKci);

int pspvideo::strFileClose(StrFile *f)
{
    int r = -1;
    if (f->fd >= 0)
        r = sceIoClose(f->fd);
    return r;
}

int pspvideo::strFileUnassign(StrFile *file)
{
    int ret = 1;
    if (strcmp(file->assignName, D_002EC4A8) == 0) {
        ret = DvdUmdIoTerm();
        if (ret < 0)
            zs::PspZslideLog::getInstance()->log(D_002EC52C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EC448, 0x90, fn_Unassign, D_002EC498, ret);
    }
    return ret;
}

int pspvideo::strFileRead(StrFile *file, void *buff, unsigned size)
{
    if (strcmp(file->assignName, D_002EC4A8) == 0)
        return DvdUmdRetryRead(file->fd, buff, size);
    return sceIoRead(file->fd, buff, size);
}

int pspvideo::strFileReadCB(StrFile *file, void *buff, unsigned size)
{
    if (strcmp(file->assignName, D_002EC4A8) == 0)
        return DvdUmdRetryReadCB(file->fd, buff, size);
    return sceIoReadCB(file->fd, buff, size);
}

int pspvideo::strFileReadNoRetry(StrFile *f, void *buf, unsigned n)
{
    return sceIoRead(f->fd, buf, n);
}

int pspvideo::strFileWrite(StrFile *f, void *buf, unsigned n)
{
    return sceIoWrite(f->fd, buf, n);
}

long long pspvideo::strFileLseek(StrFile *f, long long off, int whence)
{
    return sceIoLseek(f->fd, off, whence);
}

int pspvideo::strFileGetStat(StrFile *file, const char *filepath, SceIoStat *stbuf)
{
    if (strcmp(file->assignName, D_002EC4A8) == 0)
        return DvdUmdRetryGetStat(filepath, stbuf);
    return sceIoGetstat(filepath, stbuf);
}

int pspvideo::strFileGetStatCB(StrFile *file, const char *filepath, SceIoStat *stbuf)
{
    if (strcmp(file->assignName, D_002EC4A8) == 0)
        return DvdUmdRetryGetStatCB(filepath, stbuf);
    return sceIoGetstat(filepath, stbuf);
}

int pspvideo::strFileUmdReadBreak()
{
    DvdUmdIoTerm();
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_6E6F0\n_Z41__static_initialization_and_destruction_0ii_6E6F0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc\n_GLOBAL__I__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc = _GLOBAL__I__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc__asm\n"
            ".globl _GLOBAL__D__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc\n_GLOBAL__D__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc = _GLOBAL__D__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc__asm\n");
}
