/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
extern "C" const float D_002E5B68;
namespace pspvideo {
extern volatile bool g_cancelVideoFlag;
}
namespace cognac {
class PspVolatileMemManager : public zs::util::Singleton<PspVolatileMemManager> {
public:
    PspVolatileMemManager();
    virtual ~PspVolatileMemManager();
    void *alloc(unsigned);
    void release(void *);
    void *allocAligned(int, unsigned);
    void lock(void (*)(void *), void *);
    void unlock();
    char pad[0x2C];
};
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    bool needsReboot() const;
    void waitPowerResume();
    char pad[0x28];
};
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    enum DriveState { DS_0 = 0 };
    PspUmdManager();
    virtual ~PspUmdManager();
    int waitForDriveState(DriveState) const;
    char pad[0xC];
};
void *mallocForVideo(unsigned);
void freeForVideo(void *);
void *memalignForVideo(int, unsigned);
}
ZS_SINGLETON_INSTANCE(cognac::PspVolatileMemManager);
template <> void zs::util::Singleton<cognac::PspVolatileMemManager>::destroyInstance();
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
template <> void zs::util::Singleton<cognac::CallbackHandler>::destroyInstance();
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
template <> void zs::util::Singleton<cognac::PspUmdManager>::destroyInstance();
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct SceMpeg;
extern "C" {
int sceMpegQueryStreamOffset(SceMpeg *, void *, int *);
int sceMpegQueryStreamSize(void *, int *);
extern const char D_002E5CB4[], D_002E5B78[], D_002E5C40[], D_002E5FE4[], D_002E600C[], D_002E6038[];
extern const char fn_readHeader[] __asm__("_ZZN8pspvideo10readHeaderEP7SceMpegPNS_7StrFileEPiS4_E8__func__");
}
namespace pspvideo {
struct StrFile;
int strFileRead(StrFile *, void *, unsigned);
long long strFileLseek(StrFile *, long long, int);
int readHeader(SceMpeg *, StrFile *, int *, int *);
int strFileReadNoRetry(StrFile *, void *, unsigned);
int ringbufferCallBack(void *, int, void *);
}
namespace cognac {
extern float videoVolume;
float pspGetVideoVolume();
void pspSetVideoVolume(float);
void videoCancelCallback(void *);
void doPlayVideo(const char *, bool);
void pspPlayFullscreenVideo(const char *, bool);
}

void cognac::pspSetVideoVolume(float v)
{
    if (v > D_002E5B68)
        videoVolume = D_002E5B68;
    else if (v < 0.0f)
        videoVolume = 0.0f;
    else
        videoVolume = v;
}

float cognac::pspGetVideoVolume()
{
    return videoVolume;
}

void *cognac::mallocForVideo(unsigned n)
{
    return PspVolatileMemManager::getInstance()->alloc(n);
}

void *cognac::memalignForVideo(int a, unsigned n)
{
    return PspVolatileMemManager::getInstance()->allocAligned(a, n);
}

void cognac::freeForVideo(void *p)
{
    PspVolatileMemManager::getInstance()->release(p);
}

void cognac::pspPlayFullscreenVideo(const char *path, bool flag)
{
    pspvideo::g_cancelVideoFlag = false;
    PspVolatileMemManager::getInstance()->lock(videoCancelCallback, 0);
    doPlayVideo(path, flag);
    PspVolatileMemManager::getInstance()->unlock();
    if (pspvideo::g_cancelVideoFlag) {
        CallbackHandler::getInstance()->waitPowerResume();
        PspUmdManager::getInstance()->waitForDriveState((PspUmdManager::DriveState)3);
    }
}

void cognac::videoCancelCallback(void *)
{
    pspvideo::g_cancelVideoFlag = true;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN6cognac11doPlayVideoEPKcb);

int pspvideo::ringbufferCallBack(void *pBuf, int iNum, void *cbData)
{
    int sectorSize = 2048;
    int iReadSize = strFileReadNoRetry((StrFile *)cbData, pBuf, iNum * sectorSize);
    if (cognac::CallbackHandler::getInstance()->needsReboot())
        return -1;
    if (iReadSize == (int)0x80210003 || iReadSize == (int)0x80210001)
        return 0;
    if (iReadSize % sectorSize != 0)
        return -1;
    return iReadSize / sectorSize;
}

int pspvideo::readHeader(SceMpeg *pMpeg, StrFile *pStrFile, int *pFilesize, int *strOffset)
{
    int iReadSize, ret;
    char stream_buf[2048];
    if (strFileLseek(pStrFile, 0, 0) < 0) {
        ret = -1;
        goto term;
    }
    iReadSize = strFileRead(pStrFile, stream_buf, 2048);
    if (iReadSize < 2048) {
        zs::PspZslideLog::getInstance()->log(D_002E6038, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E5B78, 0x8A, fn_readHeader, D_002E5C40, iReadSize);
        ret = -1;
        goto term;
    }
    if (sceMpegQueryStreamOffset(pMpeg, stream_buf, strOffset) != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E600C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E5B78, 0x90, fn_readHeader, D_002E5C40);
        ret = -1;
        goto term;
    }
    if (sceMpegQueryStreamSize(stream_buf, pFilesize) != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E5FE4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E5B78, 0x96, fn_readHeader, D_002E5C40);
        ret = -1;
        goto term;
    }
    if (strFileLseek(pStrFile, 0, 0) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E5CB4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E5B78, 0x9C, fn_readHeader, D_002E5C40);
        ret = -1;
        goto term;
    }
    ret = 0;
term:
    return ret;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN8pspvideo9playMovieEP7SceMpegP17SceMpegRingbufferPNS_16t_mpegStreamDataEPNS_15t_avSyncControlEi);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_35B10\n_Z41__static_initialization_and_destruction_0ii_35B10 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo17g_cancelVideoFlagE\n_GLOBAL__I__ZN8pspvideo17g_cancelVideoFlagE = _GLOBAL__I__ZN6cognac17pspSetVideoVolumeEf\n"
            ".globl _GLOBAL__D__ZN8pspvideo17g_cancelVideoFlagE\n_GLOBAL__D__ZN8pspvideo17g_cancelVideoFlagE = _GLOBAL__D__ZN6cognac17pspSetVideoVolumeEf\n");
}
