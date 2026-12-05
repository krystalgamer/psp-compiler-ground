/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* RenderWare PSP device render-state cache (cognac src/psp/rw_override), built as C++ (<iostream> first: static
   std::ios_base::Init); the C entry points are extern "C". */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

struct WrapBits { unsigned u:1, v:1, w:1, rest:29; };
struct RwPspCacheT {
    unsigned dirty;
    void *raster;
    int w08;
    unsigned wrapU;
    unsigned wrapV;
    int w14;
    int depthTestOn;
    int shadeMode;
    int depthWriteOn;
    int texFilter;
    int blendA;
    int blendB;
    int alphaEnableOn;
    int w34;
    int fogOn;
    unsigned fogColor;
    int w40;
    int w44;
    int cullMode;
    int stencilEnableOn;
    int stencilFail;
    int stencilZFail;
    int stencilZPass;
    int stencilFunc;
    unsigned char stencilRef; char p61[3];
    unsigned char stencilMask; char p65[3];
    int w68;
    int alphaFunc;
    int alphaRef;
    int w74;
    int w78;
    int depthTestCap;
    int depthTestState;
    int w84;
    int w88;
    int stencilCap;
    int stencilState;
    int alphaCap;
    int alphaState;
    int cullCap;
    int cullState;
    int wA4;
    int wA8;
    int fogCap;
    int fogState;
    int wB4;
    int wB8;
    int rasterCap;
    int rasterState;
    int padC4[27];
    int curWrapU;
    int curWrapV;
    int curTexFilterMin;
    int curTexFilterMag;
    int pad140[3];
    int blendEq;
    int curBlendA;
    int curBlendB;
    int curFixA;
    int curFixB;
    int curStencilFunc;
    int curStencilRef;
    int curStencilMask;
    int curStencilFail;
    int curStencilZFail;
    int curStencilZPass;
    int w178;
};
struct DgGlobals { char pad[0x84]; float f84, f88; };
extern "C" {
extern RwPspCacheT _rwPspCache;
extern DgGlobals *dgGGlobals;
extern const int AlphaTestFuncs[];
extern const int BlendModes[];
extern const int FixBlendModes[];
extern const int StencilFuncs[];
extern const int StencilOps[];
void RwPspDLEnable(int cap);
void RwPspDLDisable(int cap);
void RwPspDLDepthMask(int mask);
void RwPspDLShadeModel(int a);
void RwPspDLAlphaFunc(int func, int ref, int mask);
void RwPspDLFog(unsigned color, float a, float b);
void RwPspDLFrontFace(int f);
void RwPspDLTexFilter(int a, int b);
void RwPspDLTexWrap(int u, int v);
void RwPspDLBlendEquation(int a, int b, int c);
void RwPspDLBlendConstantA(int a);
void RwPspDLBlendConstantB(int a);
void RwPspDLStencilFunc(int a, int b, int c);
void RwPspDLStencilOp(int a, int b, int c);

#define CW(f) (*(int *)&c->f)
int _rwPspSetRenderState(int state, int v)
{
    int r = 1;
    switch (state) {
    case 1:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(raster)) {
                CW(raster) = v;
                _rwPspCache.dirty |= 1;
            }
            break;
        }
    case 2:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(wrapU) || v != CW(wrapV)) {
                CW(w08) = v;
                CW(wrapU) = v;
                CW(wrapV) = v;
                _rwPspCache.dirty |= 2;
            }
            break;
        }
    case 3:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(wrapU)) {
                CW(wrapU) = v;
                _rwPspCache.dirty |= 2;
                CW(w08) = 0;
            }
            break;
        }
    case 4:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(wrapV)) {
                CW(wrapV) = v;
                _rwPspCache.dirty |= 2;
                CW(w08) = 0;
            }
            break;
        }
    case 5:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(w14)) {
                CW(w14) = v;
                _rwPspCache.dirty |= 0x10;
            }
            break;
        }
    case 6:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(depthTestOn)) {
                CW(depthTestOn) = v;
                _rwPspCache.dirty |= 0x20;
            }
            break;
        }
    case 7:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(shadeMode)) {
                CW(shadeMode) = v;
                _rwPspCache.dirty |= 0x40;
            }
            break;
        }
    case 8:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(depthWriteOn)) {
                CW(depthWriteOn) = v;
                _rwPspCache.dirty |= 0x80;
            }
            break;
        }
    case 9:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(texFilter)) {
                CW(texFilter) = v;
                _rwPspCache.dirty |= 0x100;
            }
            break;
        }
    case 10:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(blendA)) {
                CW(blendA) = v;
                _rwPspCache.dirty |= 0x200;
            }
            break;
        }
    case 11:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(blendB)) {
                CW(blendB) = v;
                _rwPspCache.dirty |= 0x400;
            }
            break;
        }
    case 12:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(alphaEnableOn)) {
                CW(alphaEnableOn) = v;
                _rwPspCache.dirty |= 0x800;
            }
            break;
        }
    case 13:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(w34)) {
                CW(w34) = v;
                _rwPspCache.dirty |= 0x1000;
            }
            break;
        }
    case 14:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(fogOn)) {
                CW(fogOn) = v;
                _rwPspCache.dirty |= 0x2000;
            }
            break;
        }
    case 15:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(fogColor)) {
                CW(fogColor) = v;
                _rwPspCache.dirty |= 0x4000;
            }
            break;
        }
    case 16:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(w40)) {
                CW(w40) = v;
                _rwPspCache.dirty |= 0x8000;
            }
            break;
        }
    case 17:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(w44)) {
                CW(w44) = v;
                _rwPspCache.dirty |= 0x10000;
            }
            break;
        }
    case 20:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(cullMode)) {
                CW(cullMode) = v;
                _rwPspCache.dirty |= 0x20000;
            }
            break;
        }
    case 21:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilEnableOn)) {
                CW(stencilEnableOn) = v;
                _rwPspCache.dirty |= 0x40000;
            }
            break;
        }
    case 22:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilFail)) {
                CW(stencilFail) = v;
                _rwPspCache.dirty |= 0x80000;
            }
            break;
        }
    case 23:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilZFail)) {
                CW(stencilZFail) = v;
                _rwPspCache.dirty |= 0x100000;
            }
            break;
        }
    case 24:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilZPass)) {
                CW(stencilZPass) = v;
                _rwPspCache.dirty |= 0x200000;
            }
            break;
        }
    case 25:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilFunc)) {
                CW(stencilFunc) = v;
                _rwPspCache.dirty |= 0x400000;
            }
            break;
        }
    case 26:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilRef)) {
                CW(stencilRef) = v;
                _rwPspCache.dirty |= 0x800000;
            }
            break;
        }
    case 27:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(stencilMask)) {
                CW(stencilMask) = v;
                _rwPspCache.dirty |= 0x1000000;
            }
            break;
        }
    case 28:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(w68)) {
                CW(w68) = v;
                _rwPspCache.dirty |= 0x2000000;
            }
            break;
        }
    case 29:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(alphaFunc)) {
                CW(alphaFunc) = v;
                _rwPspCache.dirty |= 0x4000000;
            }
            break;
        }
    case 30:
        {
            RwPspCacheT *c = &_rwPspCache;
            if (v != CW(alphaRef)) {
                CW(alphaRef) = v;
                _rwPspCache.dirty |= 0x8000000;
            }
            break;
        }
    default:
        r = 0;
        break;
    }
    return r;
}


