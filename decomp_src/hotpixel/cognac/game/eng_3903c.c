/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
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
struct SceMpegStream;
struct SceMpegTimeStamp {
    unsigned msb, ts;
};
struct SceMpegAu {
    SceMpegTimeStamp pts, dts;
    unsigned char *esBuf;
    int esSize;
};
extern "C" {
int sceMpegGetAtracAu(SceMpeg *, SceMpegStream *, SceMpegAu *, void *);
int sceMpegAtracDecode(SceMpeg *, SceMpegAu *, void *, int);
int sceMpegGetAvcAu(SceMpeg *, SceMpegStream *, SceMpegAu *, int *);
int sceMpegAvcDecode(SceMpeg *, SceMpegAu *, int, void *, int *);
int sceMpegAvcDecodeStop(SceMpeg *, int, void *, int *);
extern const char D_002E61A8[], D_002E61D4[], D_002E6220[], D_002E6244[], D_002E6284[];
extern const char fn_audio[] __asm__("_ZZN8pspvideo18decode_audioDecodeEP7SceMpegPNS_16t_mpegStreamDataEPNS_15t_avSyncControlEiE8__func__");
extern const char fn_video[] __asm__("_ZZN8pspvideo18decode_videoDecodeEP7SceMpegPNS_16t_mpegStreamDataEPNS_15t_avSyncControlEE8__func__");
extern const char fn_videoEnd[] __asm__("_ZZN8pspvideo21decode_videoDecodeEndEP7SceMpegPNS_15t_avSyncControlEE8__func__");
}
namespace pspvideo {
struct t_displayBuffer;
struct t_soundBuffer;
struct t_avSyncControl {
    t_displayBuffer *pDisp;
    t_soundBuffer *pSound;
};
struct t_mpegStreamData {
    SceMpegStream *pAvcStream;
    SceMpegAu *pAvcAu;
    SceMpegStream *pAtracStream;
    SceMpegAu *pAtracAu;
};
extern char *dispbuf[1];
int soundbuf_getCapacity(t_soundBuffer *);
int soundbuf_getDrawbuf(t_soundBuffer *, char **);
int soundbuf_setPts(t_soundBuffer *, unsigned);
int soundbuf_setBuf(t_soundBuffer *);
int dispbuf_getCapacity(t_displayBuffer *);
int dispbuf_getDrawbuf(t_displayBuffer *, char **);
int dispbuf_setPts(t_displayBuffer *, unsigned);
int dispbuf_dataSet(t_displayBuffer *);
int avsync_video_setPts(t_avSyncControl *, unsigned);
int avsync_video_getPts(t_avSyncControl *, unsigned *);
int decode_setStreamData(t_mpegStreamData *, SceMpegStream *, SceMpegAu *, SceMpegStream *, SceMpegAu *);
int decode_audioDecode(SceMpeg *, t_mpegStreamData *, t_avSyncControl *, int);
int decode_videoDecode(SceMpeg *, t_mpegStreamData *, t_avSyncControl *);
int decode_videoDecodeEnd(SceMpeg *, t_avSyncControl *);
}
using namespace pspvideo;

int pspvideo::decode_setStreamData(t_mpegStreamData *d, SceMpegStream *v, SceMpegAu *vau, SceMpegStream *a, SceMpegAu *aau)
{
    d->pAvcStream = v;
    d->pAtracStream = a;
    d->pAvcAu = vau;
    d->pAtracAu = aau;
    return 0;
}

int pspvideo::decode_audioDecode(SceMpeg *pMpeg, t_mpegStreamData *d, t_avSyncControl *s, int audio_init_flag)
{
    int ret;
    void *atracBody;
    char *pSoundBuf;
    if (soundbuf_getCapacity(s->pSound) == 0) {
        ret = 1;
        goto term;
    }
    ret = sceMpegGetAtracAu(pMpeg, d->pAtracStream, d->pAtracAu, &atracBody);
    if (ret != 0)
        goto term;
    soundbuf_getDrawbuf(s->pSound, &pSoundBuf);
    ret = sceMpegAtracDecode(pMpeg, d->pAtracAu, pSoundBuf, audio_init_flag);
    if (ret != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E61A8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E61D4, 0x34, fn_audio, D_002E6220, ret);
        goto term;
    }
    soundbuf_setPts(s->pSound, d->pAtracAu->pts.ts);
    if (audio_init_flag == 0)
        soundbuf_setBuf(s->pSound);
term:
    return ret;
}

int pspvideo::decode_videoDecode(SceMpeg *pMpeg, t_mpegStreamData *d, t_avSyncControl *s)
{
    char *pVideoBuf;
    unsigned pts;
    int rgbNum;
    int ret;
    int avcAttr;
    ret = 1;
    if (dispbuf_getCapacity(s->pDisp) == 0)
        goto END;
    ret = sceMpegGetAvcAu(pMpeg, d->pAvcStream, d->pAvcAu, &avcAttr);
    if (ret != 0)
        goto END;
    dispbuf_getDrawbuf(s->pDisp, &pVideoBuf);
    dispbuf[0] = pVideoBuf;
    ret = sceMpegAvcDecode(pMpeg, d->pAvcAu, 512, dispbuf, &rgbNum);
    if (ret != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E6244, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E61D4, 0x61, fn_video, D_002E6220, ret);
        goto END;
    }
    avsync_video_setPts(s, d->pAvcAu->pts.ts);
    if (rgbNum == 1) {
        avsync_video_getPts(s, &pts);
        dispbuf_setPts(s->pDisp, pts);
        dispbuf_dataSet(s->pDisp);
    }
END:
    return ret;
}

int pspvideo::decode_videoDecodeEnd(SceMpeg *pMpeg, t_avSyncControl *s)
{
    char *pVideoBuf;
    unsigned pts;
    int rgbNum;
    int ret;
    ret = 1;
    if (dispbuf_getCapacity(s->pDisp) == 0)
        goto END;
    dispbuf_getDrawbuf(s->pDisp, &pVideoBuf);
    dispbuf[0] = pVideoBuf;
    ret = sceMpegAvcDecodeStop(pMpeg, 512, dispbuf, &rgbNum);
    if (ret != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E6284, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E61D4, 0x8A, fn_videoEnd, D_002E6220, ret);
        goto END;
    }
    if (rgbNum > 0) {
        avsync_video_getPts(s, &pts);
        dispbuf_setPts(s->pDisp, pts);
        dispbuf_dataSet(s->pDisp);
    }
END:
    return ret;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3903C\n_Z41__static_initialization_and_destruction_0ii_3903C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo20decode_setStreamDataEPNS_16t_mpegStreamDataEP13SceMpegStreamP9SceMpegAuS3_S5_\n"
            ".globl _GLOBAL__D__ZN8pspvideo20decode_setStreamDataEPNS_16t_mpegStreamDataEP13SceMpegStreamP9SceMpegAuS3_S5_\n");
}
