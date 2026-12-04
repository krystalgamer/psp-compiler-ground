/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#pragma interface
#include "zs_singleton.h"
struct RwV3d { float x, y, z; };
struct RwFrame { char pad[0x40]; RwV3d pos; };
struct RwVec2 { float x, y; };
struct RwCamera { int pad0; RwFrame *frame; char pad8[0x60 - 8]; void *frameBuffer; void *zBuffer; };
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
void free(void *);
void *malloc(unsigned);
void *calloc(unsigned, unsigned);
void *realloc(void *, unsigned);
void RtFSManagerClose(void);
void RwCameraDestroy(RwCamera *);
void RwFrameDestroy(RwFrame *);
}
enum RwDebugType { RW_DBG_DUMMY = 0, RW_DBG_1 = 1, RW_DBG_2 = 2 };
namespace cognac {
class Renderware {
public:
    Renderware();
    virtual ~Renderware();
    virtual void doInit();
    virtual void doShutdown();
    void enableLogs(bool);
    static bool isInitialized();
    static Renderware *getInstance();
    RwV3d *getCameraDefaultPos();
    RwV3d *getCameraPos();
    float getScreenAspectRatio();
    bool initGraphicService();
    bool initImageFormats();
    void addTemporaryRef(_object *);
    void clearTemporaryRefs();
    void createCamera(RwCamera *&);
    void terminateGraphicService();
    void initRenderwareFilesystem();
    void terminateRenderwareFilesystem();
    void destroyCamera(RwCamera *);
    void initDefaultCameraGeometry(RwCamera *);
    void initDefaultCamera();
    void grabScreen(char *, int *);
    void doPrintDebugInfo(RwDebugType, const char *);
    void init();
    void shutdown();
    void setCameraPos(const RwV3d *);
    static void dummyPrintDebugInfo(RwDebugType, const char *);
    static void printDebugInfo(RwDebugType, const char *);
    static bool isInitializedFlag;
private:
    int width, height, f0c;
    float fov;
    RwCamera *camera;
    void *p18;
    float vwX, vwY, vwScale;
    float nearClip, farClip;
    bool logs;
    RwV3d defaultPos;
    int p40;
    void *colorRaster, *depthRaster;
    _object *tempRefs;
};
}
extern "C" {
_object *PyList_New(int);
int PyList_Append(_object *, _object *);
_typeobject *_PyExt_GetObjType(_object *);
int RwImageRegisterImageFormat(const char *, void *, void *);
void *RtPNGImageRead(const char *);
int RtPNGImageWrite(void *, const char *);
RwCamera *RwCameraCreate();
RwFrame *RwFrameCreate();
void _rwObjectHasFrameSetFrame(void *, void *);
void RwRasterDestroy(void *);
void Rt2dClose();
void RwEngineStop();
void RwEngineClose();
void RwEngineTerm();
extern const char D_0030AEA0[], D_0030AEA4[];
}
struct RwImage;
RwImage *rawImageWrite(RwImage *, const char *);
namespace cognac { void clearRwFontCache(); }
extern "C" {
float tanf(float);
void RwCameraSetViewWindow(RwCamera *, const RwVec2 *);
void RwFrameSetIdentity(RwFrame *);
void RwFrameRotate(RwFrame *, const RwV3d *, int, float);
void RwFrameTranslate(RwFrame *, const RwV3d *, int);
void RwCameraSetNearClipPlane(RwCamera *, float);
void RwCameraSetFarClipPlane(RwCamera *, float);
extern const RwV3d D_0030AE84;
}
namespace cognac {
class RenderwareFXManager;
struct RenderwareFXManagerCreationPolicy {
    static RenderwareFXManager *createInstance();
};
class RenderwareFXManager : public zs::util::Singleton<RenderwareFXManager, RenderwareFXManagerCreationPolicy> {
public:
    virtual ~RenderwareFXManager();
    virtual void fxInit();
    virtual void fxShutdown();
};
}
ZS_SINGLETON_INSTANCE2(cognac::RenderwareFXManager, cognac::RenderwareFXManagerCreationPolicy);
struct RwEngineOpenParams {
    void *displayID;
};
struct RwGlobals {
    char pad0[0x20];
    int (*renderStateSet)(int, int);
};
extern "C" {
int RwEngineInit(void *, int, int);
int RpWorldPluginAttach();
int RpPTankPluginAttach();
int RwEngineOpen(RwEngineOpenParams *);
int RwEngineStart();
void *RwRasterCreate(int, int, int, int);
void Rt2dOpen(void *);
void Rt2dAnimOpen();
void Rt2dDeviceSetMetric(float, float, float, float);
void Rt2dDeviceSetCamera(void *);
extern RwGlobals *RwEngineInstance;
}
struct ImageDims { int w, h, d; };
struct RwRasterX { char pad[0xC]; int width, height; };
struct RwImageX;
extern "C" {
RwImageX *RwImageCreate(int, int, int);
void RwImageAllocatePixels(RwImageX *);
void RwImageSetFromRaster(RwImageX *, RwRasterX *);
void RwImageWrite(RwImageX *, const char *);
void RwImageFreePixels(RwImageX *);
void RwImageDestroy(RwImageX *);
extern const ImageDims D_0030AE90;
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
extern const char D_0030AE20[], D_0030AE28[], D_0030AE74[];
extern const char fn_doPrintDebugInfo[] __asm__("_ZZN6cognac10Renderware16doPrintDebugInfoE11RwDebugTypePKcE8__func__");
}
using namespace cognac;

