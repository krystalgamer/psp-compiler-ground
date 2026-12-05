/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
int sceKernelWaitEventFlag(int, unsigned, unsigned, unsigned *, unsigned *);
int sceKernelReferEventFlagStatus(int, void *);
int sceKernelDelayThread(unsigned);
int sceKernelCheckThreadStack();
int sceKernelExitThread(int);
int sceWaveAudioGetRestSample(int);
extern const char D_002DF180[], D_002DF1CC[], D_002DF1D0[], D_002DF1E4[];
extern const char fn_sbfunc[] __asm__("_ZZN8pspvideo13soundbuf_funcEjPvE8__func__");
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
extern "C" {
int sceKernelSetEventFlag(int, unsigned);
int sceKernelClearEventFlag(int, unsigned);
int ioc_sceKernelWaitSema(int, int, unsigned *) __asm__("sceKernelWaitSema");
int sceKernelSignalSema(int, int);
int sceKernelDeleteSema(int);
int sceKernelDeleteEventFlag(int);
int sceKernelCreateEventFlag(const char *, unsigned, unsigned, void *);
int sceWaveAudioSetSample(int, int);
extern const char D_002DF148[], D_002DF158[];
void *memcpy(void *, const void *, unsigned);
int sceWaveAudioWriteBlocking(int, int, int, void *);
}
namespace cognac {
void freeForVideo(void *);
void *mallocForVideo(unsigned);
void *memalignForVideo(int, unsigned);
float pspGetVideoVolume();
}
namespace pspvideo {
struct t_soundBuffer {
    int sema, evflag;
    char **bufs;
    unsigned *pts;
    int wr, rd, count, cap, p20;
    unsigned lastPts;
};
extern int soundframeCount, soundframeDelay;
extern char *output_buf[2];
extern int currentBuf __asm__("_ZZN8pspvideo16soundbuf_swapbufEPNS_13t_soundBufferEPcE10currentBuf");
int soundbuf_delete(t_soundBuffer *);
int soundbuf_output(t_soundBuffer *);
extern unsigned soundIntervalSize;
int soundbuf_reset(t_soundBuffer *);
int soundbuf_setPts(t_soundBuffer *, unsigned);
int soundbuf_getPts(t_soundBuffer *, unsigned *);
int soundbuf_getCapacity(t_soundBuffer *);
int soundbuf_getCurrentCount(t_soundBuffer *);
int soundbuf_setDemuxEnd(t_soundBuffer *);
int soundbuf_setStartFlag(t_soundBuffer *);
int soundbuf_getDrawbuf(t_soundBuffer *, char **);
int soundbuf_setBuf(t_soundBuffer *);
}
using namespace pspvideo;

namespace pspvideo { int soundbuf_create(t_soundBuffer *, int, int); }
int pspvideo::soundbuf_create(t_soundBuffer *sb, int size, int cap)
{
    int ret = 0;
    int i;
    sb->p20 = size;
    sb->cap = cap;
    sb->bufs = 0;
    sb->pts = 0;
    if (sceWaveAudioSetSample(2, 0x800) != 0) {
        ret = -1;
        goto fail;
    }
    sb->sema = sceKernelCreateSema(D_002DF148, 0, 1, 1, 0);
    sb->evflag = sceKernelCreateEventFlag(D_002DF158, 0, 0, 0);
    sb->bufs = (char **)cognac::mallocForVideo(sb->cap * 4);
    if (!sb->bufs) {
        ret = -1;
        goto fail;
    }
    for (i = 0; i < sb->cap; i++)
        sb->bufs[i] = 0;
    for (i = 0; i < sb->cap; i++) {
        sb->bufs[i] = (char *)cognac::memalignForVideo(0x40, sb->p20);
        if (!sb->bufs[i]) {
            ret = -1;
            goto fail;
        }
    }
    sb->pts = (unsigned *)cognac::mallocForVideo(sb->cap * 4);
    if (!sb->pts) {
        ret = -1;
        goto fail;
    }
    for (i = 0; i < 2; i++) {
        output_buf[i] = (char *)cognac::mallocForVideo(sb->p20);
        if (!output_buf[i])
            goto fail;
    }
    soundIntervalSize = 0x1053;
    return ret;
fail:
    if (sb->bufs) {
        for (i = 0; i < sb->cap; i++) {
            if (sb->bufs[i]) {
                cognac::freeForVideo(sb->bufs[i]);
                sb->bufs[i] = 0;
            }
        }
        cognac::freeForVideo(sb->bufs);
        sb->bufs = 0;
    }
    if (sb->pts) {
        cognac::freeForVideo(sb->pts);
        sb->pts = 0;
    }
    for (i = 0; i < 2; i++) {
        if (output_buf[i]) {
            cognac::freeForVideo(output_buf[i]);
            output_buf[i] = 0;
        }
    }
    return ret;
}

