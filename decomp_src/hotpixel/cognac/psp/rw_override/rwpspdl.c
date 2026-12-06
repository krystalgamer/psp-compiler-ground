/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* RenderWare PSP display list (RwPspDL*: GE command packets written through g_pspGfx.list); the C entry points are extern "C" */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

/* distinct alias set from the int/unsigned packet stores: keeps the w08 load from depending on them in sched2 */
enum StallMode { STALL_NONE = -1, STALL_OFF = 0 };
struct GfxT {
    int w00, w04;
    StallMode w08;
    unsigned vramAddr, vramSize, listId, w18, cbId, w20, w24, w28, w2c;
    unsigned depthBuf, depthBufW, dispBuf, dispBufW;
    unsigned *listStart, *list;
    int w48, w4c, w50, w54, w58;
    int scissorOn, scissorX, scissorY, scissorR, scissorB;
    int zMin, zMax, zOffset, clearColor, clearStencil, clearDepth, w88, texFuncA, texFuncB, mapA, mapB;
    int stackDepth;
    unsigned *stack[(0x120 - 0xA0) / 4];
};
extern "C" {
extern GfxT g_pspGfx;
void _Z11__SetStatusii(int, int);
#define PUT(w) (*g_pspGfx.list++ = (w))
#define INS(d, v, p, n) __builtin_allegrex_ins(d, v, p, n)
#define EXT(v, p, n) __builtin_allegrex_ext(v, p, n)
#define g g_pspGfx
static inline unsigned fbits(float f)
{
    union { float f; unsigned u; } x;
    x.f = f;
    return x.u;
}

/* libgu-style packet helpers (sceGupPut*: _sceGupCommand / _sceGupBaseAddr) */
static inline void gcmd(unsigned w) { *g.list++ = w; }
static inline void gbase(unsigned bc, unsigned ac, unsigned bp, const void *p)
{
    *g.list++ = (bc << 24) | ((((unsigned)p >> 24) & 0x0FU) << 16) | bp;
    *g.list++ = (ac << 24) | ((unsigned)p & 0x00FFFFFFU);
}

void RwPspDLBlendEquation(int a, int b, int c)
{
    PUT(INS(INS(INS(0xDF000000, a, 8, 3), c, 4, 4), b, 0, 4));
}

void RwPspDLBlendConstantA(int a)
{
    PUT(INS(0xE0000000, a, 0, 24));
}

void RwPspDLBlendConstantB(int a)
{
    PUT(INS(0xE1000000, a, 0, 24));
}

void RwPspDLAlphaFunc(int func, int ref, int mask)
{
    PUT(INS(INS(INS(0xDB000000, mask, 16, 8), ref, 8, 8), func, 0, 3));
}

void RwPspDLDepthFunc(int func)
{
    PUT(0xDE000000 | func);
}

void RwPspDLViewport(int x, int y, int w, int h)
{
    unsigned *p = g.list;
    p[0] = 0x42000000 | (fbits((float)(w >> 1)) >> 8);
    p[1] = 0x43000000 | (fbits((float)(-h >> 1)) >> 8);
    p[2] = 0x45000000 | (fbits((float)x) >> 8);
    p[3] = 0x46000000 | (fbits((float)y) >> 8);
    p += 4;
    g.list = p;
}


void RwPspDLScissor(int x, int y, int w, int h)
{
    int r = x + w - 1;
    int b = y + h - 1;
    g.scissorX = x;
    g.scissorY = y;
    g.scissorR = r;
    g.scissorB = b;
    if (g.scissorOn) {
        unsigned *p = g.list;
        p[0] = ((y << 10) | x) | 0xD4000000;
        p[1] = ((b << 10) | r) | 0xD5000000;
        p[2] = 0x15000000;
        p[3] = ((b << 10) | r) | 0x16000000;
        p += 4;
        g.list = p;
    }
}

void RwPspDLOffset(int a, int b)
{
    unsigned *p = g.list;
    p[0] = (a << 4) | 0x4C000000;
    p[1] = (b << 4) | 0x4D000000;
    p += 2;
    g.list = p;
}

void RwPspDLEnable(int cap)
{
    _Z11__SetStatusii(cap, 1);
}

void RwPspDLDisable(int cap)
{
    _Z11__SetStatusii(cap, 0);
}

void RwPspDLColorMaterial(int a)
{
    PUT(INS(0x53000000, a, 0, 3));
}

void RwPspDLSetMAC(int c)
{
    PUT(INS(0x55000000, c, 0, 24));
}

void RwPspDLSetMDC(int c)
{
    PUT(INS(0x56000000, c, 0, 24));
}

void RwPspDLSetMEC(int c)
{
    PUT(INS(0x54000000, c, 0, 24));
}

void RwPspDLSetMSC(int c)
{
    PUT(INS(0x57000000, c, 0, 24));
}

void RwPspDLSpecular(float f)
{
    unsigned *p = g.list;
    unsigned w = *(unsigned *)&f >> 8 | 0x5B000000;
    *p++ = w;
    g.list = p;
}

void RwPspDLSetMAA(int a)
{
    PUT(INS(0x58000000, a & 0xFF, 0, 8));
}

void RwPspDLSetTEC(int c)
{
    PUT(INS(0xCA000000, c, 0, 24));
}

extern const float D_002E4204;
void RwPspDLFog(float a, float b, int color)
{
    float d = b - a;
    float r;
    if (d > 0)
        r = D_002E4204 / d;
    else if (d < 0)
        r = 0;
    else
        r = 0;
    unsigned x = (color & 0xFFFFFF) | 0xCF000000;
    unsigned y = 0xCD000000 | (fbits(b) >> 8);
    unsigned z = 0xCE000000 | (fbits(r) >> 8);
    PUT(x);
    PUT(y);
    PUT(z);
}

int RwPspDLGetVramAddr(void)
{
    return g.vramAddr;
}

int RwPspDLGetVramSize(void)
{
    return g.vramSize;
}

void RwPspDLBoneMatrix(int n, unsigned *m)
{
    unsigned *p = g.list;
    p[0] = 0xFF000000;
    p[1] = 0x2A000000 | ((n << 3) + (n << 2));
    p[2] = 0x2B000000 | (m[0] >> 8);
    p[3] = 0x2B000000 | (m[1] >> 8);
    p[4] = 0x2B000000 | (m[2] >> 8);
    p[5] = 0x2B000000 | (m[4] >> 8);
    p[6] = 0x2B000000 | (m[5] >> 8);
    p[7] = 0x2B000000 | (m[6] >> 8);
    p[8] = 0x2B000000 | (m[8] >> 8);
    p[9] = 0x2B000000 | (m[9] >> 8);
    p[10] = 0x2B000000 | (m[10] >> 8);
    p[11] = 0x2B000000 | (m[12] >> 8);
    p[12] = 0x2B000000 | (m[13] >> 8);
    p[13] = 0x2B000000 | (m[14] >> 8);
    p += 14;
    g.list = p;
}

void RwPspDLTexMapMode(int a, int b, int c)
{
    unsigned *p = g.list;
    p[0] = INS(0xC0000000, g.mapA, 8, 2);
    p[0] = INS(p[0], a & 3, 0, 2);
    p[1] = INS(INS(0xC1000000, c, 8, 2), b, 0, 2);
    p += 2;
    g.list = p;
    g.mapB = a & 3;
}

void RwPspDLTexProjMapMode(int a)
{
    int m = a & 3;
    PUT(INS(INS(0xC0000000, m, 8, 2), g.mapB, 0, 2));
    g.mapA = m;
}

void RwPspDLTexFunc(int a, int b)
{
    PUT(INS(INS(INS(0xC9000000, EXT(g.w88, 0, 1), 16, 1), b, 8, 1), a, 0, 3));
    g.texFuncB = b;
    g.texFuncA = a;
}

void RwPspDLFrontFace(int f)
{
    PUT(INS(0x9B000000, f, 0, 1));
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightColorAmbient);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightColorDiffuse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightColorSpecular);

