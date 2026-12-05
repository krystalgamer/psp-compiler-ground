/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include <sstream>
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include <string>
#include <list>
#include "zs_singleton.h"
class Buffer { public: virtual ~Buffer(); unsigned getSize() const; };
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
extern const char D_0030AB0C[], D_0030AB58[], D_0030ABA0[], D_0030ABD0[];
extern const char D_0030AB74[];
extern const char fn_setBuffer[] __asm__("_ZZN6cognac11CacheObject9setBufferEP6BufferE8__func__");
extern const char D_0030AAE4[];
extern const char fn_dtor[] __asm__("_ZZN6cognac11CacheObjectD1EvE8__func__");
extern const char fn_lock[] __asm__("_ZZN6cognac11CacheObject4lockEvE8__func__");
extern const char fn_unlock[] __asm__("_ZZN6cognac11CacheObject6unlockEvE8__func__");
}
namespace cognac {
class CacheObject;
class Cache : public zs::util::Singleton<Cache> {
public:
    Cache();
    virtual ~Cache();
    void addObject(CacheObject *);
    void removeObject(CacheObject *);
    char pad[0x18 - 4];
};
class CacheObject {
public:
    CacheObject(const std::string &);
    static CacheObject *create(const std::string &);
    virtual ~CacheObject();
    virtual void onSetBuffer();
    bool isLocked();
    int getLockCount();
    bool hasBeenLocked();
    const std::string &getUrl();
    int getSize(unsigned *);
    bool isLoaded();
    bool hasParent();
    unsigned getSubObjectsCount();
    void addSubObject(CacheObject *);
    int setBuffer(Buffer *);
    Buffer *lock();
    int unlock();
    void log();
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
ZS_SINGLETON_INSTANCE(cognac::Cache);
using namespace cognac;

namespace cognac {
CacheObject *CacheObject::create(const std::string &u)
{
    return new CacheObject(u);
}
}

namespace cognac {
CacheObject::CacheObject(const std::string &u) : loaded(false), lockCount(0), everLocked(false), buffer(0), url(u), parent(0)
{
}
}

namespace cognac {
CacheObject::~CacheObject()
{
    if (lockCount > 0)
        zs::PspZslideLog::getInstance()->log(D_0030AAE4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030AB0C, 0x2B, fn_dtor, D_0030AB58, url.c_str());
    for (std::list<CacheObject *>::iterator it = subObjects.begin(); it != subObjects.end(); ++it)
        Cache::getInstance()->removeObject(*it);
    if (buffer)
        delete buffer;
}
}

namespace cognac {
int CacheObject::setBuffer(Buffer *b)
{
    if (buffer != 0) {
        zs::PspZslideLog::getInstance()->log(D_0030AB74, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030AB0C, 0x41, fn_setBuffer, D_0030AB58, url.c_str());
        return 0x12D;
    }
    buffer = b;
    loaded = true;
    onSetBuffer();
    return 0;
}
}

namespace cognac {
Buffer *CacheObject::lock()
{
    if (!buffer) {
        zs::PspZslideLog::getInstance()->log(D_0030ABA0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030AB0C, 0x52, fn_lock, D_0030AB58);
        return 0;
    }
    lockCount++;
    everLocked = true;
    return buffer;
}
}

namespace cognac {
int CacheObject::unlock()
{
    int r = 0;
    if (lockCount > 0)
        lockCount--;
    else {
        zs::PspZslideLog::getInstance()->log(D_0030ABD0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030AB0C, 0x62, fn_unlock, D_0030AB58, getUrl().c_str());
        r = 300;
    }
    return r;
}
}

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

namespace cognac {
void CacheObject::onSetBuffer()
{
    Cache::getInstance()->addObject(this);
}
}

namespace cognac {
bool CacheObject::hasParent()
{
    return parent != 0;
}
}

namespace cognac {
void CacheObject::addSubObject(CacheObject *c)
{
    c->parent = this;
    subObjects.push_back(c);
}
}

namespace cognac {
unsigned CacheObject::getSubObjectsCount()
{
    return subObjects.size();
}
}

extern template std::string std::basic_stringbuf<char>::str() const;
extern "C" const char D_0030ABEC[], D_0030ABF8[], D_0030AC00[], D_0030AC10[], D_0030AC20[], D_0030AC38[], D_0030AC64[];
extern "C" const char fn_log[] __asm__("_ZZN6cognac11CacheObject3logEvE8__func__");
void CacheObject::log()
{
    std::ostringstream os;
    if (loaded)
        os << D_0030ABEC << buffer->getSize() << D_0030ABF8;
    zs::PspZslideLog::getInstance()->log(D_0030AC38, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030AB0C, 0xBE, fn_log, D_0030AC64,
        getUrl().c_str(), loaded ? os.str().c_str() : D_0030AC00, lockCount, hasBeenLocked() ? D_0030AC10 : D_0030AC20);
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AB38C\n_Z41__static_initialization_and_destruction_0ii_1AB38C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11CacheObject6createERKSs\n"
            ".globl _GLOBAL__D__ZN6cognac11CacheObject6createERKSs\n");
}
