/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct ScePspFMatrix4;
typedef void (*SwapBufferCb)(unsigned long *, unsigned long, unsigned long, unsigned long);
typedef void (*DisplaySetFrameBufferCb)(unsigned long *, unsigned long *, unsigned long, unsigned long);
typedef void (*MatrixCb)(ScePspFMatrix4 &);
extern SwapBufferCb callback_onSwapBuffer;
extern DisplaySetFrameBufferCb callback_onDisplaySetFrameBuffer;
extern MatrixCb callback_onSetViewMatrix;
extern MatrixCb callback_onSetProjectionMatrix;

void setSwapBufferCallback(SwapBufferCb cb)
{
    callback_onSwapBuffer = cb;
}

void setDisplaySetFrameBufferCallback(DisplaySetFrameBufferCb cb)
{
    callback_onDisplaySetFrameBuffer = cb;
}

void setViewMatrixCallback(MatrixCb cb)
{
    callback_onSetViewMatrix = cb;
}

void setProjectionMatrixCallback(MatrixCb cb)
{
    callback_onSetProjectionMatrix = cb;
}

DisplaySetFrameBufferCb getDisplaySetFrameBufferCallback()
{
    return callback_onDisplaySetFrameBuffer;
}

SwapBufferCb getSwapBufferCallback()
{
    return callback_onSwapBuffer;
}

MatrixCb getViewMatrixCallback()
{
    return callback_onSetViewMatrix;
}

MatrixCb getProjectionMatrixCallback()
{
    return callback_onSetProjectionMatrix;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_57E00\n_Z41__static_initialization_and_destruction_0ii_57E00 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_callback_onSetViewMatrix\n_GLOBAL__I_callback_onSetViewMatrix = _GLOBAL__I__Z21setSwapBufferCallbackPFvPmmmmE\n"
            ".globl _GLOBAL__D_callback_onSetViewMatrix\n_GLOBAL__D_callback_onSetViewMatrix = _GLOBAL__D__Z21setSwapBufferCallbackPFvPmmmmE\n");
}
