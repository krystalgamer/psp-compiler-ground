/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
struct RtFile {
    unsigned sizeLo;
    int posHi;
    unsigned posLo;
    int sizeHi;
    int p10, p14, p18, p1C;
    int status;
    char pad[0x48 - 0x24];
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z41__static_initialization_and_destruction_0ii_1A8198);

RtFile *RtCustomFSGetFileObject(RtFileSystem *fs, unsigned i)
{
    if (i < fs->count)
        return &fs->files[i];
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z15RtCustomFSFOpenP12RtFileSystemP6RtFilePKcj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z16RtCustomFSFCloseP6RtFile);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z15RtCustomFSFReadP6RtFilePvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z16RtCustomFSFWriteP6RtFilePKvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z21RtCustomFSSetPositionjP6RtFilei16RtFileSeekMethod);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z15RtCustomFSIsEOFP6RtFile);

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