void RwPspDLLightAtt(int n, float c, float l, float q)
{
    unsigned *p = g.list;
    p[0] = ((n + n * 2 + 0x7B) << 24) | (*(unsigned *)&c >> 8);
    p[1] = ((n + n * 2 + 0x7C) << 24) | (*(unsigned *)&l >> 8);
    p[2] = ((n + n * 2 + 0x7D) << 24) | (*(unsigned *)&q >> 8);
    p += 3;
    g.list = p;
}

void RwPspDLLight(int n, int kind, int type, float *v)
{
    int t;
    if (type == 8)
        t = 2;
    else
        t = type == 6;
    unsigned *p = g.list;
    p[0] = ((n + 0x5F) << 24) | (kind << 8) | t;
    p[1] = ((n + n * 2 + 0x63) << 24) | (*(unsigned *)&v[0] >> 8);
    p[2] = ((n + n * 2 + 0x64) << 24) | (*(unsigned *)&v[1] >> 8);
    p[3] = ((n + n * 2 + 0x65) << 24) | (*(unsigned *)&v[2] >> 8);
    p += 4;
    g.list = p;
}

void RwPspDLLightSpot(int n, float a, float b, float *v)
{
    unsigned *p = g.list;
    p[0] = ((n + 0x87) << 24) | (*(unsigned *)&a >> 8);
    p[1] = ((n + 0x8B) << 24) | (*(unsigned *)&b >> 8);
    p[2] = ((n + n * 2 + 0x6F) << 24) | (*(unsigned *)&v[0] >> 8);
    p[3] = ((n + n * 2 + 0x70) << 24) | (*(unsigned *)&v[1] >> 8);
    p[4] = ((n + n * 2 + 0x71) << 24) | (*(unsigned *)&v[2] >> 8);
    p += 5;
    g.list = p;
}


