/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

extern "C" { extern const float D_002DFCE8; }
namespace cognac {
class PspBackgroundMusicController {
public:
    void endOfThreadCallback();
    void getMusicMasterVolume(float &);
    bool isPlaying();
    void getVolume(float &, float &);
private:
    char pad0[0xC];
    int volL, volR;
    char pad14[0x1E - 0x14];
    bool playing;
    bool b1f;
    float masterVolume;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _Z41__static_initialization_and_destruction_0ii_59F4);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicControllerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicControllerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController11getInstanceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController8shutdownEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController4playERKSsff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController9setVolumeEff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController4stopEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController11stopMSMusicEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController13resumeMSMusicEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController12stopUMDMusicEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController14resumeUMDMusicEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController6toggleEv);

namespace cognac {
bool PspBackgroundMusicController::isPlaying()
{
    return playing;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController15waitForMusicEndEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController9getVolumeERfS1_);

namespace cognac {
void PspBackgroundMusicController::getMusicMasterVolume(float &v)
{
    v = masterVolume;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController20setMusicMasterVolumeEf);

namespace cognac {
void PspBackgroundMusicController::endOfThreadCallback()
{
    playing = false;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", __tcf_0_71B0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _GLOBAL__I__ZN6cognac28PspBackgroundMusicControllerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _GLOBAL__D__ZN6cognac28PspBackgroundMusicControllerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN2zs4util9SingletonIN6cognac17PspModulesManagerENS0_21DefaultCreationPolicyIS3_EEE15destroyInstanceEv);