/* the state index -> _rwPspCache word mapping of the original jump table; the words are read as int whatever their field type */
#define RSW(f) (*(int *)&_rwPspCache.f)
int _rwPspGetRenderState(int state, void *out)
{
    int r = 1;
    switch (state) {
    case 1:
        *(int *)out = RSW(raster);
        break;
    case 2:
        *(int *)out = RSW(w08);
        break;
    case 3:
        *(int *)out = RSW(wrapU);
        break;
    case 4:
        *(int *)out = RSW(wrapV);
        break;
    case 5:
        *(int *)out = RSW(w14);
        break;
    case 6:
        *(int *)out = RSW(depthTestOn);
        break;
    case 7:
        *(int *)out = RSW(shadeMode);
        break;
    case 8:
        *(int *)out = RSW(depthWriteOn);
        break;
    case 9:
        *(int *)out = RSW(texFilter);
        break;
    case 10:
        *(int *)out = RSW(blendA);
        break;
    case 11:
        *(int *)out = RSW(blendB);
        break;
    case 12:
        *(int *)out = RSW(alphaEnableOn);
        break;
    case 13:
        *(int *)out = RSW(w34);
        break;
    case 14:
        *(int *)out = RSW(fogOn);
        break;
    case 15:
        *(int *)out = RSW(fogColor);
        break;
    case 16:
        *(int *)out = RSW(w40);
        break;
    case 17:
        *(float *)out = *(float *)&_rwPspCache.w44;
        break;
    case 20:
        *(int *)out = RSW(cullMode);
        break;
    case 21:
        *(int *)out = RSW(stencilEnableOn);
        break;
    case 22:
        *(int *)out = RSW(stencilFail);
        break;
    case 23:
        *(int *)out = RSW(stencilZFail);
        break;
    case 24:
        *(int *)out = RSW(stencilZPass);
        break;
    case 25:
        *(int *)out = RSW(stencilFunc);
        break;
    case 26:
        *(int *)out = RSW(stencilRef);
        break;
    case 27:
        *(int *)out = RSW(stencilMask);
        break;
    case 28:
        *(int *)out = RSW(w68);
        break;
    case 29:
        *(int *)out = RSW(alphaFunc);
        break;
    case 30:
        *(int *)out = RSW(alphaRef);
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

void _rwStateCache_SetRaster(void);
void _rwStateCache_SetTexAddr(void);
void _rwStateCache_TexFilter(void);
void _rwStateCache_BlendMode(void);
void _rwStateCache_CullMode(void);
void _rwStateCache_Fog(void);
void _rwStateCache_DepthTest(void);
void _rwStateCache_DepthWrite(void);
void _rwStateCache_AlphaEnable(void);
void _rwStateCache_AlphaTest(void);
void _rwStateCache_StencilEnable(void);
void _rwStateCache_StencilFunc(void);
void _rwStateCache_StencilOp(void);
void _rwStateCache_ShadeMode(void);
void _rwPspFlushRenderStates(void)
{
    unsigned d = _rwPspCache.dirty;
    if (d) {
        if (d & 0x1)
            _rwStateCache_SetRaster();
        if (d & 0xE)
            _rwStateCache_SetTexAddr();
        if (d & 0x100)
            _rwStateCache_TexFilter();
        if (_rwPspCache.dirty) {
            if (d & 0x600)
                _rwStateCache_BlendMode();
            if (d & 0x20000)
                _rwStateCache_CullMode();
            if (d & 0x1E000)
                _rwStateCache_Fog();
            if (d & 0x20)
                _rwStateCache_DepthTest();
            if (d & 0x80)
                _rwStateCache_DepthWrite();
            if (d & 0x800)
                _rwStateCache_AlphaEnable();
            if (d & 0xC000000)
                _rwStateCache_AlphaTest();
            if (d & 0x40000)
                _rwStateCache_StencilEnable();
            if (d & 0x1C00000)
                _rwStateCache_StencilFunc();
            if (d & 0x380000)
                _rwStateCache_StencilOp();
            if (d & 0x2000000)
                _rwPspCache.dirty &= ~0x2000000;
            if (d & 0x40)
                _rwStateCache_ShadeMode();
            if (d & 0x10)
                _rwPspCache.dirty &= ~0x10;
            if (d & 0x1000)
                _rwPspCache.dirty &= ~0x1000;
        }
    }
}


extern int _rwPspRasterExtOffset;
extern "C" {
void RwPspDLTexImage(int n, unsigned w, unsigned h, unsigned stride, unsigned addr);
void RwPspDLTexMode(int a, int b, int c, int d);
void RwPspDLTexFlush(void);
void RwPspDLClutLoad(int a, int b);
}
struct TexLvl { unsigned w0, w1; };
#define LV(i) RwPspDLTexImage(i, __builtin_allegrex_ext(e[i].w0, 0, 10), __builtin_allegrex_ext(e[i].w0, 10, 10), __builtin_allegrex_ext(e[i].w0, 20, 10), e[i].w1)
void _rwStateCache_SetRaster(void)
{
    char *r = (char *)_rwPspCache.raster;
    if (r) {
        TexLvl *e = (TexLvl *)(r + _rwPspRasterExtOffset);
        unsigned f = *(unsigned char *)(r + 0x23) << 8;
        int i = 0;
        if (f & 0x8000) {
            switch (*(int *)(r + 0xC)) {
            case 0x200:
                LV(i);
                i++;
            case 0x100:
                LV(i);
                i++;
            case 0x80:
                LV(i);
                i++;
            case 0x40:
                LV(i);
                i++;
            case 0x20:
                LV(i);
                i++;
            case 0x10:
            default:
                LV(i);
            }
        } else
            LV(0);
        unsigned c = f & 0x6000;
        if (c) {
            unsigned t = c >> 13;
            t |= (t & 1) << 5;
            RwPspDLClutLoad(t & 0x22, *(int *)(r + 8));
        }
        RwPspDLTexMode(((int *)e)[0x50 / 4], i, 0, ((int *)e)[0x54 / 4]);
        RwPspDLTexFlush();
        RwPspDLEnable(_rwPspCache.rasterCap);
        _rwPspCache.rasterState = 1;
    } else {
        RwPspDLDisable(_rwPspCache.rasterCap);
        _rwPspCache.rasterState = 0;
    }
    _rwPspCache.dirty &= ~1;
}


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
    _rwPspCache.dirty &= ~0x20;
}

void _rwStateCache_ShadeMode(void)
{
    if (_rwPspCache.shadeMode == 1)
        RwPspDLShadeModel(0);
    else if (_rwPspCache.shadeMode == 2)
        RwPspDLShadeModel(1);
    _rwPspCache.dirty &= ~0x40;
}

void _rwStateCache_DepthWrite(void)
{
    RwPspDLDepthMask(_rwPspCache.depthWriteOn ? 0 : 0xFFFF);
    _rwPspCache.dirty &= ~0x80;
}

void _rwStateCache_TexFilter(void)
{
    unsigned t = _rwPspCache.texFilter;
    int min = t + 1;
    if (t < 3)
        min = t - 1;
    int mag = ~t & 1;
    RwPspDLTexFilter(min, mag);
    _rwPspCache.curTexFilterMin = min;
    _rwPspCache.curTexFilterMag = mag;
    _rwPspCache.dirty &= ~0x100;
}

void _rwStateCache_BlendMode(void)
{
    if (_rwPspCache.dirty & 0x200) {
        int i = _rwPspCache.blendA;
        _rwPspCache.curFixA = FixBlendModes[i];
        _rwPspCache.curBlendA = BlendModes[i];
        RwPspDLBlendConstantA(_rwPspCache.curFixA);
    }
    if (_rwPspCache.dirty & 0x400) {
        int i = _rwPspCache.blendB;
        _rwPspCache.curFixB = FixBlendModes[i];
        _rwPspCache.curBlendB = BlendModes[i];
        RwPspDLBlendConstantB(_rwPspCache.curFixB);
    }
    RwPspDLBlendEquation(_rwPspCache.blendEq, _rwPspCache.curBlendA, _rwPspCache.curBlendB);
    _rwPspCache.dirty &= ~0x600;
}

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
    _rwPspCache.dirty &= ~0x800;
}

