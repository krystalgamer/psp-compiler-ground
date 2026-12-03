#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", _rt2dBrushClose);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushSetFreeListCreateParams);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", _rt2dBrushOpen);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushCreate);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushDestroy);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", _rt2dBrushCheckFlatRGBA);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushSetUV);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushSetTexture);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushStreamGetSize);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", rt2dShadeParametersCopy);

void rt2dShadeParamersConvertToFloat32(void) {
}

void rt2dShadeParamersConvertFromFloat32(void) {
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushStreamWrite);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", rt2dBrushStreamRead_V0x01);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", _rt2dBrushStreamReadTo);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushStreamRead);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", _rt2dBrushTransformRGBARealDirect);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/rw/rt2dbrush", Rt2dBrushSetRGBA);
