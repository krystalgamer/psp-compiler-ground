/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" {
int sceKernelSetEventFlag(int, unsigned);
int sceKernelClearEventFlag(int, unsigned);
int sceKernelWaitSema(int, int, unsigned *);
int sceKernelSignalSema(int, int);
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _Z41__static_initialization_and_destruction_0ii_3C08);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _ZN8pspvideo15soundbuf_deleteEPNS_13t_soundBufferE);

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
    sceKernelWaitSema(sb->sema, 1, 0);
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _ZN8pspvideo15soundbuf_outputEPNS_13t_soundBufferE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _GLOBAL__I__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3c08", _GLOBAL__D__ZN8pspvideo15soundbuf_createEPNS_13t_soundBufferEii);
