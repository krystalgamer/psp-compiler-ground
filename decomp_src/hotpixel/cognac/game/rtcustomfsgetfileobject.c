/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
extern "C" int fclose(void *);
namespace cognac {
class LibcBridge : public zs::util::Singleton<LibcBridge> {
public:
    LibcBridge();
    virtual ~LibcBridge();
    int close(int);
    char pad[0x5c];
};
}
ZS_SINGLETON_INSTANCE(cognac::LibcBridge);
using cognac::LibcBridge;
struct RtFile {
    unsigned sizeLo;
    int posHi;
    unsigned posLo;
    int sizeHi;
    int p10, p14, p18, p1C;
    int status;
    char pad[0x40 - 0x24];
    void *fp;
    int fd;
};
struct RtFileSystem {
    int p0;
    unsigned count;
    char pad[0x58 - 8];
    RtFile *files;
};
struct RwGlobals {
    char pad0[0x10C];
    void (*free)(void *);
};
extern "C" RwGlobals *RwEngineInstance;
int RtCustomFSFClose(RtFile *);
bool RtCustomFSAbort(RtFile *);
void RtCustomFSClose(RtFileSystem *);
int RtCustomFSFSync(RtFile *, int);
int RtCustomFSFileGetStatus(RtFile *);
RtFile *RtCustomFSGetFileObject(RtFileSystem *, unsigned);
bool RtCustomFSIsEOF(RtFile *);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z41__static_initialization_and_destruction_0ii_1A8198);

RtFile *RtCustomFSGetFileObject(RtFileSystem *fs, unsigned i)
{
    if (i < fs->count)
        return &fs->files[i];
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z15RtCustomFSFOpenP12RtFileSystemP6RtFilePKcj);

int RtCustomFSFClose(RtFile *f)
{
    if (f->fd != -1) {
        LibcBridge::getInstance()->close(f->fd);
        f->fd = -1;
    } else if (f->fp) {
        fclose(f->fp);
        f->fp = 0;
    }
    f->status = 1;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z15RtCustomFSFReadP6RtFilePvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z16RtCustomFSFWriteP6RtFilePKvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z21RtCustomFSSetPositionjP6RtFilei16RtFileSeekMethod);

bool RtCustomFSIsEOF(RtFile *f)
{
    int a = f->posHi;
    int b = f->sizeHi;
    if (b < a)
        return false;
    if (a == b && f->sizeLo > f->posLo)
        return false;
    return true;
}

int RtCustomFSFSync(RtFile *f, int)
{
    return f->status;
}

bool RtCustomFSAbort(RtFile *f)
{
    RtCustomFSFClose(f);
    return true;
}

int RtCustomFSFileGetStatus(RtFile *f)
{
    return f->status;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z19RtCustomFSystemInitiPcS_);

void RtCustomFSClose(RtFileSystem *fs)
{
    RwEngineInstance->free(fs->files);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z20RtCustomFSFileExistsP12RtFileSystemPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _GLOBAL__I__Z23RtCustomFSGetFileObjectP12RtFileSystemj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _GLOBAL__D__Z23RtCustomFSGetFileObjectP12RtFileSystemj);
