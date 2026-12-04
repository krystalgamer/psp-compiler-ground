/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
class SoundEngine;
struct SoundEngineCreationPolicy {
    static SoundEngine *createInstance();
};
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/soundenginecreationpolicy", _Z41__static_initialization_and_destruction_0ii_1AC77C);

namespace cognac {
SoundEngine *SoundEngineCreationPolicy::createInstance()
{
    return new PspLibSas;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/soundenginecreationpolicy", _GLOBAL__I__ZN6cognac25SoundEngineCreationPolicy14createInstanceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/soundenginecreationpolicy", _GLOBAL__D__ZN6cognac25SoundEngineCreationPolicy14createInstanceEv);
