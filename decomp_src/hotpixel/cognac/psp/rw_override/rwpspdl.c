/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* RenderWare PSP display list (RwPspDL*: GE command packets written through g_pspGfx.list); the C entry points are extern "C" */
#include "cxx/defer_asm.h"
#include "common.h"

struct GfxT {
    int w00, w04, w08;
    unsigned vramAddr, vramSize, listId, w18, cbId, w20, w24, w28, w2c;
    unsigned depthBuf, depthBufW, dispBuf, dispBufW;
    unsigned *listStart, *list;
    int w48, w4c, w50, w54, w58;
    int scissorOn, scissorX, scissorY, scissorR, scissorB;
    int zMin, zMax, zOffset, clearColor, clearStencil, clearDepth, w88, texFuncA, texFuncB, w94, w98;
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z41__static_initialization_and_destruction_0ii_29068);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLViewport);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLScissor);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLOffset);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSpecular);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexMapMode);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexProjMapMode);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexFunc);

void RwPspDLFrontFace(int f)
{
    PUT(INS(0x9B000000, f, 0, 1));
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightColorAmbient);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightColorDiffuse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightColorSpecular);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightAtt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLight);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightSpot);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLGetMemory);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSetAC);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSetAA);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLCallList);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexWrap);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexFilter);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexImage);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLClutLoad);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexMode);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexFlush);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexSync);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDrawArray);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDrawArrayN);

int RwPspDLCheckList(void)
{
    return (char *)g.list - (char *)g.listStart;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSync);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSwapBuffers);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLStart);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLFinish);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLCopyImage);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexLevelMode);

void RwPspDLClutMode(int a, int b, int c, int d)
{
    PUT(INS(INS(INS(INS(0xC5000000, d, 16, 5), c, 8, 8), b, 2, 5), a, 0, 2));
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexSlope);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexScale);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTexOffset);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDrawBuffer2);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDrawBuffer);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDispBuffer2);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDispBuffer);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDepthBuffer);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLStencilFunc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLStencilOp);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLShadeModel);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLightMode);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDepthRange);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDepthOffset);

void RwPspDLDepthMask(int m)
{
    PUT(m | 0xE7000000);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLPixelMask);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLColorFunc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLSetDither);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLLogicalOp);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLMorphWeight);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLBeginObject);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLEndObject);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLDisplay);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLInit);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", RwPspDLTerm);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _rxDLDepthRangeWithOffset);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z22_RwPspDLCallbackSignaliPvPKv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z22_RwPspDLCallbackFinishiPvPKv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z28_RwPspDLResetGlobalVariablesv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z11__SetStatusii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _Z19__ScissorTestEnablei);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _GLOBAL__I_g_pspGfx);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspdl", _GLOBAL__D_g_pspGfx);
}
