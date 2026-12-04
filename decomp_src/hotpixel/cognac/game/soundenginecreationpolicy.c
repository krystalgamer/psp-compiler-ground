/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
namespace cognac {
class SoundEngine;
struct SoundEngineCreationPolicy {
    static SoundEngine *createInstance();
};
extern template class zs::util::Singleton<SoundEngine, SoundEngineCreationPolicy>;
class SoundEngine : public zs::util::Singleton<SoundEngine, SoundEngineCreationPolicy> {
public:
    virtual ~SoundEngine() {}
};
class PspLibSas : public SoundEngine {
public:
    PspLibSas();
    char pad[0x180 - 4];
};
}
using namespace cognac;

namespace cognac {
SoundEngine *SoundEngineCreationPolicy::createInstance()
{
    return new PspLibSas;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AC77C\n_Z41__static_initialization_and_destruction_0ii_1AC77C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac25SoundEngineCreationPolicy14createInstanceEv\n"
            ".globl _GLOBAL__D__ZN6cognac25SoundEngineCreationPolicy14createInstanceEv\n");
}