void _rwStateCache_Fog(void)
{
    if (_rwPspCache.fogOn) {
        unsigned c = _rwPspCache.fogColor;
        RwPspDLFog(((c & 0xFF00FF00) | ((c >> 16) & 0xFF)) | ((c & 0xFF) << 16), dgGGlobals->f88, dgGGlobals->f84);
        if (!_rwPspCache.fogState) {
            RwPspDLEnable(_rwPspCache.fogCap);
            _rwPspCache.fogState = 1;
        }
    } else if (_rwPspCache.fogState) {
        RwPspDLDisable(_rwPspCache.fogCap);
        _rwPspCache.fogState = 0;
    }
    _rwPspCache.dirty &= ~0x1E000;
}

void _rwStateCache_CullMode(void)
{
    switch (_rwPspCache.cullMode) {
    case 1:
        if (_rwPspCache.cullState) {
            RwPspDLDisable(_rwPspCache.cullCap);
            _rwPspCache.cullState = 0;
        }
        break;
    case 2:
        RwPspDLFrontFace(0);
        if (!_rwPspCache.cullState) {
            RwPspDLEnable(_rwPspCache.cullCap);
            _rwPspCache.cullState = 1;
        }
        break;
    case 3:
        RwPspDLFrontFace(1);
        if (!_rwPspCache.cullState) {
            RwPspDLEnable(_rwPspCache.cullCap);
            _rwPspCache.cullState = 1;
        }
        break;
    }
    _rwPspCache.dirty &= ~0x20000;
}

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
    _rwPspCache.dirty &= ~0x40000;
}

