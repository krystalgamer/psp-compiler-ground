/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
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
struct RtFileSystem;
extern "C" {
int RtFSManagerOpen(int);
int RtFSManagerRegister(RtFileSystem *);
void RtFSManagerSetDefaultFileSystem(RtFileSystem *);
void RwImageSetPath(const char *);
extern const char D_002EA510[], D_002EA514[], D_002EA51C[], D_002EA520[], D_002EA554[];
extern const char fn_initRenderwareCustomFS[] __asm__("_ZZ22initRenderwareCustomFSvE8__func__");
}
RtFileSystem *RtCustomFSystemInit(int, char *, char *);
extern RtFileSystem *customFS;
namespace cognac {
class Renderware {
public:
    bool initRenderwareFilesystem();
};
}
static inline void initRenderwareCustomFS()
{
    customFS = RtCustomFSystemInit(0x14, (char *)D_002EA514, (char *)D_002EA51C);
    if (customFS && RtFSManagerRegister(customFS))
        zs::PspZslideLog::getInstance()->log(D_002EA520, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA554, 0x1C, fn_initRenderwareCustomFS, D_002EA510);
}

bool cognac::Renderware::initRenderwareFilesystem()
{
    RtFSManagerOpen(-1);
    initRenderwareCustomFS();
    RtFSManagerSetDefaultFileSystem(customFS);
    RwImageSetPath(D_002EA510);
    return true;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5FF4C\n_Z41__static_initialization_and_destruction_0ii_5FF4C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac10Renderware24initRenderwareFilesystemEv\n"
            ".globl _GLOBAL__D__ZN6cognac10Renderware24initRenderwareFilesystemEv\n");
}
