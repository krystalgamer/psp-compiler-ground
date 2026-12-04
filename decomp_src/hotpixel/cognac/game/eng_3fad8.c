/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
void freeForVideo(void *);
}
namespace pspvideo {
struct t_avSyncControl {
    int p0, p4;
    unsigned *pts;
    int wr, rd, count, cap;
    unsigned lastPts;
};
extern unsigned videoIntervalSize;
int avsync_reset(t_avSyncControl *);
int avsync_delete(t_avSyncControl *);
int avsync_video_setPts(t_avSyncControl *, unsigned);
int avsync_video_getPts(t_avSyncControl *, unsigned *);
}
using namespace pspvideo;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3fad8", _Z41__static_initialization_and_destruction_0ii_3FAD8);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3fad8", _ZN8pspvideo13avsync_createEPNS_15t_avSyncControlEPNS_15t_displayBufferEPNS_13t_soundBufferEi);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3fad8", _ZN8pspvideo14avsync_CompareEPNS_15t_avSyncControlE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3fad8", _GLOBAL__I__ZN8pspvideo13avsync_createEPNS_15t_avSyncControlEPNS_15t_displayBufferEPNS_13t_soundBufferEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_3fad8", _GLOBAL__D__ZN8pspvideo13avsync_createEPNS_15t_avSyncControlEPNS_15t_displayBufferEPNS_13t_soundBufferEi);
