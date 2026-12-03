/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#include <stdlib.h>
extern "C" {
extern const char D_0030A488[], D_0030A4B8[], D_0030A500[];
void *memalign(unsigned, unsigned);
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
class Buffer {
public:
    Buffer();
    Buffer(void *, unsigned, bool);
    Buffer(unsigned, int);
    Buffer(const Buffer &);
    virtual ~Buffer();
    void create(unsigned, int);
    void release();
    void *getData() const;
    unsigned getSize() const;
private:
    void *data;
    unsigned size;
    bool owned;
};
extern "C" const char buf_ctor_func[] __asm__("_ZZN6BufferC1EjiE8__func__");
extern "C" const char buf_create_func[] __asm__("_ZZN6Buffer6createEjiE8__func__");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _Z41__static_initialization_and_destruction_0ii_1A5CB4);

Buffer::Buffer() : data(0), size(0), owned(false)
{
}

Buffer::Buffer(void *d, unsigned s, bool o) : data(d), size(s), owned(o)
{
}

Buffer::Buffer(unsigned s, int align)
{
    data = memalign(align, s);
    size = s;
    owned = true;
    if (!data)
        zs::PspZslideLog::getInstance()->log(D_0030A488, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030A4B8, 0x21, buf_ctor_func, D_0030A500, s, align);
}

void Buffer::create(unsigned s, int align)
{
    release();
    data = memalign(align, s);
    size = s;
    owned = true;
    if (!data)
        zs::PspZslideLog::getInstance()->log(D_0030A488, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030A4B8, 0x34, buf_create_func, D_0030A500, s, align);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _ZN6Buffer10createCopyEPvji);

Buffer::Buffer(const Buffer &b) : data(b.getData()), size(b.getSize()), owned(false)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _ZN6BufferD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _ZN6BufferD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _ZN6BufferD0Ev);

void Buffer::release()
{
    if (owned) {
        if (data) {
            free(data);
            data = 0;
            size = 0;
            owned = false;
        }
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _ZNK6Buffer7getDataEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _ZNK6Buffer7getSizeEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _GLOBAL__I__ZN6BufferC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/buffer", _GLOBAL__D__ZN6BufferC2Ev);