void *zMalloc(unsigned a, unsigned) { return malloc(a); }


void zFree(void *p) { free(p); }


void *zRealloc(void *p, unsigned n, unsigned) { return realloc(p, n); }


void *zCalloc(unsigned a, unsigned b, unsigned) { return calloc(a, b); }


struct PlaceTag {};
inline void *operator new(unsigned, void *p, PlaceTag) { return p; }
extern "C" int atexit(void (*)());
extern Renderware gRwInstance __asm__("_ZZN6cognac10Renderware11getInstanceEvE8instance");
extern char gRwGuard __asm__("_ZGVZN6cognac10Renderware11getInstanceEvE8instance");
extern "C" void tcf_rw() __asm__("__tcf_0_1AD86C");
Renderware *Renderware::getInstance()
{
    if (!gRwGuard) {
        new (&gRwInstance, PlaceTag()) Renderware;
        gRwGuard = 1;
        atexit(tcf_rw);
    }
    return &gRwInstance;
}

namespace cognac {
Renderware::Renderware()
    : width(0x1e0), height(0x110), f0c(0x20), fov(1.5707964f), camera(0), p18(0), vwX(0), vwY(0), vwScale(0),
      nearClip(0.05f), farClip(10000.0f), logs(1), p40(0), tempRefs(0)
{
    defaultPos.x = 0;
    defaultPos.y = 0;
    defaultPos.z = 0;
}
}




namespace cognac {
Renderware::~Renderware() {}
}






namespace cognac {
bool Renderware::initGraphicService()
{
    if (!RwEngineInit(0, 0, 0x400))
        return false;
    RpWorldPluginAttach();
    RpPTankPluginAttach();
    RwEngineOpenParams params;
    params.displayID = p18;
    if (!RwEngineOpen(&params))
        return false;
    RwEngineStart();
    p40 = 0;
    initDefaultCamera();
    colorRaster = RwRasterCreate(width, height, f0c, 2);
    depthRaster = RwRasterCreate(width, height, f0c, 1);
    createCamera(camera);
    Rt2dOpen(camera);
    Rt2dAnimOpen();
    Rt2dDeviceSetMetric(0, 0, (float)width, (float)height);
    RwEngineInstance->renderStateSet(8, 1);
    RwEngineInstance->renderStateSet(6, 1);
    Rt2dDeviceSetCamera(camera);
    return true;
}
}

void Renderware::printDebugInfo(RwDebugType t, const char *msg)
{
    Renderware r;
    getInstance()->doPrintDebugInfo(t, msg);
}

namespace cognac {
void Renderware::doPrintDebugInfo(RwDebugType t, const char *msg)
{
    p40++;
    if (p40 >= 4) {
        switch (t) {
        case RW_DBG_1:
            zs::PspZslideLog::getInstance()->log(D_0030AE20, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030AE28, 0x1C4, fn_doPrintDebugInfo, D_0030AE74, msg);
            break;
        case RW_DBG_2:
            zs::PspZslideLog::getInstance()->log(D_0030AE20, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030AE28, 0x1C7, fn_doPrintDebugInfo, D_0030AE74, msg);
            break;
        case 3:
            break;
        }
    }
}
}

extern "C" {
void _ZN6cognac10Renderware19dummyPrintDebugInfoE11RwDebugTypePKc(void) {
}
}

namespace cognac {
void Renderware::terminateRenderwareFilesystem() { RtFSManagerClose(); }
}


namespace cognac {
void Renderware::terminateGraphicService()
{
    clearRwFontCache();
    RwRasterDestroy(colorRaster);
    RwRasterDestroy(depthRaster);
    Rt2dClose();
    destroyCamera(camera);
    RwEngineStop();
    RwEngineClose();
    RwEngineTerm();
}
}

namespace cognac {
void Renderware::createCamera(RwCamera *&cam)
{
    cam = RwCameraCreate();
    cam->frameBuffer = colorRaster;
    cam->zBuffer = depthRaster;
    _rwObjectHasFrameSetFrame(cam, RwFrameCreate());
    initDefaultCameraGeometry(cam);
}
}

namespace cognac {
void Renderware::destroyCamera(RwCamera *c)
{
    RwFrame *f = c->frame;
    RwCameraDestroy(c);
    if (f)
        RwFrameDestroy(f);
}
}


