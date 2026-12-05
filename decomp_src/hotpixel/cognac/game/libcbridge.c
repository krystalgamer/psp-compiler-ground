/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include <deque>
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1, LOG_LEVEL_3 = 3 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
int sceIoGetDevType(int);
int sceIoClose(int);
extern const char D_002E6EC8[], D_002E6ED4[], D_002E6F20[];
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
class LibcBridge {
public:
    struct File {
        int type;
        std::string name;
        union {
            int fd;
            LibcStream *obj;
        };
    };
    virtual ~LibcBridge();
    File *getFile(int);
    int isatty(int);
    int close(int);
    inline void removeFile(int);
    char pad4[16];
    std::deque<int> freeHandles;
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
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridgeD0Ev);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge7sceOpenERKSsi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4statEPKcP4stat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5fstatEiP4stat);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge4readEiPvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/libcbridge", _ZN6cognac10LibcBridge5writeEiPKvj);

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