void _rwStateCache_StencilFunc(void)
{
    if (_rwPspCache.dirty & 0x400000)
        _rwPspCache.curStencilFunc = StencilFuncs[_rwPspCache.stencilFunc];
    if (_rwPspCache.dirty & 0x800000)
        _rwPspCache.curStencilRef = _rwPspCache.stencilRef;
    if (_rwPspCache.dirty & 0x1000000)
        _rwPspCache.curStencilMask = _rwPspCache.stencilMask;
    RwPspDLStencilFunc(_rwPspCache.curStencilFunc, _rwPspCache.curStencilRef, _rwPspCache.curStencilMask);
    _rwPspCache.dirty &= ~0x1C00000;
}

void _rwStateCache_StencilOp(void)
{
    if (_rwPspCache.dirty & 0x80000)
        _rwPspCache.curStencilFail = StencilOps[_rwPspCache.stencilFail];
    if (_rwPspCache.dirty & 0x100000)
        _rwPspCache.curStencilZFail = StencilOps[_rwPspCache.stencilZFail];
    if (_rwPspCache.dirty & 0x200000)
        _rwPspCache.curStencilZPass = StencilOps[_rwPspCache.stencilZPass];
    RwPspDLStencilOp(_rwPspCache.curStencilFail, _rwPspCache.curStencilZFail, _rwPspCache.curStencilZPass);
    _rwPspCache.dirty &= ~0x380000;
}