namespace cognac {
void Renderware::initDefaultCamera()
{
    vwScale = (float)width / (2.0f * tanf(fov * 0.5f));
    float t = tanf(fov * 0.5f);
    defaultPos.z = vwScale;
    vwX = t;
    defaultPos.y = (float)height * 0.5f;
    defaultPos.x = (float)width * 0.5f;
    vwY = ((float)height / (float)width) * t;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware25initDefaultCameraGeometryEP8RwCamera);

namespace cognac {
bool Renderware::isInitialized()
{
    return isInitializedFlag;
}
}

namespace cognac {
float Renderware::getScreenAspectRatio()
{
    return (float)width / (float)height;
}
}

namespace cognac {
void Renderware::doInit()
{
    initGraphicService();
    initImageFormats();
    initRenderwareFilesystem();
}
}


namespace cognac {
void Renderware::doShutdown() {}
}


namespace cognac {
void Renderware::init()
{
    if (isInitializedFlag)
        return;
    isInitializedFlag = true;
    initGraphicService();
    initImageFormats();
    initRenderwareFilesystem();
    RenderwareFXManager::getInstance()->fxInit();
}
}

namespace cognac {
void Renderware::shutdown()
{
    if (!isInitializedFlag)
        return;
    isInitializedFlag = false;
    RenderwareFXManager::getInstance()->fxShutdown();
    terminateRenderwareFilesystem();
    terminateGraphicService();
}
}

namespace cognac {
void Renderware::enableLogs(bool b) { logs = b; }
}


namespace cognac {
void Renderware::grabScreen(char *path, int *out)
{
    RwImageX *img = 0;
    RwRasterX *r = (RwRasterX *)camera->frameBuffer;
    ImageDims d = D_0030AE90;
    if (r) {
        d.w = r->width;
        d.h = r->height;
        d.d = 32;
        img = RwImageCreate(d.w, d.h, d.d);
        if (img) {
            RwImageAllocatePixels(img);
            RwImageSetFromRaster(img, r);
        }
    }
    RwImageWrite(img, path);
    RwImageFreePixels(img);
    RwImageDestroy(img);
    if (out) {
        out[0] = d.w;
        out[1] = d.h;
        out[2] = d.d;
    }
}
}

struct RwImage {
    char pad0[8];
    int height;
    char padc[4];
    int stride;
    void *pixels;
};
extern "C" {
void *RwFopen(const char *, const char *);
int RwFwrite(const void *, unsigned, unsigned, void *);
int RwFclose(void *);
extern const char D_0030AE9C[];
}
RwImage *rawImageWrite(RwImage *img, const char *path)
{
    void *fp = RwFopen(path, D_0030AE9C);
    if (!fp || !img)
        return 0;
    RwFwrite(img->pixels, img->stride * img->height, 1, fp);
    RwFclose(fp);
    return img;
}

namespace cognac {
bool Renderware::initImageFormats()
{
    return RwImageRegisterImageFormat(D_0030AEA0, (void *)RtPNGImageRead, (void *)RtPNGImageWrite) && RwImageRegisterImageFormat(D_0030AEA4, 0, (void *)rawImageWrite);
}
}

namespace cognac {
RwV3d *Renderware::getCameraPos()
{
    if (!isInitializedFlag)
        return 0;
    return &camera->frame->pos;
}
}


namespace cognac {
RwV3d *Renderware::getCameraDefaultPos()
{
    return &defaultPos;
}
}

namespace cognac {
void Renderware::setCameraPos(const RwV3d *pos)
{
    if (isInitializedFlag) {
        RwFrame *f = camera->frame;
        RwV3d axis = D_0030AE84;
        RwFrameRotate(f, &axis, 0, 180.0f);
        RwFrameTranslate(f, pos, 2);
    }
}
}

namespace cognac {
void Renderware::addTemporaryRef(_object *o)
{
    if (!tempRefs)
        tempRefs = PyList_New(0);
    PyList_Append(tempRefs, o);
}
}

namespace cognac {
void Renderware::clearTemporaryRefs()
{
    if (tempRefs) {
        if (--tempRefs->ob_refcnt == 0)
            _PyExt_GetObjType(tempRefs)->tp_dealloc(tempRefs);
        tempRefs = PyList_New(0);
    }
}
}

extern "C" void tcf_rw()
{
    gRwInstance.~Renderware();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1ACBD0\n_Z41__static_initialization_and_destruction_0ii_1ACBD0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15g_maxArenaUsageE\n_GLOBAL__I__ZN6cognac15g_maxArenaUsageE = _GLOBAL__I__Z7zMallocjj\n"
            ".globl _GLOBAL__D__ZN6cognac15g_maxArenaUsageE\n_GLOBAL__D__ZN6cognac15g_maxArenaUsageE = _GLOBAL__D__Z7zMallocjj\n");
}
