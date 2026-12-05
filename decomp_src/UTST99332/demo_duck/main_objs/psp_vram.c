/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN3psp4vramE");
__asm__(".globl _GLOBAL__D__ZN3psp4vramE");

extern "C" const char D_00162C08[], D_00162C48[], D_00162FF0[], D_00163000[], D_00163040[], D_00163064[];
extern "C" void sceGuDrawBufferList(int psm, void *fbp, int fbw);
extern const char Vram_copyImageBegin_name[] __asm__("_ZZN3psp4Vram14copyImageBeginEbE19__PRETTY_FUNCTION__");
extern const char Vram_copyImageEnd_name[] __asm__("_ZZN3psp4Vram12copyImageEndEvE19__PRETTY_FUNCTION__");

psp::Vram psp::vram;

psp::Vram::Vram() : f0(-1), f4(false), f8(0), fC(0), f10(0), f14(0), src_pf((PixelFormat)-1), dst_pf((PixelFormat)-1), f80(true), _copy_mode(false)
{
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main_objs/psp_vram", _ZN3psp4Vram4initENS_11PixelFormatE);

/* log()'s strings and constants stay in the module's .rodata (asm) */
extern "C" const char D_00162FA8[], D_00162F64[], D_00162F88[], D_00162F68[], D_00162F4C[], D_00162D40[], D_00162D68[],
    D_00162D70[], D_00162D7C[], D_00162D84[], D_00162D8C[], D_00162D94[], D_00162DD4[], D_00162DDC[], D_00162E04[],
    D_00162E0C[], D_00162E28[], D_00162E2C[], D_00162E64[], D_00162E90[], D_00162E94[], D_00162E98[], D_00162E9C[],
    D_00162EBC[], D_00162ED8[], D_00162EF4[], D_00162F14[], D_00162F30[];
extern "C" const float D_00163104, D_00163108, D_0016310C, D_00163110, D_00163114, D_00163118, D_0016311C, D_00163120;

void psp::Vram::log() const
{
    if (f0 == 0)
        common::Log() << D_00162FA8 << D_00162F64;
    if (f0 == 1)
        common::Log() << D_00162F88 << D_00162F64;
    if (f0 == 2)
        common::Log() << D_00162F68 << D_00162F64;
    if (f0 == 3)
        common::Log() << D_00162F4C << D_00162F64;
    common::Log() << D_00162D40;
    common::Log() << D_00162D68 << (int)((unsigned int)b5C.p0 * D_00163104 * D_00163108) << D_00162D70;
    common::Log() << D_00162D7C << (int)((unsigned int)b5C.p1 * D_00163104 * D_00163108) << D_00162D70;
    common::Log() << D_00162D84 << (int)((unsigned int)b5C.f8 * D_00163104 * D_00163108) << D_00162D70;
    common::Log() << D_00162D8C << (int)((unsigned int)b5C.fC * D_00163104 * D_00163108) << D_00162D94;
    common::Log() << D_00162DD4 << (int)((unsigned int)b5C.f10 * D_00163104 * D_00163108) << D_00162DDC;
    common::Log() << D_00162E04 << (int)((unsigned int)b5C.f18 * D_00163104 * D_00163108) << D_00162D70;
    common::Log() << D_00162D40;
    const Area &a = a18;
    common::Log() << D_00162E0C << (int)((a._end - a._f4) * D_0016310C * D_00163104) / D_00163104 << D_00162E28;
    common::Log() << D_00162E2C;
    common::Log() << (int)((a._end - a._f4) / (float)(unsigned int)f10 * D_00163104) / D_00163104 << D_00162E64
                  << (is32bits() ? D_00162E90 : D_00162E94) << D_00162E98;
    common::Log() << (int)((a._end - a._f4) * D_00163110 * D_00163104) / D_00163104 << D_00162E9C;
    common::Log() << (int)((a._end - a._f4) * D_00163114 * D_00163104) / D_00163104 << D_00162EBC;
    common::Log() << (int)((a._end - a._f4) * D_00163118 * D_00163104) / D_00163104 << D_00162ED8;
    common::Log() << (int)((a._end - a._f4) * D_00163114 * D_00163104) / D_00163104 << D_00162EF4;
    common::Log() << (int)((a._end - a._f4) * D_0016311C * D_00163104) / D_00163104 << D_00162F14;
    common::Log() << (int)((a._end - a._f4) * D_00163120 * D_00163104) / D_00163104 << D_00162F30;
}

void psp::Vram::copyImageBegin(bool b)
{
    SCENE_ASSERT(!_copy_mode, D_00162C08, D_00162FF0, D_00162C48, Vram_copyImageBegin_name, 155, D_00163000);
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
    SCENE_ASSERT(_copy_mode, D_00162C08, D_00163064, D_00162C48, Vram_copyImageEnd_name, 189, D_00163040);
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

extern "C" const char D_001630F0[], D_001630AC[], D_001630C0[], D_001630D8[], D_00162C14[];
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
    SCENE_ASSERT(((dw | 0x80000000) & (dw - 1)) == 0, D_00162C08, D_001630F0, D_00162C48, Vram_copyImage_name, 219, D_00162C14);
    SCENE_ASSERT(((dh | 0x80000000) & (dh - 1)) == 0, D_00162C08, D_001630AC, D_00162C48, Vram_copyImage_name, 220, D_00162C14);
    SCENE_ASSERT(src_pf != -1, D_00162C08, D_001630C0, D_00162C48, Vram_copyImage_name, 222, D_00162C14);
    SCENE_ASSERT(dst_pf != -1, D_00162C08, D_001630D8, D_00162C48, Vram_copyImage_name, 223, D_00162C14);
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