void _rwStateCache_AlphaTest(void)
{
    int ref = _rwPspCache.alphaRef;
    RwPspDLAlphaFunc(AlphaTestFuncs[_rwPspCache.alphaFunc], ref, 0xFF);
    _rwPspCache.dirty &= ~0xc000000;
}

extern "C" { int RwCameraRegisterPlugin(int, int, void *, void *, void *); extern int _rwPspCameraExtOffset; }
extern "C++" int _rwPspCameraPluginAttach(void)
{
    _rwPspCameraExtOffset = RwCameraRegisterPlugin(0xD8, 0x40C, 0, 0, 0);
    return _rwPspCameraExtOffset >= 0;
}

extern char dGPspDevice[] __asm__("_ZZ18_rwDeviceGetHandleE11dGPspDevice");
void *_rwDeviceGetHandle(void) { return dGPspDevice; }

extern float _rwPspStateTexSlope, _rwPspStateTexLevelOffset;
extern int _rwPspStateTexLevelMode;
extern void *D_003FF510;
void RwPspDLTexLevelMode(int mode, float offset);
void RwPspDLTexSlope(float slope);
int RpPspRenderStateSet(int state, void *value)
{
    switch (state) {
    case 4:
        D_003FF510 = value;
        break;
    case 1:
        _rwPspStateTexLevelMode = (int)value;
        RwPspDLTexLevelMode((int)value, _rwPspStateTexLevelOffset);
        break;
    case 2: {
        float f = *(float *)value;
        _rwPspStateTexLevelOffset = f;
        RwPspDLTexLevelMode(_rwPspStateTexLevelMode, f);
        break;
    }
    case 3: {
        float f = *(float *)value;
        _rwPspStateTexSlope = f;
        RwPspDLTexSlope(f);
        break;
    }
    default:
        return 0;
    }
    return 1;
}

