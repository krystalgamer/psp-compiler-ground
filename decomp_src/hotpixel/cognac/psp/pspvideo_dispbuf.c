/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* pspvideo display buffer ring (cognac src/psp) */
#include "cxx/defer_asm.h"
#include "common.h"

namespace pspvideo {
struct t_displayBuffer {
    char **frames;
    unsigned *pts;
    int writeIdx;
    int readIdx;
    int count;
    int capacity;
    int mode;
};
extern int frameCount, frameLoss;
}
namespace cognac {
void freeForVideo(void *);
void *mallocForVideo(unsigned);
void *memalignForVideo(int, unsigned);
}
namespace pspvideo {
int dispbuf_setMode(t_displayBuffer *, int);
int dispbuf_getCapacity(t_displayBuffer *);
}
using namespace pspvideo;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/pspvideo_dispbuf", _Z41__static_initialization_and_destruction_0ii_2BF04);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/pspvideo_dispbuf", _ZN8pspvideo14dispbuf_createEPNS_15t_displayBufferEii);

namespace pspvideo {
int dispbuf_reset(t_displayBuffer *b)
{
    frameCount = 0;
    frameLoss = 0;
    b->writeIdx = 0;
    b->readIdx = 0;
    b->count = 0;
    dispbuf_setMode(b, 1);
    return 0;
}
}

namespace pspvideo {
int dispbuf_delete(t_displayBuffer *b)
{
    if (b->frames) {
        for (int i = 0; i < b->capacity; i++) {
            if (b->frames[i]) {
                cognac::freeForVideo(b->frames[i]);
                b->frames[i] = 0;
            }
        }
        cognac::freeForVideo(b->frames);
        b->frames = 0;
    }
    if (b->pts) {
        cognac::freeForVideo(b->pts);
        b->pts = 0;
    }
    return 0;
}
}

namespace pspvideo {
int dispbuf_getDrawbuf(t_displayBuffer *b, char **out)
{
    int n = dispbuf_getCapacity(b);
    if (n > 0)
        *out = b->frames[b->writeIdx];
    else
        *out = 0;
    return n;
}
}

namespace pspvideo {
int dispbuf_setPts(t_displayBuffer *b, unsigned p)
{
    b->pts[b->writeIdx] = p;
    return 0;
}
}

namespace pspvideo {
int dispbuf_getPts(t_displayBuffer *b, unsigned *p)
{
    *p = b->pts[b->readIdx];
    return 0;
}
}

namespace pspvideo {
int dispbuf_dataSet(t_displayBuffer *b)
{
    b->count++;
    b->writeIdx = (b->writeIdx + 1) % b->capacity;
    return 0;
}
}

namespace pspvideo {
int dispbuf_getCapacity(t_displayBuffer *b)
{
    return b->capacity - b->count;
}
}

namespace pspvideo {
int dispbuf_getCurrentCount(t_displayBuffer *b)
{
    return b->count;
}
}

namespace pspvideo {
int dispbuf_setMode(t_displayBuffer *b, int m)
{
    b->mode = m;
    return 0;
}
}

namespace pspvideo {
int dispbuf_getMode(t_displayBuffer *b)
{
    return b->mode;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/pspvideo_dispbuf", _ZN8pspvideo15dispbuf_displayEPv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/pspvideo_dispbuf", _GLOBAL__I__ZN8pspvideo10frameCountE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/pspvideo_dispbuf", _GLOBAL__D__ZN8pspvideo10frameCountE);
