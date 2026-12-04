/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
namespace cognac {
class CacheFacade : public zs::util::Singleton<CacheFacade> {
public:
    virtual ~CacheFacade();
};
}
ZS_SINGLETON_INSTANCE(cognac::CacheFacade);
template <> void zs::util::Singleton<cognac::CacheFacade>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVagD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspvag", _ZN6cognac6PspVag4loadEPKc);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_F740\n_Z41__static_initialization_and_destruction_0ii_F740 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac6PspVagC2Ev\n_GLOBAL__I__ZN6cognac6PspVagC2Ev = _GLOBAL__I__ZN6cognac6PspVagC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac6PspVagC2Ev\n_GLOBAL__D__ZN6cognac6PspVagC2Ev = _GLOBAL__D__ZN6cognac6PspVagC2Ev__asm\n");
}
