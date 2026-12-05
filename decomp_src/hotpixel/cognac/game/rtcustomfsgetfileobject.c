/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
extern "C" int cog_fclose(void *) __asm__("fclose");
extern "C" int cog_fseek(void *, long, int) __asm__("fseek");
extern "C" long cog_ftell(void *) __asm__("ftell");
extern "C" unsigned cog_fread(void *, unsigned, unsigned, void *) __asm__("fread");
extern "C" unsigned cog_fwrite(const void *, unsigned, unsigned, void *) __asm__("fwrite");
extern "C" const char D_0030A75C[], D_0030A694[], D_0030A700[];
extern "C" const char fn_fwrite[] __asm__("_ZZ16RtCustomFSFWriteP6RtFilePKvjE8__func__");
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct stat { char pad[0x40]; };
enum RtFileSeekMethod { RTFILE_SEEK_BEGIN = 1, RTFILE_SEEK_CUR, RTFILE_SEEK_END };
extern "C" const char *_rtGetFileNameFromDeviceName(const char *);
extern "C" int _rtFSBuildFileName(char *, int, const char *, const char *, char);
extern "C" const char D_0030A680[];
namespace cognac {
class LibcBridge : public zs::util::Singleton<LibcBridge> {
public:
    LibcBridge();
    virtual ~LibcBridge();
    int close(int);
    int read(int, void *, unsigned);
    int lseek(int, long, int);
    int stat(const char *, struct stat *);
    char pad[0x5c];
};
}
ZS_SINGLETON_INSTANCE(cognac::LibcBridge);
using cognac::LibcBridge;
struct RtFile {
    unsigned sizeLo;
    int sizeHi;
    unsigned posLo;
    int posHi;
    int p10, p14, p18, p1C;
    int status;
    char pad[0x40 - 0x24];
    void *fp;
    int fd;
};
struct RtFileSystem;
typedef void (*RtFn)();
struct RtFileSystem {
    int p0;
    unsigned count;
    int p8, pC, p10;
    RtFn getFileObject, closeFn;
    int p1C, p20, p24;
    RtFn fopenFn, fcloseFn, freadFn, fwriteFn, setPosFn, fsyncFn, abortFn, iseofFn, getStatusFn, fileExistsFn;
    int p50, p54;
    RtFile *files;
};
struct RwGlobals {
    char pad0[0x108]; void *(*alloc)(unsigned, unsigned);
    void (*free)(void *); int p110; void *(*calloc)(unsigned, unsigned, unsigned);
};
extern "C" RwGlobals *RwEngineInstance;
int RtCustomFSFClose(RtFile *);
bool RtCustomFSAbort(RtFile *);
void RtCustomFSClose(RtFileSystem *);
int RtCustomFSFSync(RtFile *, int);
int RtCustomFSFileGetStatus(RtFile *);
RtFile *RtCustomFSGetFileObject(RtFileSystem *, unsigned);
bool RtCustomFSIsEOF(RtFile *);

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
        cog_fclose(f->fp);
        f->fp = 0;
    }
    f->status = 1;
}

unsigned RtCustomFSFRead(RtFile *f, void *buf, unsigned n)
{
    unsigned r = 0;
    if (f->status != 2)
        return 0;
    if (f->p18 != 0) {
        f->status = 3;
    } else {
        f->status = 3;
        if (f->fd != -1)
            r = LibcBridge::getInstance()->read(f->fd, buf, n);
        else if (f->fp)
            r = cog_fread(buf, 1, n, f->fp);
        f->posLo += r;
        f->status = 2;
    }
    return r;
}

unsigned RtCustomFSFWrite(RtFile *f, const void *buf, unsigned n)
{
    unsigned r = 0;
    if (f->p18 != 0) {
        f->status = 3;
    } else {
        f->status = 3;
        if (f->fd != -1)
            zs::PspZslideLog::getInstance()->log(D_0030A75C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030A694, 0x190, fn_fwrite, D_0030A700);
        else if (f->fp)
            r = cog_fwrite(buf, 1, n, f->fp);
        f->posLo += r;
        f->status = 2;
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rtcustomfsgetfileobject", _Z21RtCustomFSSetPositionjP6RtFilei16RtFileSeekMethod);
bool RtCustomFSIsEOF(RtFile *f)
{
    int a = f->sizeHi;
    int b = f->posHi;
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

extern "C" RtFileSystem *RtFSManagerGetFileSystemFromName(const char *);
extern "C" int _rtFSInit(RtFileSystem *, int, const char *, const char *);
int RtCustomFSFOpen(RtFileSystem *, RtFile *, const char *, unsigned);
int RtCustomFSSetPosition(unsigned, RtFile *, int, RtFileSeekMethod);
bool RtCustomFSFileExists(RtFileSystem *, const char *);
RtFileSystem *RtCustomFSystemInit(int n, char *p, char *q)
{
    if (RtFSManagerGetFileSystemFromName(q))
        return 0;
    RtFileSystem *fs = (RtFileSystem *)RwEngineInstance->alloc(0x5C, 0x40000);
    if (fs) {
        fs->getFileObject = (RtFn)RtCustomFSGetFileObject;
        fs->closeFn = (RtFn)RtCustomFSClose;
        fs->fopenFn = (RtFn)RtCustomFSFOpen;
        fs->fcloseFn = (RtFn)RtCustomFSFClose;
        fs->freadFn = (RtFn)RtCustomFSFRead;
        fs->fwriteFn = (RtFn)RtCustomFSFWrite;
        fs->setPosFn = (RtFn)RtCustomFSSetPosition;
        fs->fsyncFn = (RtFn)RtCustomFSFSync;
        fs->abortFn = (RtFn)RtCustomFSAbort;
        fs->iseofFn = (RtFn)RtCustomFSIsEOF;
        fs->getStatusFn = (RtFn)RtCustomFSFileGetStatus;
        fs->fileExistsFn = (RtFn)RtCustomFSFileExists;
        fs->files = (RtFile *)RwEngineInstance->calloc(n, 0x48, 0x40000);
        if (fs->files) {
            for (int i = 0; i < n; i++)
                *(RtFileSystem **)((char *)&fs->files[i] + 0x38) = fs;
            if (_rtFSInit(fs, n, q, p) == 1)
                goto out; /* STAND-IN: forward goto to the single exit (register scheduling of the _rtFSInit call) */
        }
        if (fs) {
            if (fs->files)
                RwEngineInstance->free(fs->files);
            RwEngineInstance->free(fs);
            fs = 0;
        }
    }
out:
    return fs;
}

void RtCustomFSClose(RtFileSystem *fs)
{
    RwEngineInstance->free(fs->files);
}

bool RtCustomFSFileExists(RtFileSystem *, const char *name)
{
    char path[256];
    stat st;
    const char *sub = _rtGetFileNameFromDeviceName(name);
    if (!_rtFSBuildFileName(path, 0x100, D_0030A680, sub, '/'))
        return false;
    return LibcBridge::getInstance()->stat(name, &st) == 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A8198\n_Z41__static_initialization_and_destruction_0ii_1A8198 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__Z23RtCustomFSGetFileObjectP12RtFileSystemj\n"
            ".globl _GLOBAL__D__Z23RtCustomFSGetFileObjectP12RtFileSystemj\n");
}
