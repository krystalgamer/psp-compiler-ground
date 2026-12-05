/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include "zs_singleton.h"
extern "C" void *memcpy(void *, const void *, unsigned);
struct Buffer {
    char *getData() const;
    int getSize() const;
};
namespace cognac {
class CacheFacade : public zs::util::Singleton<CacheFacade> {
public:
    virtual ~CacheFacade();
    int closeBuffer(const std::string &);
};
}
ZS_SINGLETON_INSTANCE(cognac::CacheFacade);
template <> void zs::util::Singleton<cognac::CacheFacade>::destroyInstance();
namespace cognac {
class CacheFile {
public:
    CacheFile(Buffer *, const char *);
    virtual ~CacheFile();
    int read(void *, unsigned);
    int seekAbs(long);
    void close();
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

CacheFile::~CacheFile()
{
    close();
}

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

void CacheFile::close()
{
    if (!closed) {
        CacheFacade::getInstance()->closeBuffer(std::string(name.c_str()));
        closed = true;
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A9F20\n_Z41__static_initialization_and_destruction_0ii_1A9F20 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9CacheFileC2EP6BufferPKc\n"
            ".globl _GLOBAL__D__ZN6cognac9CacheFileC2EP6BufferPKc\n");
}