void *RwPspDLGetMemory(int size)
{
    unsigned *p = g.list;
    unsigned end = (unsigned)p + (((size + 3) & ~3)) + 8;
    g.list = (unsigned *)end;
    unsigned x = (EXT(end, 24, 4) << 16) | 0x10000000;
    unsigned y = (end & 0xFFFFFF) | 0x08000000;
    *p++ = x;
    *p++ = y;
    return p;
}

void RwPspDLSetAC(int c)
{
    PUT(INS(0x5C000000, c, 0, 24));
}

void RwPspDLSetAA(int a)
{
    PUT(INS(0x5D000000, a & 0xFF, 0, 8));
}

void RwPspDLCallList(unsigned a)
{
    unsigned *p = g.list;
    p[0] = INS(0x10000000, EXT(a, 24, 5), 16, 5);
    p[1] = INS(0x0A000000, a, 0, 24);
    p += 2;
    g.list = p;
}

void RwPspDLTexWrap(int u, int v)
{
    PUT(INS(INS(0xC7000000, v, 8, 1), u, 0, 1));
}

void RwPspDLTexFilter(int a, int b)
{
    PUT(b << 8 | a | 0xC6000000);
}

void RwPspDLTexImage(int n, unsigned w, unsigned h, unsigned stride, unsigned addr)
{
    unsigned lw = 31 - __builtin_allegrex_clz(w);
    unsigned lh = 31 - __builtin_allegrex_clz(h);
    unsigned x = ((n + 0xA0) << 24) | (addr & 0xFFFFFF);
    unsigned y = ((n + 0xA8) << 24) | (EXT(addr, 24, 4) << 16) | stride;
    unsigned z = ((n + 0xB8) << 24) | (lh << 8) | lw;
    PUT(x);
    PUT(y);
    PUT(z);
}

void RwPspDLClutLoad(int a, unsigned b)
{
    PUT((b & 0xFFFFFF) | 0xB0000000);
    PUT((EXT(b, 24, 4) << 16) | 0xB1000000);
    PUT(a | 0xC4000000);
}

