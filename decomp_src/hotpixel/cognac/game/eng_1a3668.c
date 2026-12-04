/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern float frame_multiplier, frame_fake_frame_duration;
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
float frame_time();
float frame_time_check_overflow(unsigned long);
extern "C" const double D_00309758;
extern "C" const float D_00309760;
extern "C" const char D_003096FC[], D_00309708[], D_0030970C[];
extern "C" const char fn_incrementFrame[] __asm__("_ZZN6cognac20frame_incrementFrameEvE8__func__");
void frame_incrementFrame();
extern "C" const float D_00309764;
extern "C" const float D_00309768;
}
int frame_number;
float frame_last_frame_time, frame_last_frame_duration;
float frame_last_frame_real_time = cognac::frame_time();
float frame_last_frame_real_duration, frame_fps, frame_current_frame_count, frame_last_time_fps;
bool frame_toggle_show_fps, frame_fake_current_frame;

void cognac::frame_incrementFrame()
{
    float t = frame_time();
    if (frame_fake_frame_duration >= 0.0) {
        frame_last_frame_duration = frame_multiplier * frame_fake_frame_duration;
    } else if (frame_fake_current_frame) {
        frame_last_frame_duration = 0;
    } else {
        frame_last_frame_duration = frame_multiplier * (t - frame_last_frame_real_time);
    }
    frame_last_frame_time = frame_last_frame_time + frame_last_frame_duration;
    frame_last_frame_real_duration = t - frame_last_frame_real_time;
    frame_last_frame_real_time = t;
    frame_number++;
    frame_fake_current_frame = false;
    if (frame_toggle_show_fps) {
        if (frame_last_time_fps > D_00309758) {
            frame_fps = frame_current_frame_count / frame_last_time_fps;
            frame_last_time_fps = 0;
            frame_current_frame_count = 0;
            zs::PspZslideLog::getInstance()->log(D_003096FC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030970C, 0x30, fn_incrementFrame, D_00309708, (double)frame_fps);
        }
    }
    frame_current_frame_count = frame_current_frame_count + D_00309760;
    frame_last_time_fps = frame_last_time_fps + frame_last_frame_duration;
}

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

float cognac::frame_time_check_overflow(unsigned long clock)
{
    static unsigned long lastClock = clock;
    static float timeOffset;
    if (clock < lastClock)
        timeOffset += D_00309764;
    lastClock = clock;
    return (float)clock / D_00309768 + timeOffset;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A3668\n_Z41__static_initialization_and_destruction_0ii_1A3668 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac20frame_incrementFrameEv\n_GLOBAL__I__ZN6cognac20frame_incrementFrameEv = _GLOBAL__I_frame_number\n"
            ".globl _GLOBAL__D__ZN6cognac20frame_incrementFrameEv\n_GLOBAL__D__ZN6cognac20frame_incrementFrameEv = _GLOBAL__D_frame_number\n");
}
