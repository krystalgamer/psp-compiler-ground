/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

struct RwV3d { float x, y, z; };
namespace cognac {
enum RwDebugType { RW_DBG_DUMMY = 0 };
class Renderware {
public:
    void enableLogs(bool);
    static bool isInitialized();
    RwV3d *getCameraDefaultPos();
    float getScreenAspectRatio();
    static void dummyPrintDebugInfo(RwDebugType, const char *);
    static bool isInitializedFlag;
private:
    char pad0[4];
    int width, height;
    char pad0c[0x34 - 0xC];
    RwV3d defaultPos;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z41__static_initialization_and_destruction_0ii_1ACBD0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z7zMallocjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z5zFreePv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z8zReallocPvjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z7zCallocjjj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware11getInstanceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10RenderwareC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10RenderwareC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10RenderwareD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10RenderwareD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10RenderwareD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware18initGraphicServiceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware14printDebugInfoE11RwDebugTypePKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware16doPrintDebugInfoE11RwDebugTypePKc);

extern "C" {
void _ZN6cognac10Renderware19dummyPrintDebugInfoE11RwDebugTypePKc(void) {
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware29terminateRenderwareFilesystemEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware23terminateGraphicServiceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware12createCameraERP8RwCamera);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware13destroyCameraEP8RwCamera);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware17initDefaultCameraEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware25initDefaultCameraGeometryEP8RwCamera);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware13isInitializedEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware20getScreenAspectRatioEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware6doInitEv);

void _ZN6cognac10Renderware10doShutdownEv(void) {
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware8shutdownEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware10enableLogsEb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware10grabScreenEPcPi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _Z13rawImageWriteP7RwImagePKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware16initImageFormatsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/renderware", _ZN6cognac10Renderware12getCameraPosEv);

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