void RwPspDLTexMode(int a, int b, int c, int d)
{
    unsigned *p = g.list;
    p[0] = INS(INS(INS(0xC2000000, b, 16, 3), c, 8, 1), d, 0, 1);
    p[1] = INS(0xC3000000, a, 0, 4);
    p += 2;
    g.list = p;
}

void RwPspDLTexFlush(void)
{
    PUT(0xCB000000);
}

void RwPspDLTexSync(void)
{
    PUT(0xCC000000);
}

int sceGeListUpdateStallAddr(int id, void *stall);
void RwPspDLDrawArray(int prim, int vtype, int count, unsigned idx, unsigned vtx)
{
    unsigned *p = g.list;
    int w = g.w08;
    unsigned a = INS(0x12000000, vtype, 0, 24);
    unsigned b = INS(0x10000000, EXT(vtx, 24, 5), 16, 5);
    unsigned c = INS(0x01000000, vtx, 0, 24);
    unsigned d = INS(0x10000000, EXT(idx, 24, 5), 16, 5);
    unsigned e = INS(0x02000000, idx, 0, 24);
    unsigned f = INS(INS(0x04000000, prim, 16, 3), count, 0, 16);
    p[0]=a;p[1]=b;p[2]=c;p[3]=d;p[4]=e;p[5]=f;
    p += 6;
    g.list = p;
    if (!w && !g.stackDepth)
        sceGeListUpdateStallAddr(g.listId, p);
}

void RwPspDLDrawArrayN(int prim, int vtype, int count, unsigned n, unsigned iaddr, unsigned vaddr)
{
    unsigned *p = g.list;
    p[0] = INS(0x12000000, vtype, 0, 24);
    p[1] = INS(0x10000000, EXT(vaddr, 24, 5), 16, 5);
    p[2] = INS(0x01000000, vaddr, 0, 24);
    p[3] = INS(0x10000000, EXT(iaddr, 24, 5), 16, 5);
    p[4] = INS(0x02000000, iaddr, 0, 24);
    unsigned w = INS(INS(0x04000000, prim, 16, 3), count, 0, 16);
    p += 5;
    for (unsigned i = 0; i < n; i++)
        *p++ = w;
    g.list = p;
}

int RwPspDLCheckList(void)
{
    return (char *)g.list - (char *)g.listStart;
}

int sceGeListSync(int id, int mode);
int sceGeDrawSync(int mode);
extern int D_00429ECC, D_00429ED0;
int RwPspDLSync(int what, int mode)
{
    switch (what) {
    case 0:
        return sceGeDrawSync(mode);
    case 3:
        return sceGeListSync(D_00429ECC, mode);
    case 4:
        return sceGeListSync(D_00429ED0, mode);
    case 2:
    default:
        return 0;
    }
}