extern float _rwPspStateTexSlope, _rwPspStateTexLevelOffset;
int RpPspRenderStateGet(int state, float *out)
{
    switch (state) {
    case 2:
        *out = _rwPspStateTexLevelOffset;
        break;
    case 3:
        *out = _rwPspStateTexSlope;
        break;
    case 1:
    case 4:
        break;
    default:
        return 0;
    }
    return 1;
}

extern float _rwPspMipmapSlopeDefault;
float RpPspTextureSetDefaultMipmapSlope(float s) { _rwPspMipmapSlopeDefault = s; return s; }

float RpPspTextureGetDefaultMipmapSlope(void) { return _rwPspMipmapSlopeDefault; }

extern int _rwPspRasterExtOffset;
void *RpPspTextureSetMipmapSlope(void *tex, float s)
{
    char *ras;
    if (tex && (ras = *(char **)tex))
        *(float *)(ras + _rwPspRasterExtOffset + 0x60) = s;
    else
        tex = 0;
    return tex;
}

float RpPspTextureGetMipmapSlope(void *tex)
{
    if (tex) {
        char *ras = *(char **)tex;
        if (ras)
            return *(float *)(ras + _rwPspRasterExtOffset + 0x60);
    }
    return 0.0f;
}

struct RwStream;
int RwTextureRegisterPlugin(int, int, void *, void *, void *);
int RwTextureRegisterPluginStream(int, void *, void *, void *);
extern int _rwPspMipmapSlopeExtOffset, _rwPspMipmapSlopeExtStreamOffset;
extern "C++" RwStream *_rwPspMipmapSlopeWrite(RwStream *, int, const void *, int, int);
extern "C++" RwStream *_rwPspMipmapSlopeRead(RwStream *, int, void *, int, int);
extern "C++" int _rwPspMipmapSlopeGetSize(const void *, int, int);
extern "C++" int _rwPspMipmapSlopePluginAttach(void)
{
    _rwPspMipmapSlopeExtOffset = RwTextureRegisterPlugin(0, 0x138, 0, 0, 0);
    if (_rwPspMipmapSlopeExtOffset < 0) {
        _rwPspMipmapSlopeExtStreamOffset = RwTextureRegisterPluginStream(0x138, (void *)_rwPspMipmapSlopeRead, (void *)_rwPspMipmapSlopeWrite, (void *)_rwPspMipmapSlopeGetSize);
        if (_rwPspMipmapSlopeExtStreamOffset < 0)
            return 0;
    }
    return 1;
}

