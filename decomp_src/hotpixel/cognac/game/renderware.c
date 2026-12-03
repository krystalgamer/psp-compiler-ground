/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#pragma interface
struct RwV3d { float x, y, z; };
struct RwFrame { char pad[0x40]; RwV3d pos; };
struct RwCamera { int pad0; RwFrame *frame; };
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
    void initImageFormats();
    void initRenderwareFilesystem();
    void terminateRenderwareFilesystem();
    void destroyCamera(RwCamera *);
    static void dummyPrintDebugInfo(RwDebugType, const char *);
    static bool isInitializedFlag;
private:
    int width, height, f0c;
    float fov;
    RwCamera *camera;
    void *p18, *p1c, *p20, *p24;
    float nearClip, farClip;
    bool logs;
    RwV3d defaultPos;
    int p40, pad44[2], p4c;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z41__static_initialization_and_destruction_0ii_1ACBD0);

void *zMalloc(unsigned a, unsigned) { return malloc(a); }


void zFree(void *p) { free(p); }


void *zRealloc(void *p, unsigned n, unsigned) { return realloc(p, n); }


void *zCalloc(unsigned a, unsigned b, unsigned) { return calloc(a, b); }


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware11getInstanceEv);

namespace cognac {
Renderware::Renderware()
    : width(0x1e0), height(0x110), f0c(0x20), fov(1.5707964f), camera(0), p18(0), p1c(0), p20(0), p24(0),
      nearClip(0.05f), farClip(10000.0f), logs(1), p40(0), p4c(0)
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


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware23terminateGraphicServiceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware12createCameraERP8RwCamera);

namespace cognac {
void Renderware::destroyCamera(RwCamera *c)
{
    RwFrame *f = c->frame;
    RwCameraDestroy(c);
    if (f)
        RwFrameDestroy(f);
}
}


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware17initDefaultCameraEv);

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


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware8shutdownEv);

namespace cognac {
void Renderware::enableLogs(bool b) { logs = b; }
}


INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware10grabScreenEPcPi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z13rawImageWriteP7RwImagePKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware16initImageFormatsEv);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware12setCameraPosEPK5RwV3d);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware15addTemporaryRefEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware18clearTemporaryRefsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", __tcf_0_1AD86C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _GLOBAL__I__ZN6cognac15g_maxArenaUsageE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _GLOBAL__D__ZN6cognac15g_maxArenaUsageE);
