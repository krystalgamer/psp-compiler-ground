/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"

namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
int sceSasSetVolume(int, int, int, int, int);
int sceSasSetKeyOff(int);
int sceKernelWaitSema(int, int, void *);
int sceKernelSignalSema(int, int);
extern const char D_002E091C[], D_002E0930[], D_002E0970[], D_002E0598[];
extern const char fn_stopVoice[] __asm__("_ZZN6cognac9PspLibSas9stopVoiceEiE8__func__");
extern const char fn_stopAllSounds[] __asm__("_ZZN6cognac9PspLibSas13stopAllSoundsEvE8__func__");
extern const char D_002E05B4[], D_002E0600[], D_002E08E8[];
extern const float D_002E0A68, D_002E0A60, D_002E0A64, D_002E0A5C;
extern const char D_002E0838[];
extern const char fn_setVoicePitch[] __asm__("_ZZN6cognac9PspLibSas13setVoicePitchEifE8__func__");
int sceSasSetPitch(int, int);
extern const char fn_applyVoiceVolume[] __asm__("_ZZN6cognac9PspLibSas16applyVoiceVolumeEiiE8__func__");
}
class Buffer {
public:
    Buffer();
    virtual ~Buffer();
    void release();
    const void *getData() const;
private:
    void *data;
    unsigned size;
    bool owned;
};
namespace cognac {
class SoundEngine;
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
extern int staticVoiceGroupPositions[];
extern int staticVoiceGroupSizes[];
extern float staticVoiceGroupMasterVolumes[];
class PspLibSas : public SoundEngine {
public:
    PspLibSas();
    virtual ~PspLibSas();
    static int soundThreadProc(unsigned, void *);
    void setLogLevel(int);
    float getSoundMasterVolume(int);
    void applyVoiceVolume(int, int);
    void setVoiceVolume(int, int, float);
    int findVoice(int);
    int stopSound(int);
    int setVoicePitch(int, float);
    int setSoundMasterVolume(int, float);
    void stopVoice(int);
    int stopAllSounds();
    void shutdown();
private:
    int f4, f8, fC, f10, f14, f18, f1c;
    int sema;
    volatile bool f24;
    int f28;
    int *groupCount;
    int *groupBase;
    float *masterVolumes;
    int f38;
    int logLevel;
    Buffer bufs[2];
    volatile int voiceIds[32];
    volatile bool released[32];
    float voiceVolumes[32];
};
}
using namespace cognac;
namespace cognac {
class PspLibWaveAudio : public zs::util::Singleton<PspLibWaveAudio> {
public:
    PspLibWaveAudio();
    virtual ~PspLibWaveAudio();
    void shutdown();
    void setVolume(int, float, float);
    int writeBlocking(int, float, float, const char *);
    char pad[4];
};
class PspModulesManager : public zs::util::Singleton<PspModulesManager> {
public:
    enum AVModuleID { AV_0 = 0 };
    PspModulesManager();
    virtual ~PspModulesManager();
    void avUnload(AVModuleID);
    char pad[0x10];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspLibWaveAudio);
ZS_SINGLETON_INSTANCE(cognac::PspModulesManager);
extern "C" {
int sceKernelWaitThreadEnd(int, void *);
int sceKernelDeleteThread(int);
int sceKernelDeleteSema(int);
int sceSasExit();
int sceSasCore(const void *);
int sceSasGetEndFlag();
int sceKernelCheckThreadStack();
extern const char D_002E0994[], D_002E0A34[], D_002E09B8[], D_002E0A04[];
extern const char fn_soundThreadProc[] __asm__("_ZZN6cognac9PspLibSas15soundThreadProcEjPvE8__func__");
extern const float D_002E0A6C;
extern const char D_002E0790[];
extern const char fn_shutdown[] __asm__("_ZZN6cognac9PspLibSas8shutdownEvE8__func__");
}

namespace cognac {
PspLibSas::PspLibSas() : f4(0), f8(0), fC(0x100), f10(0), f14(0), f18(0), f1c(0), sema(-1), f24(false), f28(2), groupCount(staticVoiceGroupSizes), groupBase(staticVoiceGroupPositions), masterVolumes(staticVoiceGroupMasterVolumes), f38(20000), logLevel(0)
{
}
}

namespace cognac {
PspLibSas::~PspLibSas()
{
    shutdown();
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas4initEv);

namespace cognac {
void PspLibSas::shutdown()
{
    if (f4 == 0)
        return;
    stopAllSounds();
    f24 = false;
    if (f1c != 0) {
        sceKernelWaitThreadEnd(f1c, 0);
        sceKernelDeleteThread(f1c);
        f1c = 0;
    }
    if (sema > 0) {
        sceKernelDeleteSema(sema);
        sema = -1;
    }
    if (f8 != 0) {
        sceSasExit();
        f8 = 0;
    }
    PspModulesManager::getInstance()->avUnload((PspModulesManager::AVModuleID)0x301);
    bufs[0].release();
    bufs[1].release();
    f4 = 0;
    if (f10 != 0) {
        delete[] (char *)f10;
        f10 = 0;
    }
    PspLibWaveAudio::getInstance()->shutdown();
    zs::PspZslideLog::getInstance()->log(D_002E0790, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E05B4, 0xD1, fn_shutdown, D_002E0598);
}
}

namespace cognac {
void PspLibSas::setLogLevel(int l)
{
    logLevel = l;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas13findFreeVoiceEiPiPb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibsas_class", _ZN6cognac9PspLibSas9playSoundERKNS_5SoundEibff);

namespace cognac {
template <class T> inline const T &mn(const T &a, const T &b) { if (b < a) return b; return a; }
template <class T> inline const T &mx(const T &a, const T &b) { if (a < b) return b; return a; }
int PspLibSas::setVoicePitch(int voice, float pitch)
{
    int p = (int)(pitch * D_002E0A5C);
    p = mn(0x4000, p);
    p = mx(1, p);
    int vi = findVoice(voice);
    int r = sceSasSetPitch(vi, p);
    if (r != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E0838, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x155, fn_setVoicePitch, D_002E0600, r, voice, (double)pitch, p);
        return -1;
    }
    return 0;
}
}

namespace cognac {
void PspLibSas::applyVoiceVolume(int group, int voice)
{
    int v = (int)(voiceVolumes[voice] * masterVolumes[group] * D_002E0A60);
    int r = sceSasSetVolume(voice, v, v, 0, 0);
    if (r != 0)
        zs::PspZslideLog::getInstance()->log(D_002E08E8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x163, fn_applyVoiceVolume, D_002E0600, r);
}
}

namespace cognac {
void PspLibSas::setVoiceVolume(int group, int voice, float vol)
{
    voiceVolumes[voice] = vol;
    int v = (int)(vol * masterVolumes[group] * D_002E0A64);
    int r = sceSasSetVolume(voice, v, v, 0, 0);
    if (r != 0)
        zs::PspZslideLog::getInstance()->log(D_002E08E8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x163, fn_applyVoiceVolume, D_002E0600, r);
}
}

namespace cognac { int PspLibSas::findVoice(int id) { for (int i = 0; i < 32; i++) if (voiceIds[i] == id) return i; return -1; } }

namespace cognac {
int PspLibSas::stopSound(int id)
{
    sceKernelWaitSema(sema, 1, 0);
    int v = findVoice(id);
    if (v >= 0)
        stopVoice(v);
    sceKernelSignalSema(sema, 1);
    return 0;
}
}

namespace cognac {
void PspLibSas::stopVoice(int v)
{
    if (released[v])
        return;
    int r = sceSasSetKeyOff(v);
    if (r != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E0930, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x198, fn_stopVoice, D_002E0600, r, v);
    } else {
        released[v] = true;
        if (logLevel > 0)
            zs::PspZslideLog::getInstance()->log(D_002E091C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E05B4, 0x1A0, fn_stopVoice, D_002E0598, v);
    }
}
}

namespace cognac {
int PspLibSas::stopAllSounds()
{
    sceKernelWaitSema(sema, 1, 0);
    if (logLevel > 0)
        zs::PspZslideLog::getInstance()->log(D_002E0970, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E05B4, 0x1AD, fn_stopAllSounds, D_002E0598);
    for (int i = 0; i < 32; i++)
        if (voiceIds[i] != -1)
            stopVoice(i);
    sceKernelSignalSema(sema, 1);
    return 0;
}
}

namespace cognac {
int PspLibSas::setSoundMasterVolume(int group, float vol)
{
    sceKernelWaitSema(sema, 1, 0);
    masterVolumes[group] = vol;
    int voice = groupBase[group];
    for (int i = 0; i < groupCount[group]; i++, voice++) {
        int v = (int)(voiceVolumes[voice] * masterVolumes[group] * D_002E0A68);
        int r = sceSasSetVolume(voice, v, v, 0, 0);
        if (r != 0)
            zs::PspZslideLog::getInstance()->log(D_002E08E8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x163, fn_applyVoiceVolume, D_002E0600, r);
    }
    return sceKernelSignalSema(sema, 1);
}
}

namespace cognac {
float PspLibSas::getSoundMasterVolume(int i)
{
    return masterVolumes[i];
}
}

int PspLibSas::soundThreadProc(unsigned argc, void *argp)
{
    PspLibSas *self = *(PspLibSas **)argp;
    PspLibWaveAudio::getInstance()->setVolume(self->f14, D_002E0A6C, D_002E0A6C);
    self->f18 = 0;
    if (sceSasGetEndFlag() != -1)
        zs::PspZslideLog::getInstance()->log(D_002E0994, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x1DF, fn_soundThreadProc, D_002E0600);
    if (!self->f24)
        return 0;
    do {
        sceKernelWaitSema(self->sema, 1, 0);
        int r = sceSasCore(self->bufs[self->f18].getData());
        if (r != 0)
            zs::PspZslideLog::getInstance()->log(D_002E0A34, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x1E8, fn_soundThreadProc, D_002E0600, r);
        unsigned flags = sceSasGetEndFlag();
        for (int i = 0; i < 32; i++) {
            unsigned bit = 1 << i;
            int id = self->voiceIds[i];
            if (flags & bit) {
                if (id != -1) {
                    if (self->logLevel > 0)
                        zs::PspZslideLog::getInstance()->log(D_002E09B8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E05B4, 0x1F6, fn_soundThreadProc, D_002E0598, id, i, bit, flags);
                    self->voiceIds[i] = -1;
                    self->released[i] = false;
                }
            }
        }
        sceKernelSignalSema(self->sema, 1);
        PspLibWaveAudio *wa = PspLibWaveAudio::getInstance();
        const char *data = (const char *)self->bufs[self->f18].getData();
        float v = D_002E0A6C;
        int n = wa->writeBlocking(self->f14, v, v, data);
        if (n < 0)
            zs::PspZslideLog::getInstance()->log(D_002E0A04, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E05B4, 0x204, fn_soundThreadProc, D_002E0600, n);
        self->f18 ^= 1;
        sceKernelCheckThreadStack();
    } while (self->f24);
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_91CC\n_Z41__static_initialization_and_destruction_0ii_91CC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9PspLibSasC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac9PspLibSasC2Ev\n");
}
