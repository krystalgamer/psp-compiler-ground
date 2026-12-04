/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
struct Rectangle {
    int x, y, w, h;
    bool testCollision(const Rectangle &) const;
};
}
bool cognac::Rectangle::testCollision(const Rectangle &o) const
{
    if (o.x + o.w - 1 < x)
        return false;
    if (x + w - 1 < o.x)
        return false;
    if (o.y < y - h + 1)
        return false;
    if (y < o.y - o.h + 1) return false; return true;
}
