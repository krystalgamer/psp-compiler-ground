/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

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
namespace cognac {
enum RwDebugType { RW_DBG_DUMMY = 0 };
class Renderware {
public:
    Renderware();
    virtual ~Renderware();
    virtual void doInit();
    virtual void doShutdown();
    void enableLogs(bool);
    static bool isInitialized();
    RwV3d *getCameraDefaultPos();
    RwV3d *getCameraPos();
    float getScreenAspectRatio();
    void initGraphicService();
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
    void init();
    void shutdown();
    void setCameraPos(const RwV3d *);
    static void dummyPrintDebugInfo(RwDebugType, const char *);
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
void rawImageWrite(RwImage *, const char *);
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
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z41__static_initialization_and_destruction_0ii_1ACBD0);

void *zMalloc(unsigned a, unsigned) { return malloc(a); }


void zFree(void *p) { free(p); }


void *zRealloc(void *p, unsigned n, unsigned) { return realloc(p, n); }


void *zCalloc(unsigned a, unsigned b, unsigned) { return calloc(a, b); }


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware11getInstanceEv);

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






INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware18initGraphicServiceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware14printDebugInfoE11RwDebugTypePKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware16doPrintDebugInfoE11RwDebugTypePKc);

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


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware10grabScreenEPcPi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z13rawImageWriteP7RwImagePKc);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", __tcf_0_1AD86C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _GLOBAL__I__ZN6cognac15g_maxArenaUsageE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _GLOBAL__D__ZN6cognac15g_maxArenaUsageE);
