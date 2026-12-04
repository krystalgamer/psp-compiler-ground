/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct SceDummy;
extern "C" {
float sceDisplayGetFramePerSec(void);
extern const float D_002E6DC8;
}
namespace cognac {
void freeForVideo(void *);
void *mallocForVideo(unsigned);
}
namespace pspvideo {
struct t_displayBuffer;
struct t_soundBuffer;
struct t_avSyncControl {
    t_displayBuffer *pDisp;
    t_soundBuffer *pSound;
    unsigned *pts;
    int wr, rd, count, cap;
    unsigned lastPts;
};
extern int videoIntervalSize;
int soundbuf_getCurrentCount(t_soundBuffer *);
int dispbuf_getCurrentCount(t_displayBuffer *);
int soundbuf_getPts(t_soundBuffer *, unsigned *);
int dispbuf_getPts(t_displayBuffer *, unsigned *);
int avsync_create(t_avSyncControl *, t_displayBuffer *, t_soundBuffer *, int);
int avsync_Compare(t_avSyncControl *);
int avsync_reset(t_avSyncControl *);
int avsync_delete(t_avSyncControl *);
int avsync_video_setPts(t_avSyncControl *, unsigned);
int avsync_video_getPts(t_avSyncControl *, unsigned *);
}
using namespace pspvideo;

int pspvideo::avsync_create(t_avSyncControl *c, t_displayBuffer *d, t_soundBuffer *s, int videoNum)
{
    c->pDisp = d;
    c->pSound = s;
    c->pts = 0;
    c->pts = (unsigned *)cognac::mallocForVideo(videoNum * 4);
    if (c->pts == 0)
        return -1;
    c->cap = videoNum;
    videoIntervalSize = (int)(2.0f * (D_002E6DC8 / sceDisplayGetFramePerSec()));
    return 0;
}

int pspvideo::avsync_reset(t_avSyncControl *c)
{
    c->lastPts = 0;
    c->wr = 0;
    c->rd = 0;
    c->count = 0;
    return 0;
}

int pspvideo::avsync_delete(t_avSyncControl *c)
{
    if (c->pts) {
        cognac::freeForVideo(c->pts);
        c->pts = 0;
    }
    return 0;
}

int pspvideo::avsync_video_setPts(t_avSyncControl *c, unsigned pts)
{
    if (pts == (unsigned)-1)
        pts = c->lastPts + videoIntervalSize;
    c->lastPts = pts;
    c->pts[c->wr] = pts;
    c->count++;
    c->wr = (c->wr + 1) % c->cap;
    return 0;
}

int pspvideo::avsync_video_getPts(t_avSyncControl *c, unsigned *out)
{
    *out = c->pts[c->rd];
    c->count--;
    c->rd = (c->rd + 1) % c->cap;
    return 0;
}

int pspvideo::avsync_Compare(t_avSyncControl *c)
{
    int ret;
    int ptsDiff;
    unsigned soundPts, videoPts;
    if (c->pSound == 0) {
        ret = 1;
        goto term;
    }
    if (soundbuf_getCurrentCount(c->pSound) == 0 || dispbuf_getCurrentCount(c->pDisp) == 0) {
        ret = 1;
        goto term;
    }
    soundbuf_getPts(c->pSound, &soundPts);
    dispbuf_getPts(c->pDisp, &videoPts);
    ptsDiff = soundPts - videoPts;
    if (ptsDiff >= -(videoIntervalSize * 2) && ptsDiff <= videoIntervalSize * 2) {
        ret = 1;
    } else {
        if (ptsDiff > videoIntervalSize * 2)
            ret = 2;
        else
            ret = 3;
    }
term:
    return ret;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_3FAD8\n_Z41__static_initialization_and_destruction_0ii_3FAD8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo13avsync_createEPNS_15t_avSyncControlEPNS_15t_displayBufferEPNS_13t_soundBufferEi\n"
            ".globl _GLOBAL__D__ZN8pspvideo13avsync_createEPNS_15t_avSyncControlEPNS_15t_displayBufferEPNS_13t_soundBufferEi\n");
}
