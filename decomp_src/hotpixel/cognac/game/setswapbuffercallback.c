/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
struct ScePspFMatrix4;
typedef void (*SwapBufferCb)(unsigned long *, unsigned long, unsigned long, unsigned long);
typedef void (*DisplaySetFrameBufferCb)(unsigned long *, unsigned long *, unsigned long, unsigned long);
typedef void (*MatrixCb)(ScePspFMatrix4 &);
extern SwapBufferCb callback_onSwapBuffer;
extern DisplaySetFrameBufferCb callback_onDisplaySetFrameBuffer;
extern MatrixCb callback_onSetViewMatrix;
extern MatrixCb callback_onSetProjectionMatrix;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/setswapbuffercallback", _Z41__static_initialization_and_destruction_0ii_57E00);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/setswapbuffercallback", _GLOBAL__I_callback_onSetViewMatrix);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/setswapbuffercallback", _GLOBAL__D_callback_onSetViewMatrix);
