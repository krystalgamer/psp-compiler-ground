/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

namespace cognac {
class PspLibSas {
public:
    void setLogLevel(int);
    float getSoundMasterVolume(int);
private:
    char pad0[0x34];
    float *masterVolumes;
    char pad38[4];
    int logLevel;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _Z41__static_initialization_and_destruction_0ii_91CC);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSasC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSasC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSasD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSasD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSasD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas8shutdownEv);

namespace cognac {
void PspLibSas::setLogLevel(int l)
{
    logLevel = l;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas13findFreeVoiceEiPiPb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas9playSoundERKNS_5SoundEibff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas13setVoicePitchEif);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas16applyVoiceVolumeEii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas14setVoiceVolumeEiif);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas9findVoiceEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas9stopSoundEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas9stopVoiceEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas13stopAllSoundsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas20setSoundMasterVolumeEif);

namespace cognac {
float PspLibSas::getSoundMasterVolume(int i)
{
    return masterVolumes[i];
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas15soundThreadProcEjPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _GLOBAL__I__ZN6cognac9PspLibSasC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _GLOBAL__D__ZN6cognac9PspLibSasC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN2zs4util9SingletonIN6cognac15PspLibWaveAudioENS0_21DefaultCreationPolicyIS3_EEE15destroyInstanceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN2zs4util9SingletonIN6cognac11SoundEngineENS2_25SoundEngineCreationPolicyEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN2zs4util9SingletonIN6cognac11SoundEngineENS2_25SoundEngineCreationPolicyEED0Ev);