int pspvideo::soundbuf_reset(t_soundBuffer *sb)
{
    soundframeCount = 0;
    soundframeDelay = 0;
    sceKernelClearEventFlag(sb->evflag, 0);
    sb->wr = 0;
    sb->rd = 0;
    sb->count = 0;
    sb->lastPts = 0;
    return 0;
}

int pspvideo::soundbuf_delete(t_soundBuffer *sb)
{
    int i;
    sceKernelDeleteSema(sb->sema);
    sceKernelDeleteEventFlag(sb->evflag);
    if (sb->bufs) {
        for (i = 0; i < sb->cap; i++) {
            if (sb->bufs[i]) {
                cognac::freeForVideo(sb->bufs[i]);
                sb->bufs[i] = 0;
            }
        }
        cognac::freeForVideo(sb->bufs);
        sb->bufs = 0;
    }
    if (sb->pts) {
        cognac::freeForVideo(sb->pts);
        sb->pts = 0;
    }
    for (i = 0; i < 2; i++) {
        if (output_buf[i]) {
            cognac::freeForVideo(output_buf[i]);
            output_buf[i] = 0;
        }
    }
    return 0;
}

int pspvideo::soundbuf_getDrawbuf(t_soundBuffer *sb, char **out)
{
    int c = soundbuf_getCapacity(sb);
    if (c > 0)
        *out = sb->bufs[sb->wr];
    else
        *out = 0;
    return c;
}

int pspvideo::soundbuf_setPts(t_soundBuffer *sb, unsigned pts)
{
    if (pts == (unsigned)-1)
        pts = sb->lastPts + soundIntervalSize;
    sb->lastPts = pts;
    sb->pts[sb->wr] = pts;
    return 0;
}

int pspvideo::soundbuf_getPts(t_soundBuffer *sb, unsigned *out)
{
    *out = sb->pts[sb->rd];
    return 0;
}

int pspvideo::soundbuf_setBuf(t_soundBuffer *sb)
{
    ioc_sceKernelWaitSema(sb->sema, 1, 0);
    sb->count++;
    sceKernelSignalSema(sb->sema, 1);
    sb->wr = (sb->wr + 1) % sb->cap;
    return 0;
}

int pspvideo::soundbuf_getCapacity(t_soundBuffer *sb)
{
    return sb->cap - sb->count;
}

int pspvideo::soundbuf_getCurrentCount(t_soundBuffer *sb)
{
    return sb->count;
}

int pspvideo::soundbuf_setDemuxEnd(t_soundBuffer *sb)
{
    sceKernelSetEventFlag(sb->evflag, 3);
    return 0;
}

int pspvideo::soundbuf_setStartFlag(t_soundBuffer *sb)
{
    return sceKernelSetEventFlag(sb->evflag, 1);
}

namespace pspvideo { int soundbuf_func(unsigned, void *); struct SbArg { void *pDisp; t_soundBuffer *pSound; }; struct EvInfo { int size; char name[32]; unsigned attr, init, cur, w, n; }; }
int pspvideo::soundbuf_func(unsigned, void *argp)
{
    t_soundBuffer *sb = (*(SbArg **)argp)->pSound;
    EvInfo st;
    unsigned bits;
    sceKernelWaitEventFlag(sb->evflag, 1, 1, &bits, 0);
    for (;;) {
        st.size = 0x34;
        sceKernelReferEventFlagStatus(sb->evflag, &st);
        if ((st.cur & 3) == 3 && sb->count == 0)
            break;
        if (sb->count > 0) {
            soundbuf_output(sb);
            ioc_sceKernelWaitSema(sb->sema, 1, 0);
            sb->count--;
            sceKernelSignalSema(sb->sema, 1);
            soundframeCount++;
        } else {
            soundframeDelay++;
            sceKernelDelayThread(1000);
        }
        sceKernelCheckThreadStack();
    }
    while (sceWaveAudioGetRestSample(2) != 0)
        sceKernelDelayThread(1000);
    zs::PspZslideLog::getInstance()->log(D_002DF1D0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DF180, 0x154, fn_sbfunc, D_002DF1CC, soundframeCount);
    zs::PspZslideLog::getInstance()->log(D_002DF1E4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DF180, 0x155, fn_sbfunc, D_002DF1CC, soundframeDelay);
    sceKernelExitThread(0);
    return 0;
}

int pspvideo::soundbuf_output(t_soundBuffer *b)
{
    char *src = b->bufs[b->rd];
    memcpy(output_buf[currentBuf], src, b->p20);
    b->rd = (b->rd + 1) % b->cap;
    int vol = (int)(cognac::pspGetVideoVolume() * 32768.0f);
    sceWaveAudioWriteBlocking(2, vol, vol, output_buf[currentBuf]);
    currentBuf ^= 1;
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3C08\n_Z41__static_initialization_and_destruction_0ii_3C08 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii\n_GLOBAL__I__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii = _GLOBAL__I__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii__asm\n"
            ".globl _GLOBAL__D__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii\n_GLOBAL__D__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii = _GLOBAL__D__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii__asm\n");
}
