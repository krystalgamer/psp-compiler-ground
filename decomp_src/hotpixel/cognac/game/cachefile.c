/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" void *memcpy(void *, const void *, unsigned);
struct Buffer {
    char *getData() const;
    int getSize() const;
};
namespace cognac {
class CacheFile {
public:
    int seekAbs(long);
    void *vptr;
    Buffer *buffer;
    int pos;
    void *name;
    bool closed;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _Z41__static_initialization_and_destruction_0ii_1A9F20);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFileC2EP6BufferPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _ZN6cognac9CacheFileC1EP6BufferPKc);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _GLOBAL__I__ZN6cognac9CacheFileC2EP6BufferPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefile", _GLOBAL__D__ZN6cognac9CacheFileC2EP6BufferPKc);
