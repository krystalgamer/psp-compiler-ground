/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

#include <string>
#include <list>
class Buffer { public: unsigned getSize() const; };
namespace cognac {
class CacheObject {
public:
    virtual ~CacheObject();
    bool isLocked();
    int getLockCount();
    bool hasBeenLocked();
    const std::string &getUrl();
    int getSize(unsigned *);
    bool isLoaded();
    bool hasParent();
    unsigned getSubObjectsCount();
private:
    bool loaded;
    int lockCount;
    bool everLocked;
    Buffer *buffer;
    std::string url;
    CacheObject *parent;
    std::list<CacheObject *> subObjects;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _Z41__static_initialization_and_destruction_0ii_1AB38C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject6createERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObjectC2ERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObjectC1ERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObjectD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObjectD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObjectD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject9setBufferEP6Buffer);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject4lockEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject6unlockEv);

namespace cognac {
bool CacheObject::isLocked()
{
    return lockCount > 0;
}
}

namespace cognac {
int CacheObject::getLockCount()
{
    return lockCount;
}
}

namespace cognac {
bool CacheObject::hasBeenLocked()
{
    return everLocked;
}
}

namespace cognac {
const std::string &CacheObject::getUrl()
{
    return url;
}
}

namespace cognac {
int CacheObject::getSize(unsigned *size)
{
    if (loaded) {
        *size = buffer->getSize();
        return 0;
    }
    return 0x12E;
}
}

namespace cognac {
bool CacheObject::isLoaded()
{
    return loaded;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject11onSetBufferEv);

namespace cognac {
bool CacheObject::hasParent()
{
    return parent != 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject12addSubObjectEPS0_);

namespace cognac {
unsigned CacheObject::getSubObjectsCount()
{
    return subObjects.size();
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _ZN6cognac11CacheObject3logEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _GLOBAL__I__ZN6cognac11CacheObject6createERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cacheobject", _GLOBAL__D__ZN6cognac11CacheObject6createERKSs);