extern "C++" {
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
void lockPspVolatileMemory();
void unlockPspVolatileMemory();
void *allocAlignedPspVolatileMemory(int, unsigned);
void releasePspVolatileMemory(void *);
}
typedef void (*SwapBufferCb)(unsigned long *, unsigned long, unsigned long, unsigned long);
typedef void (*DisplaySetFrameBufferCb)(unsigned long *, unsigned long *, unsigned long, unsigned long);
extern SwapBufferCb callback_onSwapBuffer;
extern DisplaySetFrameBufferCb callback_onDisplaySetFrameBuffer;
int sceDisplaySetFrameBuf(unsigned fb, int w, int fmt, int sync);
void sceKernelDcacheWritebackInvalidateAll(void);
int sceDmacMemcpy(void *dst, const void *src, unsigned n);
extern const char D_002E4294[], D_002E42EC[], D_002E42FC[];
extern const char fn_swap[] __asm__("_ZZ18RwPspDLSwapBuffersE8__func__");
int RwPspDLSwapBuffers(void)
{
    int t = g.w2c;
    int u = g.w28;
    g.w28 = t;
    g.w2c = u;
    if (g.w04) {
        if (callback_onSwapBuffer) {
            lockPspVolatileMemory();
            unsigned long *buf = (unsigned long *)allocAlignedPspVolatileMemory(0x40, 0x88000);
            if (!buf)
                zs::PspZslideLog::getInstance()->log(D_002E42FC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E4294, 0x887, fn_swap, D_002E42EC);
            unsigned fb = g.vramAddr;
            fb += g.w2c;
            sceKernelDcacheWritebackInvalidateAll();
            sceDmacMemcpy(buf, (void *)fb, 0x88000);
            callback_onSwapBuffer(buf, 0x200, 0x1E0, 0x110);
            fb = g.vramAddr;
            fb += g.w2c;
            sceKernelDcacheWritebackInvalidateAll();
            sceDmacMemcpy((void *)fb, buf, 0x88000);
            releasePspVolatileMemory(buf);
            unlockPspVolatileMemory();
        }
        if (callback_onDisplaySetFrameBuffer)
            callback_onDisplaySetFrameBuffer((unsigned long *)g.vramAddr, (unsigned long *)g.w2c, g.w24, g.w20);
        sceDisplaySetFrameBuf(g.vramAddr + g.w2c, g.w24, g.w20, 0);
    }
    return g.w28;
}


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLStart);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLFinish);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLCopyImage);

extern const float D_002E420C;
void RwPspDLTexLevelMode(int mode, float bias)
{
    int v = (int)(bias * D_002E420C);
    unsigned *p = g.list;
    v = __builtin_allegrex_max(__builtin_allegrex_min(v, 127), -128);
    *p++ = INS(INS(0xC8000000, v, 16, 8), mode, 0, 2);
    g.list = p;
}

void RwPspDLClutMode(int a, int b, int c, int d)
{
    PUT(INS(INS(INS(INS(0xC5000000, d, 16, 5), c, 8, 8), b, 2, 5), a, 0, 2));
}

void RwPspDLTexSlope(float f)
{
    unsigned *p = g.list;
    unsigned w = fbits(f) >> 8 | 0xD0000000;
    *p++ = w;
    g.list = p;
}

void RwPspDLTexScale(float u, float v)
{
    unsigned *p = g.list;
    unsigned x = 0x48000000 | (fbits(u) >> 8);
    unsigned y = 0x49000000 | (fbits(v) >> 8);
    p[0] = x;
    p++;
    p[0] = y;
    g.list = p + 1;
}

void RwPspDLTexOffset(float u, float v)
{
    unsigned *p = g.list;
    unsigned x = 0x4A000000 | (fbits(u) >> 8);
    unsigned y = 0x4B000000 | (fbits(v) >> 8);
    p[0] = x;
    p++;
    p[0] = y;
    g.list = p + 1;
}

/* STAND-IN: noinline - the original calls it from DrawBuffer, -O3 inlines it */
void RwPspDLDrawBuffer2(unsigned a, unsigned b, unsigned c) __attribute__((noinline));
void RwPspDLDrawBuffer2(unsigned a, unsigned b, unsigned c)
{
    unsigned x = 0xD2000000 | a;
    unsigned y = (b & 0xFFFFFF) | 0x9C000000;
    unsigned z = ((EXT(b, 24, 4) << 16) | c) | 0x9D000000;
    PUT(x);
    PUT(y);
    PUT(z);
    g.w50 = a;
    g.w54 = g.dispBuf;
    g.w58 = g.dispBufW;
}

void RwPspDLDrawBuffer2(unsigned a, unsigned b, unsigned c);
void RwPspDLDrawBuffer(unsigned a, unsigned b, unsigned c)
{
    RwPspDLDrawBuffer2(a, b, c);
    g.w20 = a;
    g.w28 = b;
    g.w24 = c;
    if (!g.depthBuf && g.dispBufW)
        g.depthBuf = b + g.dispBufW * c * 4;
    if (!g.depthBufW)
        g.depthBufW = c;
}


