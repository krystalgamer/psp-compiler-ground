/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
extern "C" {
int sceWaveAudioSetSample(int, unsigned);
int sceWaveAudioSetFormat(int, int);
int sceWaveAudioSetVolume(int, int, int);
int sceWaveInit();
int sceWaveAudioWriteBlocking(int, int, int, const char *);
extern const float D_002DF4A0;
extern const char D_002DF468[];
extern const char wa_writeBlocking_func[] __asm__("_ZZN6cognac15PspLibWaveAudio13writeBlockingEiffPKcE8__func__");
int sceWaveExit();
extern const char D_002DF258[], D_002DF2D0[], D_002DF2F0[], D_002DF2F4[], D_002DF314[], D_002DF334[], D_002DF34C[], D_002DF368[];
extern const char wa_init_func[] __asm__("_ZZN6cognac15PspLibWaveAudio4initEvE8__func__");
extern const char wa_shutdown_func[] __asm__("_ZZN6cognac15PspLibWaveAudio8shutdownEvE8__func__");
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
    void init();
    int writeBlocking(int, float, float, const char *);
    void shutdown();
    void setLength(int, unsigned);
    void setStereo(int, bool);
    void setVolume(int, float, float);
    bool initialized;
};
}
using namespace cognac;
#define ZLOGL(fmt, lvl, line, func, str) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, lvl, D_002DF270, line, func, str)

PspLibWaveAudio::PspLibWaveAudio()
{
    initialized = false;
}

PspLibWaveAudio::~PspLibWaveAudio()
{
}

void PspLibWaveAudio::init()
{
    if (!initialized) {
        if (sceWaveInit() != 0) {
            ZLOGL(D_002DF258, zs::LOG_LEVEL_0, 0x24, wa_init_func, D_002DF2C0);
        } else {
            ZLOGL(D_002DF2D0, zs::LOG_LEVEL_1, 0x29, wa_init_func, D_002DF2F0);
            initialized = true;
        }
    } else {
        ZLOGL(D_002DF2F4, zs::LOG_LEVEL_0, 0x2F, wa_init_func, D_002DF314);
    }
}

void PspLibWaveAudio::shutdown()
{
    if (initialized) {
        if (sceWaveExit() != 0) {
            ZLOGL(D_002DF334, zs::LOG_LEVEL_0, 0x3A, wa_shutdown_func, D_002DF2C0);
        } else {
            ZLOGL(D_002DF34C, zs::LOG_LEVEL_1, 0x3E, wa_shutdown_func, D_002DF2F0);
            initialized = false;
        }
    } else {
        ZLOGL(D_002DF368, zs::LOG_LEVEL_0, 0x44, wa_shutdown_func, D_002DF314);
    }
}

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

int PspLibWaveAudio::writeBlocking(int ch, float l, float r, const char *buf)
{
    if (!initialized) {
        ZLOG(D_002DF390, 0x81, wa_writeBlocking_func);
        return 0;
    }
    int ret = sceWaveAudioWriteBlocking(ch, (int)(l * D_002DF4A0), (int)(r * D_002DF4A0), buf);
    if (ret < 0)
        ZLOG(D_002DF468, 0x8B, wa_writeBlocking_func, ret);
    return ret;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_50E8\n_Z41__static_initialization_and_destruction_0ii_50E8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15PspLibWaveAudioC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac15PspLibWaveAudioC2Ev\n");
}
