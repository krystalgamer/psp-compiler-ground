/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* pspvideo display buffer ring (cognac src/psp) */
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
struct t_avSyncControl {
    t_displayBuffer *buf;
};
int avsync_Compare(t_avSyncControl *);
extern int frameCount, frameLoss;
extern char *displayBuf[2];
}
namespace cognac {
void freeForVideo(void *);
void *mallocForVideo(unsigned);
void *memalignForVideo(int, unsigned);
unsigned getLargestAvailableMemoryBlock();
void logHeapStats();
}
namespace pspvideo {
int dispbuf_setMode(t_displayBuffer *, int);

int dispbuf_getCapacity(t_displayBuffer *);
}
extern "C" {
unsigned sceGeEdramGetAddr();
int sceDmacMemcpy(void *, const void *, unsigned);
int sceDisplaySetFrameBuf(void *, int, int, int);
int sceDisplayWaitVblankStart();
}
using namespace pspvideo;

namespace pspvideo {
int dispbuf_create(t_displayBuffer *b, int size, int cap)
{
    int ret = 0;
    int i;
    char *base;
    b->frames = 0;
    b->pts = 0;
    b->capacity = cap;
    zs::PspZslideLog::getInstance()->log("LargestAvailableMemoryBlock : %u", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, "D:/AutoTest/integration/branches/master-psp/cognac/src/psp/video/display.cpp", 0x39, __func__, "", cognac::getLargestAvailableMemoryBlock());
    b->frames = (char **)cognac::mallocForVideo(cap * 4);
    if (!b->frames) {
        ret = -1;
        goto fail;
    }
    for (i = 0; i < b->capacity; i++)
        b->frames[i] = 0;
    for (i = 0; i < b->capacity; i++) {
        cognac::logHeapStats();
        zs::PspZslideLog::getInstance()->log("LargestAvailableMemoryBlock : %u", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, "D:/AutoTest/integration/branches/master-psp/cognac/src/psp/video/display.cpp", 0x47, __func__, "", cognac::getLargestAvailableMemoryBlock());
        b->frames[i] = (char *)cognac::memalignForVideo(0x10, size);
        if (!b->frames[i]) {
            ret = -1;
            goto fail;
        }
    }
    zs::PspZslideLog::getInstance()->log("LargestAvailableMemoryBlock : %u", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, "D:/AutoTest/integration/branches/master-psp/cognac/src/psp/video/display.cpp", 0x50, __func__, "", cognac::getLargestAvailableMemoryBlock());
    b->pts = (unsigned *)cognac::mallocForVideo(b->capacity * 4);
    if (!b->pts) {
        ret = -1;
        goto fail;
    }
    base = (char *)sceGeEdramGetAddr();
    displayBuf[0] = base + 0x88000;
    displayBuf[1] = base + 0x110000;
    return ret;
fail:
    if (b->frames) {
        for (i = 0; i < b->capacity; i++) {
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
    return ret;
}
}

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

namespace pspvideo {
int dispbuf_display(void *arg)
{
    t_displayBuffer *b = ((t_avSyncControl *)arg)->buf;
    dispbuf_setMode(b, avsync_Compare((t_avSyncControl *)arg));
    if (b->count > 0) {
        if (b->mode != 3) {
            if (b->mode == 1) {
                sceDmacMemcpy(displayBuf[0], b->frames[b->readIdx], 0x88000);
                sceDisplaySetFrameBuf(displayBuf[0], 0x200, 3, 1);
                char *t = displayBuf[0];
                displayBuf[0] = displayBuf[1];
                displayBuf[1] = t;
                b->readIdx = (b->readIdx + 1) % b->capacity;
                sceDisplayWaitVblankStart();
            } else {
                b->readIdx = (b->readIdx + 1) % b->capacity;
            }
            b->count--;
            frameCount++;
        }
    } else {
        frameLoss++;
    }
    return 0;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_2BF04\n_Z41__static_initialization_and_destruction_0ii_2BF04 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo10frameCountE\n_GLOBAL__I__ZN8pspvideo10frameCountE = _GLOBAL__I__ZN8pspvideo14dispbuf_createEPNS_15t_displayBufferEii\n"
            ".globl _GLOBAL__D__ZN8pspvideo10frameCountE\n_GLOBAL__D__ZN8pspvideo10frameCountE = _GLOBAL__D__ZN8pspvideo14dispbuf_createEPNS_15t_displayBufferEii\n");
}
