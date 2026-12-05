/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
int sceKernelSetEventFlag(int, unsigned);
int sceKernelClearEventFlag(int, unsigned);
int ioc_sceKernelWaitSema(int, int, unsigned *) __asm__("sceKernelWaitSema");
int sceKernelSignalSema(int, int);
int sceKernelDeleteSema(int);
int sceKernelDeleteEventFlag(int);
void *memcpy(void *, const void *, unsigned);
int sceWaveAudioWriteBlocking(int, int, int, void *);
}
namespace cognac {
void freeForVideo(void *);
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _ZN8pspvideo13soundbuf_funcEjPv);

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
