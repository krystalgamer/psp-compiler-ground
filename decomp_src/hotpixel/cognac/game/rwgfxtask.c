/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

extern "C" {
extern int _TaskManagerOpened, rwDefaultSizeDL;
extern void *_rpPspDrawSyncFunction;
extern int D_0042C190, D_0042C194;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rwgfxtask", _Z41__static_initialization_and_destruction_0ii_5CF64);

extern "C" {
int RwPspGfxTaskManagerSetBufferSize(int size)
{
    int ret = 0;
    if (_TaskManagerOpened != 1) {
        rwDefaultSizeDL = size;
        ret = 1;
    }
    return ret;
}
}

extern "C" {
void RwPspGfxTaskManagerSetDrawSyncCallBack(void *cb)
{
    _rpPspDrawSyncFunction = cb;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rwgfxtask", _rwPspGfxTaskManagerOpen);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rwgfxtask", _rwPspGfxTaskManagerSwitchTask);

extern "C" {
int _rwPspGfxTaskGetTotalFrames(void)
{
    return D_0042C190;
}
}

extern "C" {
void RwPspGfxTaskManagerSetWriteBack(int v)
{
    D_0042C194 = v;
}
}

extern "C" {
int RwPspGfxTaskManagerGetWriteBack(void)
{
    return D_0042C194;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rwgfxtask", _rwPspGfxTaskManagerClose);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rwgfxtask", _GLOBAL__I_rwGfxTaskManager);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/rwgfxtask", _GLOBAL__D_rwGfxTaskManager);
