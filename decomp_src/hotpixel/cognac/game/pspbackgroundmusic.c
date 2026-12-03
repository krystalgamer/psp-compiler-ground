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
    void setVolume(float, float);
    void setMusicMasterVolume(float);
private:
    char pad0[0xC];
    int volL, volR;
    char pad14[0x1E - 0x14];
    bool playing;
    bool b1f;
    float masterVolume;
    int volL2, volR2;
    float savedL, savedR;
};
}
extern "C" { extern const float D_002DFCE4, D_002DFCEC; }
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _Z41__static_initialization_and_destruction_0ii_59F4);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicControllerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicControllerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController11getInstanceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController8shutdownEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController4playERKSsff);

namespace cognac {
void PspBackgroundMusicController::setVolume(float l, float r)
{
    if (b1f) {
        volL2 = (int)(l * D_002DFCE4 * masterVolume);
        volR2 = (int)(r * D_002DFCE4 * masterVolume);
    } else {
        volL = (int)(l * D_002DFCE4 * masterVolume);
        volR = (int)(r * D_002DFCE4 * masterVolume);
    }
}
}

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

namespace cognac {
void PspBackgroundMusicController::setMusicMasterVolume(float v)
{
    masterVolume = v;
    float l = savedL, r = savedR;
    if (b1f) {
        volL2 = (int)(l * D_002DFCEC * v);
        volR2 = (int)(r * D_002DFCEC * v);
    } else {
        volL = (int)(l * D_002DFCEC * v);
        volR = (int)(r * D_002DFCEC * v);
    }
}
}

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
