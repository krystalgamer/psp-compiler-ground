/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
extern "C" void *memcpy(void *, const void *, unsigned);
struct Buffer {
    char *getData() const;
    int getSize() const;
};
namespace cognac {
class CacheFile {
public:
    CacheFile(Buffer *, const char *);
    virtual ~CacheFile();
    int seekAbs(long);
    Buffer *buffer;
    int pos;
    std::string name;
    bool closed;
};
}
using namespace cognac;

CacheFile::CacheFile(Buffer *b, const char *n) : buffer(b), pos(0), name(n), closed(false)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFileD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFileD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFileD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFile4readEPvj);

int CacheFile::seekAbs(long p)
{
    int r = -1;
    if (!closed) {
        if (p < 0)
            pos = 0;
        else if (buffer->getSize() < p)
            pos = buffer->getSize();
        else
            pos = p;
        r = pos;
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFile5closeEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A9F20\n_Z41__static_initialization_and_destruction_0ii_1A9F20 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9CacheFileC2EP6BufferPKc\n"
            ".globl _GLOBAL__D__ZN6cognac9CacheFileC2EP6BufferPKc\n");
}