extern "C" int _rwPspRasterPluginAttach(void);
int _rwDeviceRegisterPlugin(void)
{
    int r = _rwPspRasterPluginAttach();
    if (r) {
        if (_rwPspCameraPluginAttach())
            r = _rwPspMipmapSlopePluginAttach();
        else
            r = 0;
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z9PspSystemiPvS_i);

struct RwStream;
extern "C" RwStream *RwStreamWriteReal(RwStream *, const float *, unsigned);
extern "C" RwStream *RwStreamReadReal(RwStream *, float *, unsigned);
struct RwStream;
extern "C" RwStream *RwStreamReadReal(RwStream *s, float *buf, unsigned n);
extern int _rwPspRasterExtOffset;
extern "C++" RwStream *_rwPspMipmapSlopeRead(RwStream *s, int len, void *o, int, int)
{
    float v;
    int c = (len == 4) & (o != 0);
    if (!c)
        return 0;
    if (!RwStreamReadReal(s, &v, 4))
        return 0;
    char *p = (char *)*(void **)o;
    if (p)
        *(float *)(p + _rwPspRasterExtOffset + 0x60) = v;
    return s;
}

extern "C++" RwStream *_rwPspMipmapSlopeWrite(RwStream *stream, int, const void *tex, int, int size)
{
    if (tex) {
        char *ras = *(char **)tex;
        if (ras && size) {
            float f = *(float *)(ras + _rwPspRasterExtOffset + 0x60);
            if (!RwStreamWriteReal(stream, &f, 4))
                stream = 0;
            return stream;
        }
    }
    return 0;
}

extern "C++" int _rwPspMipmapSlopeGetSize(const void *tex, int, int)
{
    int r = 0;
    if (tex) {
        char *ras = *(char **)tex;
        r = 4;
        if (!ras || *(float *)(ras + _rwPspRasterExtOffset + 0x60) == _rwPspMipmapSlopeDefault)
            r = 0;
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z21_rwPspRenderStateOpenv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z20PspCameraBeginUpdatePvS_i);

extern "C" { int RwPspDLGetVramAddr(void); void RwPspDLTexFlush(void); void _rwPspFlushRenderStates(void); }
struct PspCamT { void *raster; int w4, w8, wC, w10; };
extern "C" int D_003FF4F0;
extern "C" void RwPspDLCopyImage(int, int, int, int, int, int, int, int, int, int, int);
extern "C++" int PspCameraEndUpdate(void *, void *, int)
{
    _rwPspFlushRenderStates();
    PspCamT *cam = *(PspCamT **)((char *)dgGGlobals + 0x60);
    unsigned char *ras = (unsigned char *)cam->raster;
    if (ras[0x20] == 5) {
        char *ext = (char *)ras + _rwPspRasterExtOffset;
        int w = cam->wC;
        int h = cam->w10;
        int a = cam->w4;
        RwPspDLCopyImage(*(int *)(ext + 0x50), 0, 0, w, h, 0x200, RwPspDLGetVramAddr() + D_003FF4F0, 0, 0, w, a);
        RwPspDLTexFlush();
    }
    return 1;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z14PspCameraClearPvS_i);

void _rwPspGfxTaskManagerSwitchTask(int);
extern "C++" int PspRasterShowRaster(void *, void *, int t)
{
    _rwPspGfxTaskManagerSwitchTask(t);
    return 1;
}

extern "C++" int PspHintRenderFront2Back(void *, void *, int) { return 1; }

extern "C++" int PspNoStandard(void *, void *, int) { return 0; }

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/psp/rw_override/rwpspcache", _Z25_rwPspClearScreenWithQuadi);

}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_AD5C\n_Z41__static_initialization_and_destruction_0ii_AD5C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__rwPspCache\n_GLOBAL__I__rwPspCache = _GLOBAL__I__rwPspSetRenderState\n"
            ".globl _GLOBAL__D__rwPspCache\n_GLOBAL__D__rwPspCache = _GLOBAL__D__rwPspSetRenderState\n");
}
