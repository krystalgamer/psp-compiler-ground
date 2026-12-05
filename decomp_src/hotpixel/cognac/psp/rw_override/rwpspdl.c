/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* RenderWare PSP display list (RwPspDL*: GE command packets written through g_pspGfx.list); the C entry points are extern "C" */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

struct GfxT {
    int w00, w04, w08;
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


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLScissor);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLFog);

int RwPspDLGetVramAddr(void)
{
    return g.vramAddr;
}

int RwPspDLGetVramSize(void)
{
    return g.vramSize;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLBoneMatrix);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLight);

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


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLGetMemory);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexImage);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDrawArray);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSync);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSwapBuffers);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexScale);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexOffset);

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


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDispBuffer2);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDispBuffer);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSetDither);

void RwPspDLLogicalOp(int op)
{
    PUT((op & 0xF) | 0xE6000000);
}

void RwPspDLMorphWeight(int n, float w)
{
    PUT(0xFF000000);
    PUT((n + 0x2C) << 24 | fbits(w) >> 8);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLBeginObject);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLEndObject);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDisplay);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLInit);

extern int D_0042A004, D_00429ED4;
int sceKernelDeleteEventFlag(int);
int sceGeUnsetCallback(int);
void RwPspDLTerm(void)
{
    sceKernelDeleteEventFlag(D_0042A004);
    sceGeUnsetCallback(D_00429ED4);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _rxDLDepthRangeWithOffset);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z22_RwPspDLCallbackSignaliPvPKv);

struct DLCallbackArg { int w0; void (*cb)(int); };
extern "C++" void _RwPspDLCallbackFinish(int id, void *arg, const void *)
{
    DLCallbackArg *a = (DLCallbackArg *)arg;
    if (a->cb != 0)
        a->cb(id & 0xFFFF);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z28_RwPspDLResetGlobalVariablesv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z11__SetStatusii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z19__ScissorTestEnablei);

}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_29068\n_Z41__static_initialization_and_destruction_0ii_29068 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_g_pspGfx\n_GLOBAL__I_g_pspGfx = _GLOBAL__I_RwPspDLBlendEquation\n"
            ".globl _GLOBAL__D_g_pspGfx\n_GLOBAL__D_g_pspGfx = _GLOBAL__D_RwPspDLBlendEquation\n");
}
