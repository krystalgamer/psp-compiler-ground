/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
extern "C" {
int sceWaveAudioSetSample(int, unsigned);
int sceWaveAudioSetFormat(int, int);
int sceWaveAudioSetVolume(int, int, int);
extern const char D_002DF270[], D_002DF2C0[], D_002DF390[], D_002DF3B0[], D_002DF3EC[], D_002DF428[];
extern const float D_002DF49C;
extern const char wa_setLength_func[] __asm__("_ZZN6cognac15PspLibWaveAudio9setLengthEijE8__func__");
extern const char wa_setStereo_func[] __asm__("_ZZN6cognac15PspLibWaveAudio9setStereoEibE8__func__");
extern const char wa_setVolume_func[] __asm__("_ZZN6cognac15PspLibWaveAudio9setVolumeEiffE8__func__");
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
#define ZLOG(fmt, line, func, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF270, line, func, D_002DF2C0, ##__VA_ARGS__)
namespace cognac {
class PspLibWaveAudio : public zs::util::Singleton<PspLibWaveAudio> {
public:
    PspLibWaveAudio();
    virtual ~PspLibWaveAudio();
    void setLength(int, unsigned);
    void setStereo(int, bool);
    void setVolume(int, float, float);
    bool initialized;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwaveaudio", _Z41__static_initialization_and_destruction_0ii_50E8);

PspLibWaveAudio::PspLibWaveAudio()
{
    initialized = false;
}

PspLibWaveAudio::~PspLibWaveAudio()
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwaveaudio", _ZN6cognac15PspLibWaveAudio4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwaveaudio", _ZN6cognac15PspLibWaveAudio8shutdownEv);

void PspLibWaveAudio::setLength(int ch, unsigned len)
{
    if (!initialized) {
        ZLOG(D_002DF390, 0x4D, wa_setLength_func);
        return;
    }
    int r = sceWaveAudioSetSample(ch, len);
    if (r)
        ZLOG(D_002DF3B0, 0x54, wa_setLength_func, r);
}

void PspLibWaveAudio::setStereo(int ch, bool stereo)
{
    if (!initialized) {
        ZLOG(D_002DF390, 0x5D, wa_setStereo_func);
        return;
    }
    int r = sceWaveAudioSetFormat(ch, stereo ? 0 : 0x10);
    if (r)
        ZLOG(D_002DF3EC, 0x66, wa_setStereo_func, r);
}

void PspLibWaveAudio::setVolume(int ch, float l, float r)
{
    if (!initialized) {
        ZLOG(D_002DF390, 0x6F, wa_setVolume_func);
        return;
    }
    int rc = sceWaveAudioSetVolume(ch, (int)(l * D_002DF49C), (int)(r * D_002DF49C));
    if (rc)
        ZLOG(D_002DF428, 0x78, wa_setVolume_func, rc);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwaveaudio", _ZN6cognac15PspLibWaveAudio13writeBlockingEiffPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwaveaudio", _GLOBAL__I__ZN6cognac15PspLibWaveAudioC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psplibwaveaudio", _GLOBAL__D__ZN6cognac15PspLibWaveAudioC2Ev);
