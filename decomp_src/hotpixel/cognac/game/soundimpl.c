/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
namespace cognac {
class SoundImpl {
public:
    SoundImpl();
    virtual ~SoundImpl();
    virtual int load(const char *);
};
}
using namespace cognac;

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1ACAA4\n_Z41__static_initialization_and_destruction_0ii_1ACAA4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9SoundImplC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac9SoundImplC2Ev\n");
}
