/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern int frame_number;
extern bool frame_toggle_show_fps, frame_fake_current_frame;
extern float frame_last_frame_time, frame_last_frame_real_time, frame_multiplier, frame_last_frame_duration, frame_last_frame_real_duration, frame_fake_frame_duration;
namespace cognac {
float frame_time();
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1a3668", _Z41__static_initialization_and_destruction_0ii_1A3668);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1a3668", _ZN6cognac20frame_incrementFrameEv);

namespace cognac {
int frame_getFrame()
{
    return frame_number;
}
}

namespace cognac {
void frame_resetFrameCount()
{
    frame_number = 0;
    float t = frame_time();
    frame_last_frame_time = t;
    frame_last_frame_real_time = t;
}
}

namespace cognac {
float frame_getLastFrameDuration()
{
    return frame_last_frame_duration;
}
}

namespace cognac {
float frame_getLastFrameRealDuration()
{
    return frame_last_frame_real_duration;
}
}

namespace cognac {
float frame_getLastFrameTime()
{
    return frame_last_frame_time;
}
}

namespace cognac {
float frame_getFrameMultiplier()
{
    return frame_multiplier;
}
}

namespace cognac {
void frame_setFrameMultiplier(float f)
{
    frame_multiplier = f;
}
}

namespace cognac {
float frame_getFakeFrameDuration()
{
    return frame_fake_frame_duration;
}
}

namespace cognac {
void frame_setFakeFrameDuration(float f)
{
    frame_fake_frame_duration = f;
}
}

namespace cognac {
void frame_sleep(float s)
{
    float end = s + frame_time();
    while (frame_time() < end)
        ;
}
}

namespace cognac {
void frame_fakeCurrentFrame()
{
    frame_fake_current_frame = 1;
}
}

namespace cognac {
void frame_toggleShowFps()
{
    frame_toggle_show_fps = !frame_toggle_show_fps;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1a3668", _ZN6cognac25frame_time_check_overflowEm);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1a3668", _GLOBAL__I__ZN6cognac20frame_incrementFrameEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/eng_1a3668", _GLOBAL__D__ZN6cognac20frame_incrementFrameEv);
