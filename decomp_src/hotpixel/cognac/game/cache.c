/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <map>
#include <string>
#include "zs_singleton.h"
struct Buffer;
namespace cognac {
class LockObject {
public:
    virtual void lock();
    virtual void unlock();
};
class Lock {
public:
    Lock(LockObject *);
    ~Lock();
    LockObject *obj;
};
class CacheObject {
public:
    int getSize(unsigned *);
    bool hasParent();
    int unlock();
    Buffer *lock();
};
class Cache : public zs::util::Singleton<Cache> {
public:
    struct CacheEntry {
        std::list<CacheObject *> objects;
    };
    typedef std::map<std::string, CacheEntry> EntryMap;
    Cache();
    virtual ~Cache();
    CacheObject *getObject(const std::string &);
    int getSize(const std::string &, unsigned *);
    int getRefCount(const std::string &);
    int openBuffer(const std::string &, Buffer **);
    int closeBuffer(const std::string &);
    int removeUrl(const std::string &);
    int doRemoveCacheObject(EntryMap::iterator, CacheObject *);
    LockObject *mutex;
    EntryMap entries;
};
typedef std::pair<const std::string, Cache::CacheEntry> EntryPair;
typedef std::_Rb_tree<std::string, EntryPair, std::_Select1st<EntryPair>, std::less<std::string>, std::allocator<EntryPair> > EntryTree;
extern EntryTree::iterator entryFind(void *, const std::string &) throw() __asm__("_ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE4findERS1_");
}
extern "C" const char D_00308FE8[], D_00308EEC[], D_00308F34[];
extern "C" const char fn_removeUrl[] __asm__("_ZZN6cognac5Cache9removeUrlERKSsE8__func__");
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
ZS_SINGLETON_INSTANCE(cognac::Cache);
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _Z41__static_initialization_and_destruction_0ii_1A0484);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5CacheC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5CacheC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5CacheD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5CacheD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5CacheD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5Cache9addObjectEPNS_11CacheObjectE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5Cache9removeUrlERKSs);
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5Cache12removeObjectEPNS_11CacheObjectE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5Cache19doRemoveCacheObjectESt17_Rb_tree_iteratorISt4pairIKSsNS0_10CacheEntryEERS5_PS5_EPNS_11CacheObjectE);

CacheObject *Cache::getObject(const std::string &url)
{
    Lock l(mutex);
    EntryTree::iterator it = entryFind(&entries, url);
    if (it == entries.end())
        return 0;
    return it->second.objects.front();
}

int Cache::openBuffer(const std::string &url, Buffer **out)
{
    Lock l(mutex);
    CacheObject *o = getObject(url);
    if (!o)
        return 0x65;
    Buffer *b = o->lock();
    if (!b)
        return 0x12E;
    *out = b;
    return 0;
}

int Cache::closeBuffer(const std::string &url)
{
    Lock l(mutex);
    CacheObject *o = getObject(url);
    if (!o)
        return 0x65;
    return o->unlock();
}

int Cache::getSize(const std::string &url, unsigned *size)
{
    Lock l(mutex);
    CacheObject *o = getObject(url);
    if (!o)
        return 0x65;
    return o->getSize(size);
}

int Cache::getRefCount(const std::string &url)
{
    Lock l(mutex);
    EntryTree::iterator it = entryFind(&entries, url);
    if (it == entries.end())
        return 0;
    return it->second.objects.size();
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5Cache3logEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _GLOBAL__I__ZN6cognac5CacheC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _GLOBAL__D__ZN6cognac5CacheC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt10_List_baseIPN6cognac11CacheObjectESaIS2_EE7__clearEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE8_M_eraseEPSt13_Rb_tree_nodeIS5_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt4listIPN6cognac11CacheObjectESaIS2_EE5eraseESt14_List_iteratorIS2_RS2_PS2_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE13insert_uniqueERKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt4listIPN6cognac11CacheObjectESaIS2_EE6insertESt14_List_iteratorIS2_RS2_PS2_ERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN2zs4util9SingletonIN6cognac5CacheENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN2zs4util9SingletonIN6cognac5CacheENS0_21DefaultCreationPolicyIS3_EEED0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE9_M_insertEPSt18_Rb_tree_node_baseSD_RKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt4listIPN6cognac11CacheObjectESaIS2_EE14_M_create_nodeERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE14_M_create_nodeERKS5_);
