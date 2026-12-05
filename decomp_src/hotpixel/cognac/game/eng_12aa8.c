/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
namespace cognac {
class PspBackgroundMusicController {
public:
    static PspBackgroundMusicController *getInstance();
    void play(const std::string &, float, float);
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

namespace std { template <> basic_string<char> operator+(const basic_string<char> &, const basic_string<char> &); }
#include <string>
extern "C" const char D_002E1B84[];
namespace cognac { void playMusic(const std::string &, float, float); }
void cognac::playMusic(const std::string &name, float l, float r)
{
    std::string path;
    path = std::string(D_002E1B84) + name;
    PspBackgroundMusicController::getInstance()->play(path, l, r);
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_12AA8\n_Z41__static_initialization_and_destruction_0ii_12AA8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9playMusicERKSsff\n_GLOBAL__I__ZN6cognac9playMusicERKSsff = _GLOBAL__I__ZN6cognac9playMusicERKSsff__asm\n"
            ".globl _GLOBAL__D__ZN6cognac9playMusicERKSsff\n_GLOBAL__D__ZN6cognac9playMusicERKSsff = _GLOBAL__D__ZN6cognac9playMusicERKSsff__asm\n");
}
