/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
class SoundImpl {
public:
    SoundImpl();
    virtual ~SoundImpl();
    virtual int load(const char *);
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/soundimpl", _Z41__static_initialization_and_destruction_0ii_1ACAA4);

SoundImpl::SoundImpl()
{
}

SoundImpl::~SoundImpl()
{
}

int SoundImpl::load(const char *)
{
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/soundimpl", _GLOBAL__I__ZN6cognac9SoundImplC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/soundimpl", _GLOBAL__D__ZN6cognac9SoundImplC2Ev);
