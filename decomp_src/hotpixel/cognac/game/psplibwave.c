/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" {
int sceWaveAllStop();
extern const float D_002E8D48;
}
namespace cognac {
class PspLibWave {
public:
    int stopSound(int);
    int stopAllSounds();
    float getSoundMasterVolume(int);
    int stop(int);
    void setLogLevel(int);
    void *vptr;
    int p4, p8, pC;
    float vol1, vol0;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _Z41__static_initialization_and_destruction_0ii_57114);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWaveC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWaveC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWaveD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWaveD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWaveD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave8shutdownEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave9playSoundERKNS_5SoundEibf);

int PspLibWave::stopSound(int v)
{
    return stop(v);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave5playBERKNS_6PspVagEbiii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave4playERKNS_6PspVagEbii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave4stopEi);

int PspLibWave::stopAllSounds()
{
    sceWaveAllStop();
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave13findFreeVoiceERb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave20setSoundMasterVolumeEif);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave20getSoundMasterVolumeEi);

void PspLibWave::setLogLevel(int)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _GLOBAL__I__ZN6cognac10PspLibWaveC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _GLOBAL__D__ZN6cognac10PspLibWaveC2Ev);
