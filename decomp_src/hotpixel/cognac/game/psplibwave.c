/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <iostream>
extern "C" {
int sceWaveAllStop();
int sceWaveStop(int);
int sceWaveEnd();
int sceWaveSetVolume(int, int, int);
extern const char D_002E8FE4[];
extern const char fn_wave_setvol[] __asm__("_ZZN6cognac10PspLibWave20setSoundMasterVolumeEifE8__func__");
int sceWaveGetStat(int);
int sceWaveStart(int);
extern const char D_002E8D54[], D_002E8DC8[], D_002E8DE8[];
extern const char fn_wave_init[] __asm__("_ZZN6cognac10PspLibWave4initEvE8__func__");
extern const char D_002E8E24[], D_002E8E38[], D_002E8DE4[], D_002E8E54[], D_002E8E04[];
extern const char fn_wave_shutdown[] __asm__("_ZZN6cognac10PspLibWave8shutdownEvE8__func__");
extern const char D_002E8FB0[], D_002E8D6C[], D_002E8DB8[];
extern const char fn_wave_stop[] __asm__("_ZZN6cognac10PspLibWave4stopEiE8__func__");
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class SoundEngine;
class SoundImpl { public: virtual ~SoundImpl(); };
class PspVag : public SoundImpl { public: virtual ~PspVag(); };
struct Sound { char pad[8]; SoundImpl *impl; };
struct SoundEngineCreationPolicy {
    static SoundEngine *createInstance();
};
extern template class zs::util::Singleton<SoundEngine, SoundEngineCreationPolicy>;
class SoundEngine : public zs::util::Singleton<SoundEngine, SoundEngineCreationPolicy> {
public:
    virtual ~SoundEngine() {}
    virtual void v2();
    virtual void v3();
    virtual int playSound(void *, int, bool, float, float);
    virtual int setVoicePitch(int, float);
    virtual int stopSound(int);
    virtual int stopAllSounds();
    virtual void setMasterVolume(int, float);
    virtual float getMasterVolume(int);
    virtual void setLogLevel(int);
};
class PspLibWave : public SoundEngine {
public:
    PspLibWave();
    virtual ~PspLibWave();
    int stopSound(int);
    int stopAllSounds();
    float getSoundMasterVolume(int);
    int stop(int);
    int playSound(const Sound &, int, bool, float);
    int play(const PspVag &, bool, int, int);
    int playB(const PspVag &, bool, int, int, int);
    void shutdown();
    void init();
    int findFreeVoice(bool &);
    void setSoundMasterVolume(int, float);
    void setLogLevel(int);
    bool inited;
    char pad5[3];
    int p8, pC;
    float vol1, vol0;
};
}
using namespace cognac;

PspLibWave::PspLibWave() : inited(false), p8(0), pC(8), vol1(1.0f), vol0(1.0f)
{
}

PspLibWave::~PspLibWave()
{
}

void PspLibWave::init()
{
    if (!inited) {
        if (sceWaveStart(16) != 0) {
            zs::PspZslideLog::getInstance()->log(D_002E8D54, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x27, fn_wave_init, D_002E8DB8);
        } else {
            zs::PspZslideLog::getInstance()->log(D_002E8DC8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E8D6C, 0x2B, fn_wave_init, D_002E8DE4);
            inited = true;
            p8 = 0;
        }
    } else {
        zs::PspZslideLog::getInstance()->log(D_002E8DE8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x34, fn_wave_init, D_002E8E04);
    }
}

void PspLibWave::shutdown()
{
    if (inited) {
        if (sceWaveEnd() != 0) {
            zs::PspZslideLog::getInstance()->log(D_002E8E24, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x3F, fn_wave_shutdown, D_002E8DB8);
        } else {
            zs::PspZslideLog::getInstance()->log(D_002E8E38, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E8D6C, 0x44, fn_wave_shutdown, D_002E8DE4);
            inited = false;
        }
    } else {
        zs::PspZslideLog::getInstance()->log(D_002E8E54, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x4A, fn_wave_shutdown, D_002E8E04);
    }
}

extern "C" const char D_002E8E7C[];
extern "C" const char fn_wave_playSound[] __asm__("_ZZN6cognac10PspLibWave9playSoundERKNS_5SoundEibfE8__func__");
int PspLibWave::playSound(const Sound &s, int type, bool loop, float vol)
{
    int v = (int)(vol * 127.0f);
    const PspVag *vag = dynamic_cast<const PspVag *>(s.impl);
    switch (type) {
    case 0:
        return play(*vag, loop, v, v);
    case 1:
        return playB(*vag, loop, v, v, 6);
    default:
        zs::PspZslideLog::getInstance()->log(D_002E8E7C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x5D, fn_wave_playSound, D_002E8DB8, type);
        return -1;
    }
}

int PspLibWave::stopSound(int v)
{
    return stop(v);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave5playBERKNS_6PspVagEbiii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwave", _ZN6cognac10PspLibWave4playERKNS_6PspVagEbii);

int PspLibWave::stop(int voice)
{
    if (sceWaveStop(voice) != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E8FB0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0xDA, fn_wave_stop, D_002E8DB8);
        return -1;
    }
    return 0;
}

int PspLibWave::stopAllSounds()
{
    sceWaveAllStop();
    return 0;
}

int PspLibWave::findFreeVoice(bool &busy)
{
    busy = false;
    int voice = p8 + 1;
    voice = voice % 6;
    int tries = 6;
    while (sceWaveGetStat(voice) == 1 && tries > 0) {
        voice++;
        voice %= 6;
        tries--;
    }
    if (tries == 0)
        busy = true;
    return voice;
}

void PspLibWave::setSoundMasterVolume(int type, float v)
{
    switch (type) {
    case 0:
        vol0 = v;
        break;
    case 1:
        vol1 = v;
        if (sceWaveSetVolume(7, (int)(v * 127.0f), (int)(v * 127.0f)) != 0)
            zs::PspZslideLog::getInstance()->log(D_002E8FE4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x112, fn_wave_setvol, D_002E8DB8);
        if (sceWaveSetVolume(6, (int)(vol1 * 127.0f), (int)(vol1 * 127.0f)) != 0)
            zs::PspZslideLog::getInstance()->log(D_002E8FE4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E8D6C, 0x119, fn_wave_setvol, D_002E8DB8);
        break;
    }
}

float PspLibWave::getSoundMasterVolume(int type)
{
    switch (type) {
    case 0:
        return vol0;
    case 1:
        return vol1;
    default:
        return -1.0f;
    }
}

void PspLibWave::setLogLevel(int)
{
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_57114\n_Z41__static_initialization_and_destruction_0ii_57114 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac10PspLibWaveC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac10PspLibWaveC2Ev\n");
}
