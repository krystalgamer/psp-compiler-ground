/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" {
int sceIoClose(int);
int sceIoRead(int, void *, unsigned);
int sceIoWrite(int, void *, unsigned);
long long sceIoLseek(int, long long, int);
}
namespace pspvideo {
struct StrFile {
    int fd;
};
int DvdUmdIoTerm();
int strFileClose(StrFile *);
int strFileReadNoRetry(StrFile *, void *, unsigned);
int strFileWrite(StrFile *, void *, unsigned);
long long strFileLseek(StrFile *, long long, int);
int strFileUmdReadBreak();
}
using namespace pspvideo;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _Z41__static_initialization_and_destruction_0ii_6E6F0);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo15strFileUnassignEPNS_7StrFileE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo11strFileReadEPNS_7StrFileEPvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo13strFileReadCBEPNS_7StrFileEPvj);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo14strFileGetStatEPNS_7StrFileEPKcP9SceIoStat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _ZN8pspvideo16strFileGetStatCBEPNS_7StrFileEPKcP9SceIoStat);

int pspvideo::strFileUmdReadBreak()
{
    DvdUmdIoTerm();
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _GLOBAL__I__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_6e6f0", _GLOBAL__D__ZN8pspvideo13strFileAssignEPNS_7StrFileEPKc);
