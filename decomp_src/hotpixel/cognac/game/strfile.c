/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/strfile", _Z41__static_initialization_and_destruction_0ii_5C7B0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/strfile", strFileAssign);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/strfile", strFileUnassign);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/strfile", _GLOBAL__I_strFileAssign);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/strfile", _GLOBAL__D_strFileAssign);
