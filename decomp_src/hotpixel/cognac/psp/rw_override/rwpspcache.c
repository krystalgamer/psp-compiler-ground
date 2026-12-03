/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* RenderWare PSP device render-state cache (cognac src/psp/rw_override), built as C++ (<iostream> first: static
   std::ios_base::Init); the C entry points are extern "C". */
#include "cxx/defer_asm.h"
#include "common.h"

struct RwPspCacheT {
    unsigned stale0:1, stale1:3, stale4:1, depthTest:1, shade:1, depthWrite:1, texFilter:1, stale9:2, alphaEnable:1,
             stale12:1, stale13:4, stale17:1, stencilEnable:1, stale19:3, stale22:3, stale25:1, alphaTest:2, stale28:4;
    int w04, w08, w0c, w10, w14;
    int depthTestOn, shadeMode, depthWriteOn, w24, w28, w2c, alphaEnableOn;
    int w34, w38, w3c, w40, w44, w48, stencilEnableOn, w50, w54, w58, w5c, w60, w64, w68;
    int alphaFunc, alphaRef, w74, w78, depthTestCap, depthTestState, w84, w88, stencilCap, stencilState,
        alphaCap, alphaState;
    int rest[(0x17C - 0x9C) / 4];
};
extern "C" {
extern RwPspCacheT _rwPspCache;
extern const int AlphaTestFuncs[];
void RwPspDLEnable(int cap);
void RwPspDLDisable(int cap);
void RwPspDLDepthMask(int mask);
void RwPspDLShadeModel(int mode, int mode2);
void RwPspDLAlphaFunc(int func, int ref, int mask);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z41__static_initialization_and_destruction_0ii_AD5C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwPspSetRenderState);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwPspGetRenderState);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwPspFlushRenderStates);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_SetRaster);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_SetTexAddr);

void _rwStateCache_DepthTest(void)
{
    if (_rwPspCache.depthTestOn) {
        if (!_rwPspCache.depthTestState) {
            RwPspDLEnable(_rwPspCache.depthTestCap);
            _rwPspCache.depthTestState = 1;
        }
    } else if (_rwPspCache.depthTestState) {
        RwPspDLDisable(_rwPspCache.depthTestCap);
        _rwPspCache.depthTestState = 0;
    }
    _rwPspCache.depthTest = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_ShadeMode);

void _rwStateCache_DepthWrite(void)
{
    RwPspDLDepthMask(_rwPspCache.depthWriteOn ? 0 : 0xFFFF);
    _rwPspCache.depthWrite = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_TexFilter);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_BlendMode);

void _rwStateCache_AlphaEnable(void)
{
    if (_rwPspCache.alphaEnableOn) {
        if (!_rwPspCache.alphaState) {
            RwPspDLEnable(_rwPspCache.alphaCap);
            _rwPspCache.alphaState = 1;
        }
    } else if (_rwPspCache.alphaState) {
        RwPspDLDisable(_rwPspCache.alphaCap);
        _rwPspCache.alphaState = 0;
    }
    _rwPspCache.alphaEnable = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_Fog);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_CullMode);

void _rwStateCache_StencilEnable(void)
{
    if (_rwPspCache.stencilEnableOn) {
        if (!_rwPspCache.stencilState) {
            RwPspDLEnable(_rwPspCache.stencilCap);
            _rwPspCache.stencilState = 1;
        }
    } else if (_rwPspCache.stencilState) {
        RwPspDLDisable(_rwPspCache.stencilCap);
        _rwPspCache.stencilState = 0;
    }
    _rwPspCache.stencilEnable = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_StencilFunc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwStateCache_StencilOp);

void _rwStateCache_AlphaTest(void)
{
    int ref = _rwPspCache.alphaRef;
    RwPspDLAlphaFunc(AlphaTestFuncs[_rwPspCache.alphaFunc], ref, 0xFF);
    _rwPspCache.alphaTest = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z24_rwPspCameraPluginAttachv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwDeviceGetHandle);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", RpPspRenderStateSet);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", RpPspRenderStateGet);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", RpPspTextureSetDefaultMipmapSlope);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", RpPspTextureGetDefaultMipmapSlope);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", RpPspTextureSetMipmapSlope);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", RpPspTextureGetMipmapSlope);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z29_rwPspMipmapSlopePluginAttachv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _rwDeviceRegisterPlugin);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z9PspSystemiPvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z21_rwPspMipmapSlopeReadP8RwStreamiPvii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z22_rwPspMipmapSlopeWriteP8RwStreamiPKvii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z24_rwPspMipmapSlopeGetSizePKvii);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z21_rwPspRenderStateOpenv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z20PspCameraBeginUpdatePvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z18PspCameraEndUpdatePvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z14PspCameraClearPvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z19PspRasterShowRasterPvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z23PspHintRenderFront2BackPvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z13PspNoStandardPvS_i);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z25_rwPspClearScreenWithQuadi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _GLOBAL__I__rwPspCache);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _GLOBAL__D__rwPspCache);
}
