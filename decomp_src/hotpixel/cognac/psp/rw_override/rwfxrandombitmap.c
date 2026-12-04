/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include "../../game/zs_singleton.h"
extern "C" const char D_002E4820[], D_002E4880[];
namespace cognac {
struct BitmapPaths {
    BitmapPaths(const char *p) : path(p), n(0) {}
    const char *path;
    int n;
};
BitmapPaths gs_availableBitmaps(D_002E4820);
}

namespace cognac {
class RenderwareFX {
public:
    virtual ~RenderwareFX();
};
class CacheFacade : public zs::util::Singleton<CacheFacade> {
public:
    virtual ~CacheFacade();
    void unload(const std::string &);
};
}
ZS_SINGLETON_INSTANCE(cognac::CacheFacade);
template <> void zs::util::Singleton<cognac::CacheFacade>::destroyInstance();
namespace cognac {
class RenderwareFXManager;
struct RenderwareFXManagerCreationPolicy {
    static RenderwareFXManager *createInstance();
};
class RenderwareFXManager : public zs::util::Singleton<RenderwareFXManager, RenderwareFXManagerCreationPolicy> {
public:
    virtual ~RenderwareFXManager();
    virtual void fxInit();
    virtual void fxShutdown();
    virtual void v4();
    virtual void v5();
    virtual void setFX(class PspRenderwareFXRandomBitmap *);
};
class PspRenderwareFXRandomBitmap : public RenderwareFX {
public:
    virtual ~PspRenderwareFXRandomBitmap();
    void apply();
    void unapply();
};
}
ZS_SINGLETON_INSTANCE2(cognac::RenderwareFXManager, cognac::RenderwareFXManagerCreationPolicy);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwfxrandombitmap", _ZN6cognac27PspRenderwareFXRandomBitmapC2Ef);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwfxrandombitmap", _ZN6cognac27PspRenderwareFXRandomBitmapC1Ef);

namespace cognac {
PspRenderwareFXRandomBitmap::~PspRenderwareFXRandomBitmap()
{
    CacheFacade::getInstance()->unload(std::string(D_002E4880));
}
}

namespace cognac {
void PspRenderwareFXRandomBitmap::apply()
{
    RenderwareFXManager::getInstance()->setFX(this);
}
void PspRenderwareFXRandomBitmap::unapply()
{
    RenderwareFXManager::getInstance()->setFX(0);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwfxrandombitmap", _ZN6cognac27PspRenderwareFXRandomBitmap7processEPv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_2B298\n_Z41__static_initialization_and_destruction_0ii_2B298 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl D_0042A410\nD_0042A410 = _ZN6cognac19gs_availableBitmapsE + 4\n"
            ".globl _GLOBAL__I__ZN6cognac27PspRenderwareFXRandomBitmapC2Ef\n_GLOBAL__I__ZN6cognac27PspRenderwareFXRandomBitmapC2Ef = _GLOBAL__I__ZN6cognac19gs_availableBitmapsE\n"
            ".globl _GLOBAL__D__ZN6cognac27PspRenderwareFXRandomBitmapC2Ef\n_GLOBAL__D__ZN6cognac27PspRenderwareFXRandomBitmapC2Ef = _GLOBAL__D__ZN6cognac19gs_availableBitmapsE\n");
}