int sceDisplaySetMode(int mode, int w, int h);
int sceDisplaySetFrameBuf(unsigned fb, int w, int fmt, int sync);
/* STAND-IN: DispBuffer2 is inlined into RwPspDLDispBuffer but keeps its out-of-line copy (always_inline without `inline`) */
void RwPspDLDispBuffer2(int a, unsigned b, unsigned c, int d, int e) __attribute__((always_inline));
void RwPspDLDispBuffer2(int a, unsigned b, unsigned c, int d, int e)
{
    g.dispBuf = b;
    g.dispBufW = c;
    g.w2c = d;
    g.w20 = a;
    if (!g.w24)
        g.w24 = e;
    g.w24 = e;
    sceDisplaySetMode(0, g.dispBuf, g.dispBufW);
    if (g.w04)
        sceDisplaySetFrameBuf(g.vramAddr + g.w2c, e, a, 1);
}


void RwPspDLDispBuffer(int a, unsigned b, int c, int d)
{
    RwPspDLDispBuffer2(g.w20, a, b, c, d);
    g.w50 = g.w20;
    g.w54 = g.dispBuf;
    g.w58 = g.dispBufW;
}

void RwPspDLDepthBuffer(unsigned a, unsigned b)
{
    PUT((a & 0xFFFFFF) | 0x9E000000);
    PUT(((EXT(a, 24, 4) << 16) | b) | 0x9F000000);
    g.depthBuf = a;
    g.depthBufW = b;
}

void RwPspDLClearColor(int c)
{
    g.clearColor = c & 0xFFFFFF;
}

void RwPspDLClearDepth(int d)
{
    g.clearDepth = d;
}

void RwPspDLClearStencil(int s)
{
    g.clearStencil = s & 0xFF;
}

void RwPspDLStencilFunc(int a, int b, int c)
{
    PUT(c << 16 | b << 8 | a | 0xDC000000);
}

void RwPspDLStencilOp(int a, int b, int c)
{
    PUT(c << 16 | b << 8 | a | 0xDD000000);
}

void RwPspDLShadeModel(int m)
{
    PUT(INS(0x50000000, m, 0, 1));
}

void RwPspDLLightMode(int m)
{
    PUT(INS(0x5E000000, m, 0, 1));
}

void _rxDLDepthRangeWithOffset(int, int, int);
void RwPspDLDepthRange(int a, int b)
{
    g.zMin = a;
    g.zMax = b;
    _rxDLDepthRangeWithOffset(a, b, g.zOffset);
}

void RwPspDLDepthOffset(int o)
{
    g.zOffset = o;
    _rxDLDepthRangeWithOffset(g.zMin, g.zMax, o);
}

void RwPspDLDepthMask(int m)
{
    PUT(m | 0xE7000000);
}

void RwPspDLPixelMask(unsigned m)
{
    PUT((m & 0xFFFFFF) | 0xE8000000);
    PUT((m >> 24) | 0xE9000000);
}

void RwPspDLColorFunc(int a, unsigned b, unsigned c)
{
    PUT(a | 0xD8000000);
    PUT((b & 0xFFFFFF) | 0xD9000000);
    PUT((c & 0xFFFFFF) | 0xDA000000);
}

void RwPspDLSetDither(int *m)
{
    PUT(0xE2000000 | ((m[3] & 15) << 12) | ((m[2] & 15) << 8) | ((m[1] & 15) << 4) | (m[0] & 15));
    PUT(0xE3000000 | ((m[7] & 15) << 12) | ((m[6] & 15) << 8) | ((m[5] & 15) << 4) | (m[4] & 15));
    PUT(0xE4000000 | ((m[11] & 15) << 12) | ((m[10] & 15) << 8) | ((m[9] & 15) << 4) | (m[8] & 15));
    PUT(0xE5000000 | ((m[15] & 15) << 12) | ((m[14] & 15) << 8) | ((m[13] & 15) << 4) | (m[12] & 15));
}

void RwPspDLLogicalOp(int op)
{
    PUT((op & 0xF) | 0xE6000000);
}

