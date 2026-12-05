/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <list>
#include <algorithm>
#include <map>
#include <string>
#include "zs_singleton.h"
struct Buffer;
namespace cognac {
class LockObject {
public:
    virtual void lock();
    virtual void unlock();
    virtual void create();
    virtual void v3();
    virtual void v4();
    virtual void destroy();
};
struct PlatformFactory {
    static LockObject *createMutex(const std::string &);
};
class Lock {
public:
    Lock(LockObject *);
    ~Lock();
    LockObject *obj;
};
class CacheObject {
public:
    virtual ~CacheObject();
    int getSize(unsigned *);
    bool hasParent();
    int unlock();
    Buffer *lock();
    void log();
    const std::string &getUrl();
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
    int removeObject(CacheObject *);
    void log();
    int doRemoveCacheObject(EntryMap::iterator, CacheObject *);
    LockObject *mutex;
    EntryMap entries;
    bool b14;
};
struct NoParent { bool operator()(CacheObject *o) const { return !o->hasParent(); } };
typedef std::pair<const std::string, Cache::CacheEntry> EntryPair;
typedef std::_Rb_tree<std::string, EntryPair, std::_Select1st<EntryPair>, std::less<std::string>, std::allocator<EntryPair> > EntryTree;
extern EntryTree::iterator entryFind(void *, const std::string &) throw() __asm__("_ZNSt8_Rb_treeISsSt4pairIKSsN6cognac5Cache10CacheEntryEESt10_Select1stIS5_ESt4lessISsESaIS5_EE4findERS1_");
}
extern "C" const char D_00309024[];
extern "C" const char fn_removeObject[] __asm__("_ZZN6cognac5Cache12removeObjectEPNS_11CacheObjectEE8__func__");
extern "C" const char D_00308E88[], D_00308EA0[], D_00308FE8[], D_00308EEC[], D_00308F34[];
extern "C" const char fn_cache_dtor[] __asm__("_ZZN6cognac5CacheD1EvE8__func__");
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
extern template class zs::util::Singleton<cognac::Cache>;
using namespace cognac;

Cache::Cache() : mutex(PlatformFactory::createMutex(std::string(D_00308E88))), b14(false)
{
    if (mutex)
        mutex->create();
}

Cache::~Cache()
{
    {
        Lock lock(mutex);
        if (!entries.empty()) {
            zs::PspZslideLog::getInstance()->log(D_00308EA0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00308EEC, 0x1F, fn_cache_dtor, D_00308F34);
            while (!entries.empty()) {
                std::list<CacheObject *> &l = entries.begin()->second.objects;
                while (!l.empty()) {
                    CacheObject *o = *l.begin();
                    if (o)
                        delete o;
                    l.erase(l.begin());
                }
                entries.erase(entries.begin());
            }
        }
    }
    if (mutex)
        mutex->destroy();
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cache", _ZN6cognac5Cache9addObjectEPNS_11CacheObjectE);

int Cache::removeUrl(const std::string &url)
{
    Lock l(mutex);
    EntryTree::iterator it = entryFind(&entries, url);
    EntryTree::iterator end = entries.end();
    if (it == end) {
        zs::PspZslideLog::getInstance()->log(D_00308FE8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00308EEC, 0x61, fn_removeUrl, D_00308F34, url.c_str());
        return 0x65;
    }
    std::list<CacheObject *>::iterator li = it->second.objects.begin();
    for (; li != it->second.objects.end(); ++li) {
        if (!(*li)->hasParent()) {
            doRemoveCacheObject(it, *li);
            return 0;
        }
    }
    return 0x65;
}
int Cache::removeObject(CacheObject *o)
{
    Lock l(mutex);
    const std::string &url = o->getUrl();
    EntryTree::iterator it = entryFind(&entries, url);
    EntryTree::iterator end = entries.end();
    if (it == end) {
        zs::PspZslideLog::getInstance()->log(D_00309024, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00308EEC, 0x7D, fn_removeObject, D_00308F34, url.c_str());
        return 0x65;
    }
    return doRemoveCacheObject(it, o);
}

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

extern "C" const char D_003090F4[], D_00309118[], D_00308FBC[];
extern "C" const char fn_clog[] __asm__("_ZZN6cognac5Cache3logEvE8__func__");
void Cache::log()
{
    Lock l(mutex);
    zs::PspZslideLog::getInstance()->log(D_003090F4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308EEC, 0x103, fn_clog, D_00308FBC, entries.size());
    for (EntryMap::iterator it = entries.begin(); it != entries.end(); ++it) {
        zs::PspZslideLog::getInstance()->log(D_00309118, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308EEC, 0x10A, fn_clog, D_00308FBC, it->first.c_str(), it->second.objects.size());
        for (std::list<CacheObject *>::iterator j = it->second.objects.begin(); j != it->second.objects.end(); ++j)
            (*j)->log();
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A0484\n_Z41__static_initialization_and_destruction_0ii_1A0484 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac5CacheC2Ev\n_GLOBAL__I__ZN6cognac5CacheC2Ev = _GLOBAL__I__ZN6cognac5CacheC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac5CacheC2Ev\n_GLOBAL__D__ZN6cognac5CacheC2Ev = _GLOBAL__D__ZN6cognac5CacheC2Ev__asm\n");
}
