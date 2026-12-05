/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN3psp4vramE");
__asm__(".globl _GLOBAL__D__ZN3psp4vramE");

extern "C" const char D_00160168[], D_001601A8[], D_00160550[], D_00160560[], D_001605A0[], D_001605C4[];
extern "C" void sceGuDrawBufferList(int psm, void *fbp, int fbw);
extern const char Vram_copyImageBegin_name[] __asm__("_ZZN3psp4Vram14copyImageBeginEbE19__PRETTY_FUNCTION__");
extern const char Vram_copyImageEnd_name[] __asm__("_ZZN3psp4Vram12copyImageEndEvE19__PRETTY_FUNCTION__");

psp::Vram psp::vram;

psp::Vram::Vram() : f0(-1), f4(false), f8(0), fC(0), f10(0), f14(0), src_pf((PixelFormat)-1), dst_pf((PixelFormat)-1), f80(true), _copy_mode(false)
{
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/psp_vram", _ZN3psp4Vram4initENS_11PixelFormatE);

/* log()'s strings and constants stay in the module's .rodata (asm) */
extern "C" const char D_00160508[], D_001604C4[], D_001604E8[], D_001604C8[], D_001604AC[], D_001602A0[], D_001602C8[],
    D_001602D0[], D_001602DC[], D_001602E4[], D_001602EC[], D_001602F4[], D_00160334[], D_0016033C[], D_00160364[],
    D_0016036C[], D_00160388[], D_0016038C[], D_001603C4[], D_001603F0[], D_001603F4[], D_001603F8[], D_001603FC[],
    D_0016041C[], D_00160438[], D_00160454[], D_00160474[], D_00160490[];
extern "C" const float D_00160664, D_00160668, D_0016066C, D_00160670, D_00160674, D_00160678, D_0016067C, D_00160680;

void psp::Vram::log() const
{
    if (f0 == 0)
        common::Log() << D_00160508 << D_001604C4;
    if (f0 == 1)
        common::Log() << D_001604E8 << D_001604C4;
    if (f0 == 2)
        common::Log() << D_001604C8 << D_001604C4;
    if (f0 == 3)
        common::Log() << D_001604AC << D_001604C4;
    common::Log() << D_001602A0;
    common::Log() << D_001602C8 << (int)((unsigned int)b5C.p0 * D_00160664 * D_00160668) << D_001602D0;
    common::Log() << D_001602DC << (int)((unsigned int)b5C.p1 * D_00160664 * D_00160668) << D_001602D0;
    common::Log() << D_001602E4 << (int)((unsigned int)b5C.f8 * D_00160664 * D_00160668) << D_001602D0;
    common::Log() << D_001602EC << (int)((unsigned int)b5C.fC * D_00160664 * D_00160668) << D_001602F4;
    common::Log() << D_00160334 << (int)((unsigned int)b5C.f10 * D_00160664 * D_00160668) << D_0016033C;
    common::Log() << D_00160364 << (int)((unsigned int)b5C.f18 * D_00160664 * D_00160668) << D_001602D0;
    common::Log() << D_001602A0;
    const Area &a = a18;
    common::Log() << D_0016036C << (int)((a._end - a._f4) * D_0016066C * D_00160664) / D_00160664 << D_00160388;
    common::Log() << D_0016038C;
    common::Log() << (int)((a._end - a._f4) / (float)(unsigned int)f10 * D_00160664) / D_00160664 << D_001603C4
                  << (is32bits() ? D_001603F0 : D_001603F4) << D_001603F8;
    common::Log() << (int)((a._end - a._f4) * D_00160670 * D_00160664) / D_00160664 << D_001603FC;
    common::Log() << (int)((a._end - a._f4) * D_00160674 * D_00160664) / D_00160664 << D_0016041C;
    common::Log() << (int)((a._end - a._f4) * D_00160678 * D_00160664) / D_00160664 << D_00160438;
    common::Log() << (int)((a._end - a._f4) * D_00160674 * D_00160664) / D_00160664 << D_00160454;
    common::Log() << (int)((a._end - a._f4) * D_0016067C * D_00160664) / D_00160664 << D_00160474;
    common::Log() << (int)((a._end - a._f4) * D_00160680 * D_00160664) / D_00160664 << D_00160490;
}

void psp::Vram::copyImageBegin(bool b)
{
    SCENE_ASSERT(!_copy_mode, D_00160168, D_00160550, D_001601A8, Vram_copyImageBegin_name, 155, D_00160560);
    _copy_mode = true;
    f80 = b;
    sceGuOffset(0, 0);
    sceGuDisable(1);
    sceGuDepthMask(1);
    sceGuEnable(9);
    sceGuTexFunc(0, 0);
    sceGuColor(0xFFFFFFFF);
}

void psp::Vram::copyImageSrcPf(PixelFormat pf)
{
    src_pf = pf;
    sceGuTexMode(pf, 0, 0, 0);
}

void psp::Vram::copyImageDstPf(PixelFormat pf)
{
    dst_pf = pf;
}

void psp::Vram::copyImageEnd()
{
    SCENE_ASSERT(_copy_mode, D_00160168, D_001605C4, D_001601A8, Vram_copyImageEnd_name, 189, D_001605A0);
    _copy_mode = false;
    sceGuOffset(2048 - 480 / 2, 2048 - 272 / 2);
    sceGuEnable(1);
    sceGuDepthMask(0);
    sceGuViewport(2048, 2048, 480, 272);
    sceGuDrawBufferList(f0, vram.drawBuffer(), 512);
    sceGuScissor(0, 0, 480, 272);
    src_pf = (PixelFormat)-1;
    dst_pf = (PixelFormat)-1;
}

extern "C" const char D_00160650[], D_0016060C[], D_00160620[], D_00160638[], D_00160174[];
extern const char Vram_copyImage_name[] __asm__("_ZZN3psp4Vram9copyImageEiiiiPvS1_E19__PRETTY_FUNCTION__");
extern "C" void sceGuTexImage(int, int, int, int, const void *);
extern "C" void sceGuViewport(int, int, int, int);
extern "C" void sceGuScissor(int, int, int, int);
extern "C" void sceGuSpriteMode(int, int, int, int);
extern "C" void sceGuDrawSprite(int, int, int, int, int, int, int);
extern "C" void sceGuTexFlush();
static inline int ceil_pow2(int x)
{
    float f = (float)(x - 1);
    return 1 << ((*(int *)&f >> 23) - 0x7E);
}
void psp::Vram::copyImage(int sw, int sh, int dw, int dh, void *src, void *dst)
{
    SCENE_ASSERT(((dw | 0x80000000) & (dw - 1)) == 0, D_00160168, D_00160650, D_001601A8, Vram_copyImage_name, 219, D_00160174);
    SCENE_ASSERT(((dh | 0x80000000) & (dh - 1)) == 0, D_00160168, D_0016060C, D_001601A8, Vram_copyImage_name, 220, D_00160174);
    SCENE_ASSERT(src_pf != -1, D_00160168, D_00160620, D_001601A8, Vram_copyImage_name, 222, D_00160174);
    SCENE_ASSERT(dst_pf != -1, D_00160168, D_00160638, D_001601A8, Vram_copyImage_name, 223, D_00160174);
    int w = ceil_pow2(sw);
    sceGuTexImage(0, w, ceil_pow2(sh), w, src);
    sceGuDrawBufferList(dst_pf, dst, dw);
    sceGuViewport(0, 0, dw, dh);
    sceGuScissor(0, 0, dw, dh);
    if (f80) {
        int sl;
        if (sw > 0x80 && (((src_pf == 3) | (src_pf == 1)) || src_pf == 2 || src_pf == 0))
            sl = 0x80;
        else if (sw > 0x100 && (unsigned)(src_pf - 4) < 2)
            sl = 0x100;
        else
            goto plain;
        {
            int n = (sw + sl - 1) / sl;
            int w1 = sw / n, w2 = dw / n;
            int i = 0, u = 0, x = 0;
            sceGuSpriteMode(w1, sh, w2, dh);
            for (; i != n; i++) {
                sceGuDrawSprite(x, 0, 0, u, 0, 0, 0);
                u += w1;
                x += w2;
            }
        }
    } else {
    plain:
        sceGuSpriteMode(sw, sh, dw, dh);
        sceGuDrawSprite(0, 0, 0, 0, 0, 0, 0);
    }
    sceGuTexFlush();
}