void RwPspDLMorphWeight(int n, float w)
{
    PUT(0xFF000000);
    PUT((n + 0x2C) << 24 | fbits(w) >> 8);
}

void RwPspDLBeginObject(int vtype, int count, const void *idx, const void *vtx)
{
    if (vtype != 0) {
        gcmd((0x12U << 24) | (vtype & 0x00FFFFFF));
    }
    if (idx != 0) {
        gbase(0x10U, 0x02U, 0U, idx);
    }
    if (vtx != 0) {
        gbase(0x10U, 0x01U, 0U, vtx);
    }
    gcmd((0x07U << 24) | count);
    g.stack[g.stackDepth++] = g.list;
    gcmd((0x10U << 24) | 0);
    gcmd((0x09U << 24) | 0);
}

int sceGeListUpdateStallAddr(int id, void *stall);
int RwPspDLEndObject(void)
{
    int d = g.stackDepth - 1;
    if (d < 0)
        return -1;
    unsigned *s = g.stack[d];
    unsigned cur = (unsigned)g.list;
    int w = g.w08;
    g.stackDepth = d;
    s[0] = (EXT(cur, 24, 4) << 16) | 0x10000000;
    s[1] = (cur & 0xFFFFFF) | 0x09000000;
    if (w == 0) {
        int r = sceGeListUpdateStallAddr(g.listId, (void *)cur);
        if (r < 0)
            return r;
    }
    return 0;
}

int RwPspDLDisplay(int on)
{
    int old;
    if (on == 0) {
        sceDisplaySetFrameBuf(0, 0, 0, 1);
    } else {
        sceDisplaySetFrameBuf(g.vramAddr + g.w2c, g.w24, g.w20, 1);
    }
    old = g.w04;
    g.w04 = on;
    return old;
}

extern int intrParam_429FD8[2];
int sceKernelCpuSuspendIntr(void);
int sceKernelCpuResumeIntr(int);
unsigned sceGeEdramGetAddr(void);
unsigned sceGeEdramGetSize(void);
int sceKernelCreateEventFlag(const char *name, int attr, int init, void *opt);
struct SceGeCbParam {
    int (*signal)(int, void *, const void *);
    void *signalArg;
    void (*finish)(int, void *, const void *);
    void *finishArg;
};
int sceGeSetCallback(SceGeCbParam *p);
int sceGeListEnQueue(const void *list, void *stall, int cbid, void *arg);
int sceGeListSync(int id, int mode);
int sceGeDrawSync(int mode);
void _Z28_RwPspDLResetGlobalVariablesv(void);
int _Z22_RwPspDLCallbackSignaliPvPKv(int, void *, const void *);
extern "C++" void _RwPspDLCallbackFinish(int, void *, const void *);
extern const char D_002E4374[];
extern const unsigned g_gpuInitDisplayList[];
void RwPspDLInit(void)
{
    int s = sceKernelCpuSuspendIntr();
    GfxT *gp = &g;
    gp->vramAddr = sceGeEdramGetAddr();
    gp->vramSize = sceGeEdramGetSize();
    sceKernelCpuResumeIntr(s);
    _Z28_RwPspDLResetGlobalVariablesv();
    int *ip = intrParam_429FD8;
    ip[11] = sceKernelCreateEventFlag(D_002E4374, 0x200, 1, 0);
    SceGeCbParam cb;
    cb.signal = _Z22_RwPspDLCallbackSignaliPvPKv;
    cb.signalArg = ip;
    cb.finish = _RwPspDLCallbackFinish;
    cb.finishArg = ip;
    gp->cbId = sceGeSetCallback(&cb);
    gp->listId = sceGeListEnQueue(g_gpuInitDisplayList, 0, -1, 0);
    sceGeListSync(gp->listId, 0);
    sceGeDrawSync(0);
}

extern int D_0042A004, D_00429ED4;
int sceKernelDeleteEventFlag(int);
int sceGeUnsetCallback(int);
void RwPspDLTerm(void)
{
    sceKernelDeleteEventFlag(D_0042A004);
    sceGeUnsetCallback(D_00429ED4);
}

