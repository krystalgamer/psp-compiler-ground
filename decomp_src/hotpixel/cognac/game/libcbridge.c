/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include <deque>
#include <vector>
#include "zs_singleton.h"
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1, LOG_LEVEL_3 = 3 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    virtual void v0();
    virtual void v1();
    virtual void v2(int, const void *, unsigned);
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
int sceIoGetDevType(int);
int sceIoClose(int);
extern const char D_002E6EC8[], D_002E6ED4[], D_002E6F20[], D_002E6DE0[], D_002E6DE8[], D_002E6DF4[];
int sceKernelStdin(void);
int sceKernelStdout(void);
int sceKernelStderr(void);
extern const char fn_close[] __asm__("_ZZN6cognac10LibcBridge5closeEiE8__func__");
extern const char fn_removeFile[] __asm__("_ZZN6cognac10LibcBridge10removeFileEiE8__func__");
extern const char D_002E6E08[], D_002E6E64[], D_002E70D4[], D_002E6FE8[], D_002E6F50[], D_002E7020[];
extern const char fn_isatty[] __asm__("_ZZN6cognac10LibcBridge6isattyEiE8__func__");
}
namespace cognac {
class PowerLocker {
public:
    PowerLocker();
    ~PowerLocker();
    char pad[16];
};
struct LibcStream {
    virtual void v0();
    virtual void close(int);
};
class LibcBridge : public zs::util::Singleton<LibcBridge> {
public:
    struct File {
        int type;
        std::string name;
        union {
            int fd;
            LibcStream *obj;
        };
    };
    LibcBridge();
    virtual ~LibcBridge();
    File *getFile(int);
    int isatty(int);
    int sceOpen(const std::string &, int);
    int close(int);
    int write(int, const void *, unsigned);
    inline void removeFile(int);
    bool flag;
    std::vector<File> files;
    std::deque<int> freeHandles;
    File fin, fout, ferr;
};
template <> void std::deque<int>::_M_push_back_aux(const int &);
inline void LibcBridge::removeFile(int h)
{
    File *f = getFile(h);
    if (!f) {
        zs::PspZslideLog::getInstance()->log(D_002E6F20, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6ED4, 0x67, fn_removeFile, D_002E6F50, h);
        return;
    }
    if (f->type == 0)
        return;
    f->type = 0;
    freeHandles.push_back(h);
}
}
ZS_SINGLETON_INSTANCE(cognac::LibcBridge);
template <> void zs::util::Singleton<cognac::LibcBridge>::destroyInstance();
extern template class zs::util::Singleton<cognac::LibcBridge>;
using namespace cognac;

namespace cognac {
/* STAND-IN: the original copy-constructs the member from a live temporary (no copy elision) */
static inline const std::deque<int> &id(const std::deque<int> &d) { return d; }
LibcBridge::LibcBridge() : flag(true), freeHandles(id(std::deque<int>()))
{
    fin.type = 3;
    fin.name = D_002E6DE0;
    fin.fd = sceKernelStdin();
    fout.type = 3;
    fout.name = D_002E6DE8;
    fout.fd = sceKernelStdout();
    ferr.type = 3;
    ferr.name = D_002E6DF4;
    ferr.fd = sceKernelStderr();
}
}



namespace cognac {
LibcBridge::~LibcBridge()
{
}
}





INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4openEPKci);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5closeEi);

extern "C" int *_ZN6cognac10LibcBridge7getFileEi(void *, int);
extern "C" int _ZN6cognac10LibcBridge13getHandleTypeEi(void *self, int h) {
    int *f = _ZN6cognac10LibcBridge7getFileEi(self, h);
    int r = 0;
    if (f)
        r = *f;
    return r;
}

extern "C" { int tgIoOpen(const char *, int, int); extern const char D_002E6F74[], D_002E6F68[], D_002E6E64[]; extern const char fn_sceOpen[] __asm__("_ZZN6cognac10LibcBridge7sceOpenERKSsiE8__func__"); }
int LibcBridge::sceOpen(const std::string &name, int flags)
{
    PowerLocker pl;
    int f;
    f = 0;
    unsigned m = flags & 3;
    switch (m) {
    case 1: f = 2; break;
    case 0: f = 1; break;
    case 2: f = 3; break;
    }
    if (flags & 8)
        f |= 0x100;
    int g = (flags & 0x200) | f;
    f = (flags & 0x400) | g;
    g = (flags & 0x800) | f;
    f = g;
    if (flags & 0x4000)
        f |= 4;
    int h = tgIoOpen(name.c_str(), f, 0x1A4);
    zs::PspZslideLog::getInstance()->log(D_002E6F74, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_3, D_002E6E08, 0xD5, fn_sceOpen, D_002E6E64, name.c_str(), f, h, h < 0 ? D_002E6F68 : D_002E6E64);
    if (h < 0)
        return -1;
    return h;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4statEPKcP4stat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5fstatEiP4stat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4readEiPvj);

extern "C" int sceIoWrite(int, const void *, unsigned);
extern "C" const char D_002E7058[], D_002E706C[], D_002E7084[], D_002E7020[], D_002E6FE8[], D_002E6F50[];
extern "C" const char fn_write[] __asm__("_ZZN6cognac10LibcBridge5writeEiPKvjE8__func__");
int LibcBridge::write(int fd, const void *buf, unsigned n)
{
    PowerLocker pl;
    zs::PspZslideLog::getInstance()->log(D_002E7058, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_3, D_002E6E08, 0x152, fn_write, D_002E6E64, fd, buf, n);
    File *f = getFile(fd);
    if (!f) {
        zs::PspZslideLog::getInstance()->log(D_002E6FE8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6E08, 0x157, fn_write, D_002E6F50, fd);
        return -9;
    }
    switch (f->type) {
    case 1:
        return sceIoWrite(f->fd, buf, n);
    case 3:
        zs::PspZslideLog::getInstance()->v2(1, buf, n);
        return n;
    case 2:
        zs::PspZslideLog::getInstance()->log(D_002E706C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6E08, 0x16F, fn_write, D_002E7084);
        *(volatile int *)0 = 0x42;
        return -9;
    default:
        zs::PspZslideLog::getInstance()->log(D_002E7020, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6E08, 0x173, fn_write, D_002E6F50, fd);
        return -9;
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5lseekEili);

int LibcBridge::isatty(int h)
{
    zs::PspZslideLog::getInstance()->log(D_002E70D4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_3, D_002E6E08, 0x1BE, fn_isatty, D_002E6E64, h);
    File *f = getFile(h);
    if (!f) {
        zs::PspZslideLog::getInstance()->log(D_002E6FE8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6E08, 0x1C3, fn_isatty, D_002E6F50, h);
        return -9;
    }
    switch (f->type) {
    case 2:
        return 0;
    case 1:
    case 3:
        return sceIoGetDevType(f->fd) & 1;
    default:
        zs::PspZslideLog::getInstance()->log(D_002E7020, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E6E08, 0x1D2, fn_isatty, D_002E6F50, h);
        return -9;
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3FDD8\n_Z41__static_initialization_and_destruction_0ii_3FDD8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac10LibcBridgeC2Ev\n_GLOBAL__I__ZN6cognac10LibcBridgeC2Ev = _GLOBAL__I__ZN6cognac10LibcBridgeC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac10LibcBridgeC2Ev\n_GLOBAL__D__ZN6cognac10LibcBridgeC2Ev = _GLOBAL__D__ZN6cognac10LibcBridgeC2Ev__asm\n");
}
