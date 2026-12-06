/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

extern "C" {
extern int _TaskManagerOpened, rwDefaultSizeDL;
extern void *_rpPspDrawSyncFunction;
extern int D_0042C190, D_0042C194;
extern int rwDefaultMaxTasks;
struct GfxDev { void *(*allocFn)(unsigned, int); void (*freeFn)(void *); };
struct GfxGlobals { int p0; GfxDev *dev; };
extern GfxGlobals dgGGlobals;
struct GfxTask { int p0; void *ptr; int f8; int pc; };
struct GfxMgr { int count; GfxTask *tasks; int cur; int f0c, f10, f14; };
void sceKernelDcacheWritebackAll(void);
void RwPspDLStart(int, void *, int);
extern GfxMgr rwGfxTaskManager;
}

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

extern "C" int _rwPspGfxTaskManagerOpen(void)
{
    int ret = 0;
    int i;
    if (!_TaskManagerOpened) {
        rwGfxTaskManager.count = rwDefaultMaxTasks;
        rwGfxTaskManager.cur = -1;
        rwGfxTaskManager.f0c = 0;
        rwGfxTaskManager.f10 = 0;
        rwGfxTaskManager.f14 = 0;
        rwGfxTaskManager.tasks = 0;
        rwGfxTaskManager.tasks = (GfxTask *)dgGGlobals.dev->allocFn(rwDefaultMaxTasks * 16, 0x411);
        if (!rwGfxTaskManager.tasks)
            return 0;
        for (i = 0; i < rwDefaultMaxTasks; i++) {
            rwGfxTaskManager.tasks[i].p0 = rwDefaultSizeDL;
            rwGfxTaskManager.tasks[i].ptr = 0;
            rwGfxTaskManager.tasks[i].ptr = dgGGlobals.dev->allocFn(rwDefaultSizeDL + 0x40, 0x411);
            if (!rwGfxTaskManager.tasks[i].ptr) {
                for (int j = i; --j != -1;) {
                    dgGGlobals.dev->freeFn(rwGfxTaskManager.tasks[j].ptr);
                    rwGfxTaskManager.tasks[j].ptr = 0;
                }
                dgGGlobals.dev->freeFn(rwGfxTaskManager.tasks);
                rwGfxTaskManager.tasks = 0;
                return 0;
            }
            rwGfxTaskManager.tasks[i].f8 = ((int)rwGfxTaskManager.tasks[i].ptr + 0x3F) & ~0x3F;
            rwGfxTaskManager.tasks[i].pc = 0;
        }
        sceKernelDcacheWritebackAll();
        _TaskManagerOpened = 1;
        RwPspDLStart(1, (void *)rwGfxTaskManager.tasks[rwGfxTaskManager.f0c].f8, rwGfxTaskManager.tasks[rwGfxTaskManager.f0c].p0);
        ret = 1;
    }
    return ret;
}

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

extern "C" int _rwPspGfxTaskManagerClose(void)
{
    int ret = 0;
    int i;
    if (_TaskManagerOpened == 1) {
        /* STAND-IN: pre-decrement loop condition; "i = n - 1; i >= 0; i--" folds the guard to n == 0 */
        for (i = rwDefaultMaxTasks; --i != -1;) {
            dgGGlobals.dev->freeFn(rwGfxTaskManager.tasks[i].ptr);
            rwGfxTaskManager.tasks[i].ptr = 0;
            rwGfxTaskManager.tasks[i].f8 = 0;
        }
        dgGGlobals.dev->freeFn(rwGfxTaskManager.tasks);
        rwGfxTaskManager.tasks = 0;
        ret = 1;
        _TaskManagerOpened = 0;
    }
    return ret;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5CF64\n_Z41__static_initialization_and_destruction_0ii_5CF64 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_rwGfxTaskManager\n_GLOBAL__I_rwGfxTaskManager = _GLOBAL__I_RwPspGfxTaskManagerSetBufferSize\n"
            ".globl _GLOBAL__D_rwGfxTaskManager\n_GLOBAL__D_rwGfxTaskManager = _GLOBAL__D_RwPspGfxTaskManagerSetBufferSize\n");
}