void _rxDLDepthRangeWithOffset(int a, int b, int off)
{
    unsigned lo, hi;
    if (a < b) {
        lo = a;
        hi = b;
    } else {
        lo = b;
        hi = a;
    }
    float fa = (float)a;
    float mid = (float)((a + b) >> 1);
    float fo = (float)off;
    unsigned *p = g.list;
    p[0] = 0x44000000 | (fbits(mid - fa) >> 8);
    p[1] = 0x47000000 | (fbits(mid + fo) >> 8);
    p[2] = lo | 0xD6000000;
    p[3] = hi | 0xD7000000;
    p += 4;
    g.list = p;
}

int sceKernelSetEventFlag(int ev, unsigned bits);
struct SigCtx {
    void (*cb)(int);
    int w4;
    unsigned short ring[16];
    int n;
    int ev;
};
int _Z22_RwPspDLCallbackSignaliPvPKv(int id, void *c, const void *)
{
    SigCtx *s = (SigCtx *)c;
    int n = s->n;
    unsigned short sid = id;
    s->ring[n % 16] = sid;
    s->n = n + 1;
    if (s->cb)
        s->cb(sid);
    return sceKernelSetEventFlag(s->ev, 1);
}


struct DLCallbackArg { int w0; void (*cb)(int); };
extern "C++" void _RwPspDLCallbackFinish(int id, void *arg, const void *)
{
    DLCallbackArg *a = (DLCallbackArg *)arg;
    if (a->cb != 0)
        a->cb(id & 0xFFFF);
}

extern int intrParam_429FD8[2];
void _Z28_RwPspDLResetGlobalVariablesv(void)
{
    g.w00 = 0;
    g.w08 = STALL_NONE;
    g.w20 = 1;
    g.w24 = 0x1E0;
    g.w28 = 0;
    g.w2c = 0;
    g.depthBuf = 0;
    g.depthBufW = 0;
    g.dispBuf = 0x1E0;
    g.dispBufW = 0x110;
    g.w04 = 0;
    g.w50 = 1;
    g.w54 = 0x1E0;
    g.w58 = 0x110;
    g.scissorOn = 0;
    g.scissorX = 0;
    g.scissorY = 0;
    g.scissorR = 0;
    g.scissorB = 0;
    g.zMin = 0;
    g.zMax = 1;
    g.zOffset = 0;
    g.clearColor = 0;
    g.clearStencil = 0;
    g.clearDepth = 0xFFFF;
    g.w88 = 0;
    g.texFuncB = 0;
    g.texFuncA = 0;
    g.mapA = 0;
    g.mapB = 0;
    g.stackDepth = 0;
    for (int i = 0; i < 32; i++)
        g.stack[i] = 0;
    intrParam_429FD8[0] = 0;
    intrParam_429FD8[1] = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z11__SetStatusii);

void _Z19__ScissorTestEnablei(int on)
{
    int x, y, r, b;
    g.scissorOn = on;
    if (on) {
        x = g.scissorX;
        y = g.scissorY;
        r = g.scissorR;
        b = g.scissorB;
    } else {
        x = 0;
        y = 0;
        r = g.w54 - 1;
        b = g.w58 - 1;
    }
    unsigned *p = g.list;
    p[0] = ((y << 10) | x) | 0xD4000000;
    p[1] = ((b << 10) | r) | 0xD5000000;
    p[2] = 0x15000000;
    p[3] = ((b << 10) | r) | 0x16000000;
    p += 4;
    g.list = p;
}


}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_29068\n_Z41__static_initialization_and_destruction_0ii_29068 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_g_pspGfx\n_GLOBAL__I_g_pspGfx = _GLOBAL__I_RwPspDLBlendEquation\n"
            ".globl _GLOBAL__D_g_pspGfx\n_GLOBAL__D_g_pspGfx = _GLOBAL__D_RwPspDLBlendEquation\n");
}
