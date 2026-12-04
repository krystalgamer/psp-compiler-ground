/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include <string>
#include "zs_singleton.h"
std::string threadName("cognac::BackgroundMusic::thread");
std::string playFlagName("cognac::BackgroundMusic::modeflag");
extern "C" { extern const float D_002DFCE8; extern const char D_002DFB0C[]; }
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
int at3_bgm_play_end(int);
void DvdUmdIoTerm();
extern const char D_002DF9F8[], D_002DFA54[], D_002DFBBC[], D_002DFC28[], D_002DFC84[], D_002DFC88[], D_002DFCB0[];
extern const char fn_stop[] __asm__("_ZZN6cognac28PspBackgroundMusicController4stopEvE8__func__");
extern const char fn_toggle[] __asm__("_ZZN6cognac28PspBackgroundMusicController6toggleEvE8__func__");
extern const char fn_waitEnd[] __asm__("_ZZN6cognac28PspBackgroundMusicController15waitForMusicEndEvE8__func__");
}
namespace cognac {
bool startsWith(const std::string &, const std::string &);
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    PspUmdManager();
    virtual ~PspUmdManager();
    int getDataSource() const;
    int pad[3];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
namespace cognac {
class PspEventFlag {
public:
    PspEventFlag(const std::string &);
    virtual ~PspEventFlag();
    void create();
    void waitEvent(int);
    std::string name;
    int evid;
};
class PspBackgroundMusicController {
public:
    PspBackgroundMusicController();
    static PspBackgroundMusicController *getInstance();
    void endOfThreadCallback();
    void init();
    void shutdown();
    void getMusicMasterVolume(float &);
    bool isPlaying();
    void getVolume(float &, float &);
    void setVolume(float, float);
    void setMusicMasterVolume(float);
    void stop();
    void toggle();
    void waitForMusicEnd();
    void play(const std::string &, float, float);
    void stopMSMusic();
    void resumeMSMusic();
    void stopUMDMusic();
    void resumeUMDMusic();
private:
    int h0, f4, f8;
    volatile int volL, volR;
    int f14, f18;
    bool initialized;
    bool f1d;
    bool playing;
    bool b1f;
    float masterVolume;
    int volL2, volR2;
    float savedL, savedR;
    PspEventFlag endEvent;
    std::string url;
    bool f44;
};
}
extern "C" { extern const char D_002DF980[]; }
using namespace cognac;

namespace cognac {
PspBackgroundMusicController::PspBackgroundMusicController()
    : h0(-1), f18(-1), initialized(false), f1d(false), playing(false), b1f(false),
      masterVolume(1.0f), savedL(1.0f), savedR(1.0f), endEvent(std::string(D_002DF980)), f44(false)
{
    endEvent.create();
}
}

struct PlaceTag {};
inline void *operator new(unsigned, void *p, PlaceTag) { return p; }
extern "C" int atexit(void (*)());
extern PspBackgroundMusicController gBgm __asm__("_ZZN6cognac28PspBackgroundMusicController11getInstanceEvE3bgm");
extern char gBgmGuard __asm__("_ZGVZN6cognac28PspBackgroundMusicController11getInstanceEvE3bgm");
extern "C" void tcf_bgm() __asm__("__tcf_0_71B0");
PspBackgroundMusicController *PspBackgroundMusicController::getInstance()
{
    if (!gBgmGuard) {
        new (&gBgm, PlaceTag()) PspBackgroundMusicController;
        gBgmGuard = 1;
        atexit(tcf_bgm);
    }
    return &gBgm;
}

namespace cognac {
class PspModulesManager : public zs::util::Singleton<PspModulesManager> {
public:
    enum AVModuleID { AV_0 = 0 };
    PspModulesManager();
    virtual ~PspModulesManager();
    int avLoad(AVModuleID);
    void avUnload(AVModuleID);
    char pad[0x10];
};
}
ZS_SINGLETON_INSTANCE(cognac::PspModulesManager);
template <> void zs::util::Singleton<cognac::PspModulesManager>::destroyInstance();
namespace cognac {
void PspBackgroundMusicController::init()
{
    if (initialized)
        return;
    if (PspModulesManager::getInstance()->avLoad((PspModulesManager::AVModuleID)0x300))
        return;
    if (PspModulesManager::getInstance()->avLoad((PspModulesManager::AVModuleID)0x302))
        return;
    initialized = true;
}
}

extern "C" {
int deletePlayModeFlag(int);
int sceKernelDeleteThread(int);
extern const char D_002DF9A0[], D_002DFA68[], D_002DFA98[];
extern const char fn_shutdown[] __asm__("_ZZN6cognac28PspBackgroundMusicController8shutdownEvE8__func__");
}
namespace cognac {
void PspBackgroundMusicController::shutdown()
{
    int r;
    if (!initialized) {
        zs::PspZslideLog::getInstance()->log(D_002DF9A0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF9F8, 0x50, fn_shutdown, D_002DFA54);
        return;
    }
    if (isPlaying()) {
        stop();
        playing = false;
        waitForMusicEnd();
    }
    if (f1d) {
        r = sceKernelDeleteThread(f18);
        f1d = false;
        if (r)
            zs::PspZslideLog::getInstance()->log(D_002DFA98, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF9F8, 0x62, fn_shutdown, D_002DFA54);
    }
    r = deletePlayModeFlag(h0);
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_002DFA68, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF9F8, 0x6B, fn_shutdown, D_002DFA54, r);
    PspModulesManager::getInstance()->avUnload((PspModulesManager::AVModuleID)0x302);
    PspModulesManager::getInstance()->avUnload((PspModulesManager::AVModuleID)0x300);
    initialized = false;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspbackgroundmusic", _ZN6cognac28PspBackgroundMusicController4playERKSsff);

namespace cognac {
void PspBackgroundMusicController::setVolume(float l, float r)
{
    if (b1f) {
        volL2 = (int)(l * 32768.0f * masterVolume);
        volR2 = (int)(r * 32768.0f * masterVolume);
    } else {
        volL = (int)(l * 32768.0f * masterVolume);
        volR = (int)(r * 32768.0f * masterVolume);
    }
}
}

namespace cognac {
void PspBackgroundMusicController::stop()
{
    if (!initialized) {
        zs::PspZslideLog::getInstance()->log(D_002DFBBC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF9F8, 0xE1, fn_stop, D_002DFA54);
        return;
    }
    at3_bgm_play_end(0);
    playing = false;
    if (PspUmdManager::getInstance()->getDataSource() == 1 && !startsWith(url, std::string(D_002DFB0C)))
        DvdUmdIoTerm();
}
}

namespace cognac {
void PspBackgroundMusicController::stopMSMusic()
{
    if (startsWith(url, std::string(D_002DFB0C))) {
        playing = false;
        stop();
    }
}
}

namespace cognac {
void PspBackgroundMusicController::resumeMSMusic()
{
    if (startsWith(url, std::string(D_002DFB0C))) {
        playing = true;
        play(url, savedL, savedR);
    }
}
}

namespace cognac {
void PspBackgroundMusicController::stopUMDMusic()
{
    if (!startsWith(url, std::string(D_002DFB0C))) {
        playing = false;
        stop();
    }
}
}

namespace cognac {
void PspBackgroundMusicController::resumeUMDMusic()
{
    if (!startsWith(url, std::string(D_002DFB0C))) {
        playing = true;
        play(url, savedL, savedR);
    }
}
}

namespace cognac {
void PspBackgroundMusicController::toggle()
{
    if (!initialized) {
        zs::PspZslideLog::getInstance()->log(D_002DFBBC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF9F8, 0x117, fn_toggle, D_002DFA54);
        return;
    }
    b1f = !b1f;
    if (b1f) {
        volL2 = volL;
        volR2 = volR;
        volL = 0;
        volR = 0;
    } else {
        volL = volL2;
        volR = volR2;
    }
    if (PspUmdManager::getInstance()->getDataSource() == 1 && !startsWith(url, std::string(D_002DFB0C)))
        DvdUmdIoTerm();
}
}

namespace cognac {
bool PspBackgroundMusicController::isPlaying()
{
    return playing;
}
}

namespace cognac {
void PspBackgroundMusicController::waitForMusicEnd()
{
    if (!initialized) {
        zs::PspZslideLog::getInstance()->log(D_002DFC28, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DF9F8, 0x146, fn_waitEnd, D_002DFA54);
    } else {
        zs::PspZslideLog::getInstance()->log(D_002DFC88, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DF9F8, 0x14A, fn_waitEnd, D_002DFC84);
        endEvent.waitEvent(1);
        zs::PspZslideLog::getInstance()->log(D_002DFCB0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DF9F8, 0x14C, fn_waitEnd, D_002DFC84);
    }
}
}

void PspBackgroundMusicController::getVolume(float &l, float &r)
{
    l = volL * 3.0517578125e-05f;
    r = volR * 3.0517578125e-05f;
}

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
        volL2 = (int)(l * 32768.0f * v);
        volR2 = (int)(r * 32768.0f * v);
    } else {
        volL = (int)(l * 32768.0f * v);
        volR = (int)(r * 32768.0f * v);
    }
}
}

namespace cognac {
void PspBackgroundMusicController::endOfThreadCallback()
{
    playing = false;
}
}

/* __tcf_0: atexit destructor of the function-local static `bgm` of getInstance() */
void tcf_bgm()
{
    gBgm.~PspBackgroundMusicController();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_59F4\n_Z41__static_initialization_and_destruction_0ii_59F4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac28PspBackgroundMusicControllerC2Ev\n_GLOBAL__I__ZN6cognac28PspBackgroundMusicControllerC2Ev = _GLOBAL__I_threadName\n"
            ".globl _GLOBAL__D__ZN6cognac28PspBackgroundMusicControllerC2Ev\n_GLOBAL__D__ZN6cognac28PspBackgroundMusicControllerC2Ev = _GLOBAL__D_threadName\n");
}
