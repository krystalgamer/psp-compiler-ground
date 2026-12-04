/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
extern "C" const float D_002E5B68;
namespace pspvideo {
extern bool g_cancelVideoFlag;
}
namespace cognac {
class PspVolatileMemManager : public zs::util::Singleton<PspVolatileMemManager> {
public:
    PspVolatileMemManager();
    virtual ~PspVolatileMemManager();
    void *alloc(unsigned);
    void release(void *);
    void *allocAligned(int, unsigned);
    char pad[0x2C];
};
void *mallocForVideo(unsigned);
void freeForVideo(void *);
void *memalignForVideo(int, unsigned);
}
ZS_SINGLETON_INSTANCE(cognac::PspVolatileMemManager);
template <> void zs::util::Singleton<cognac::PspVolatileMemManager>::destroyInstance();
namespace cognac {
extern float videoVolume;
float pspGetVideoVolume();
void pspSetVideoVolume(float);
void videoCancelCallback(void *);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _Z41__static_initialization_and_destruction_0ii_35B10);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN6cognac22pspPlayFullscreenVideoEPKcb);

void cognac::videoCancelCallback(void *)
{
    pspvideo::g_cancelVideoFlag = true;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN6cognac11doPlayVideoEPKcb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN8pspvideo18ringbufferCallBackEPviS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN8pspvideo10readHeaderEP7SceMpegPNS_7StrFileEPiS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _ZN8pspvideo9playMovieEP7SceMpegP17SceMpegRingbufferPNS_16t_mpegStreamDataEPNS_15t_avSyncControlEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _GLOBAL__I__ZN8pspvideo17g_cancelVideoFlagE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_35b10", _GLOBAL__D__ZN8pspvideo17g_cancelVideoFlagE);
