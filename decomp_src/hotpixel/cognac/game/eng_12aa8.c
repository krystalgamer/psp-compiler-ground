/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
class PspBackgroundMusicController {
public:
    static PspBackgroundMusicController *getInstance();
    void stop();
    void toggle();
    bool isPlaying();
    void setVolume(float, float);
    void getVolume(float &, float &);
    void getMusicMasterVolume(float &);
    void setMusicMasterVolume(float);
};
void setMusicVolume(float, float);
void stopMusic();
void toggleMusic();
bool isMusicPlaying();
void getMusicVolume(float &, float &);
void getMusicMasterVolume(float &);
void setMusicMasterVolume(float);
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_12aa8", _Z41__static_initialization_and_destruction_0ii_12AA8);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_12aa8", _ZN6cognac9playMusicERKSsff);

void cognac::setMusicVolume(float l, float r)
{
    PspBackgroundMusicController::getInstance()->setVolume(l, r);
}

void cognac::stopMusic()
{
    PspBackgroundMusicController::getInstance()->stop();
}

void cognac::toggleMusic()
{
    PspBackgroundMusicController::getInstance()->toggle();
}

bool cognac::isMusicPlaying()
{
    return PspBackgroundMusicController::getInstance()->isPlaying();
}

void cognac::getMusicVolume(float &l, float &r)
{
    PspBackgroundMusicController::getInstance()->getVolume(l, r);
}

void cognac::getMusicMasterVolume(float &v)
{
    PspBackgroundMusicController::getInstance()->getMusicMasterVolume(v);
}

void cognac::setMusicMasterVolume(float v)
{
    PspBackgroundMusicController::getInstance()->setMusicMasterVolume(v);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_12aa8", _GLOBAL__I__ZN6cognac9playMusicERKSsff);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_12aa8", _GLOBAL__D__ZN6cognac9playMusicERKSsff);
