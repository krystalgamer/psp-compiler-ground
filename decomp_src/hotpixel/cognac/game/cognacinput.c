/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
struct CtrlData {
    unsigned TimeStamp;
    unsigned Buttons;
    unsigned char Lx;
    unsigned char Ly;
};
extern "C" {
int sceCtrlPeekBufferPositive(CtrlData *, int);
int sceCtrlSetSamplingMode(int);
int sceKernelPowerTick(int);
extern CtrlData buf;
extern unsigned D_0042C1E4;
}
extern float xAxis, yAxis;
namespace cognac {
class CognacInput : public zs::util::Singleton<CognacInput> {
public:
    CognacInput();
    virtual ~CognacInput();
    virtual void getAxes(float &, float &);
    virtual void pureSlot() = 0;
    void update();
    void setUseAnalogForDigital(bool);
    bool readKeyState(int);
    void dispatchMessages();
    void initInput();
    bool useAnalog;
    float threshold;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacinput", _Z41__static_initialization_and_destruction_0ii_5FB68);

namespace cognac {
CognacInput::CognacInput() : useAnalog(1), threshold(0.75f)
{
}
}

namespace cognac {
CognacInput::~CognacInput()
{
}
}

namespace cognac {
void CognacInput::update()
{
    sceCtrlPeekBufferPositive(&buf, 1);
    getAxes(xAxis, yAxis);
}
}

namespace cognac {
void CognacInput::setUseAnalogForDigital(bool b)
{
    useAnalog = b;
}
}

namespace cognac {
void CognacInput::getAxes(float &x, float &y)
{
    if (buf.Buttons & 0x20000) {
        y = 0;
        x = 0;
        return;
    }
    x = (int)(buf.Lx - 127) * 0.0078125f;
    y = (int)(127 - buf.Ly) * 0.0078125f;
    if (__builtin_fabsf(x) < 0.5f) {
        x = 0;
    } else {
        sceKernelPowerTick(0);
        x = x * __builtin_fabsf(x);
    }
    if (__builtin_fabsf(y) < 0.5f) {
        y = 0;
    } else {
        sceKernelPowerTick(0);
        y = y * __builtin_fabsf(y);
    }
}
}

namespace cognac {
bool CognacInput::readKeyState(int key)
{
    bool v = (D_0042C1E4 & key) != 0;
    if (useAnalog) {
        switch (key) {
        case 0x10:
            v = v || yAxis > threshold;
            break;
        case 0x40:
            v = v || -threshold > yAxis;
            break;
        case 0x80:
            v = v || -threshold > xAxis;
            break;
        case 0x20:
            v = v || xAxis > threshold;
            break;
        }
    }
    return v;
}
}

namespace cognac {
void CognacInput::dispatchMessages()
{
}
}

namespace cognac {
void CognacInput::initInput()
{
    sceCtrlSetSamplingMode(1);
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacinput", _GLOBAL__I__ZN6cognac11CognacInputC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacinput", _GLOBAL__D__ZN6cognac11CognacInputC2Ev);

