/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
struct Buffer;
namespace cognac {
class CacheObject {
public:
    CacheObject(const std::string &);
    virtual ~CacheObject();
    char pad[0x1c];
};
class FatCacheObject : public CacheObject {
public:
    FatCacheObject(const std::string &);
    virtual ~FatCacheObject();
    virtual void onSetBuffer();
    static FatCacheObject *create(const std::string &);
    Buffer *buf;
};
}
using namespace cognac;

FatCacheObject *FatCacheObject::create(const std::string &url)
{
    return new FatCacheObject(url);
}

FatCacheObject::FatCacheObject(const std::string &url) : CacheObject(url), buf(0)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatcacheobject", _ZN6cognac14FatCacheObjectD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatcacheobject", _ZN6cognac14FatCacheObjectD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatcacheobject", _ZN6cognac14FatCacheObjectD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatcacheobject", _ZN6cognac14FatCacheObject11onSetBufferEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AA85C\n_Z41__static_initialization_and_destruction_0ii_1AA85C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac14FatCacheObject6createERKSs\n"
            ".globl _GLOBAL__D__ZN6cognac14FatCacheObject6createERKSs\n");
}
