/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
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
    bool f24;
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
extern const char D_002E0790[];
extern const char fn_shutdown[] __asm__("_ZZN6cognac9PspLibSas8shutdownEvE8__func__");
}

template <> void zs::util::Singleton<cognac::PspLibWaveAudio>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
