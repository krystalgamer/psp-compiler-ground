/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
#include <string>
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct Buffer;
extern "C" {
extern const char D_00308D80[], D_00308D98[], D_00308DE4[], D_00308DF4[], D_00308E18[], D_00308E40[], D_00308E68[];
extern const char fn_load[] __asm__("_ZZN6cognac11CacheFacade4loadERKSsE8__func__");
extern const char fn_loadSync[] __asm__("_ZZN6cognac11CacheFacade8loadSyncERKSsE8__func__");
extern const char fn_loadFat[] __asm__("_ZZN6cognac11CacheFacade7loadFatERKSsE8__func__");
extern const char fn_loadFatSync[] __asm__("_ZZN6cognac11CacheFacade11loadFatSyncERKSsE8__func__");
extern const char fn_unload[] __asm__("_ZZN6cognac11CacheFacade6unloadERKSsE8__func__");
}
namespace cognac {
class CacheObject {
public:
    static CacheObject *create(const std::string &);
};
class FatCacheObject {
public:
    static CacheObject *create(const std::string &);
};
class CacheFile {
public:
    CacheFile(Buffer *, const char *);
    char pad[0x14];
};
class Cache : public zs::util::Singleton<Cache> {
public:
    Cache();
    virtual ~Cache();
    CacheObject *getObject(const std::string &);
    int closeBuffer(const std::string &);
    int getSize(const std::string &, unsigned *);
    int openBuffer(const std::string &, Buffer **);
    int removeUrl(const std::string &);
    char pad[0x14];
};
class Loader : public zs::util::Singleton<Loader> {
public:
    virtual ~Loader();
    virtual CacheObject *load(CacheObject &);
    virtual CacheObject *loadSync(CacheObject &);
    virtual void sync();
    virtual void unload(const std::string &);
};
class CacheFacade {
public:
    int closeBuffer(const std::string &);
    int getSize(const std::string &, unsigned *);
    int openBuffer(const std::string &, Buffer **);
    int openFile(const std::string &, CacheFile **);
    CacheObject *load(const std::string &);
    CacheObject *loadSync(const std::string &);
    CacheObject *loadFat(const std::string &);
    CacheObject *loadFatSync(const std::string &);
    int unload(const std::string &);
    void sync();
};
}
ZS_SINGLETON_INSTANCE(cognac::Cache);
ZS_SINGLETON_INSTANCE(cognac::Loader);
template <> void zs::util::Singleton<cognac::Cache>::destroyInstance();
template <> void zs::util::Singleton<cognac::Loader>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefacade", _ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer);

int CacheFacade::closeBuffer(const std::string &url)
{
    return Cache::getInstance()->closeBuffer(url);
}

int CacheFacade::getSize(const std::string &url, unsigned *size)
{
    int r = Cache::getInstance()->getSize(url, size);
    if (r != 0x65)
        return r;
    Loader::getInstance()->sync();
    return Cache::getInstance()->getSize(url, size);
}

int CacheFacade::openFile(const std::string &url, CacheFile **out)
{
    Buffer *buf = 0;
    int r = openBuffer(url, &buf);
    if (!r) {
        *out = new CacheFile(buf, url.c_str());
        return 0;
    }
    return r;
}

CacheObject *CacheFacade::load(const std::string &url)
{
    CacheObject *r;
    if (Cache::getInstance()->getObject(url)) {
        r = 0;
    } else {
        zs::PspZslideLog::getInstance()->log(D_00308D80, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308D98, 0x51, fn_load, D_00308DE4, url.c_str());
        r = Loader::getInstance()->load(*CacheObject::create(url));
    }
    return r;
}

CacheObject *CacheFacade::loadSync(const std::string &url)
{
    CacheObject *r;
    if (Cache::getInstance()->getObject(url)) {
        r = 0;
    } else {
        zs::PspZslideLog::getInstance()->log(D_00308DF4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308D98, 0x5E, fn_loadSync, D_00308DE4, url.c_str());
        r = Loader::getInstance()->loadSync(*CacheObject::create(url));
    }
    return r;
}

CacheObject *CacheFacade::loadFat(const std::string &url)
{
    CacheObject *r;
    if (Cache::getInstance()->getObject(url)) {
        r = 0;
    } else {
        zs::PspZslideLog::getInstance()->log(D_00308E18, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308D98, 0x6B, fn_loadFat, D_00308DE4, url.c_str());
        r = Loader::getInstance()->load(*FatCacheObject::create(url));
    }
    return r;
}

CacheObject *CacheFacade::loadFatSync(const std::string &url)
{
    CacheObject *r;
    if (Cache::getInstance()->getObject(url)) {
        r = 0;
    } else {
        zs::PspZslideLog::getInstance()->log(D_00308E40, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308D98, 0x78, fn_loadFatSync, D_00308DE4, url.c_str());
        r = Loader::getInstance()->loadSync(*FatCacheObject::create(url));
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cachefacade", _ZN6cognac11CacheFacade19addObjectFromBufferERKSsPvjbNS0_13OwnershipModeE);

int CacheFacade::unload(const std::string &url)
{
    zs::PspZslideLog::getInstance()->log(D_00308E68, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_00308D98, 0xAE, fn_unload, D_00308DE4, url.c_str());
    Loader::getInstance()->unload(url);
    return Cache::getInstance()->removeUrl(url);
}

void CacheFacade::sync()
{
    Loader::getInstance()->sync();
}

extern std::string openBufferExtensions[3] __asm__("_ZZN6cognac11CacheFacade10openBufferERKSsPP6BufferE10extensions");
extern "C" void tcf_ob(void) __asm__("__tcf_0_1A039C");
extern "C" void tcf_ob(void)
{
    if (openBufferExtensions) {
        std::string *p = openBufferExtensions + 3;
        for (;;) {
            if (p == openBufferExtensions)
                break;
            --p;
            p->~basic_string();
        }
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_19F568\n_Z41__static_initialization_and_destruction_0ii_19F568 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer\n_GLOBAL__I__ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer = _GLOBAL__I__ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer__asm\n"
            ".globl _GLOBAL__D__ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer\n_GLOBAL__D__ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer = _GLOBAL__D__ZN6cognac11CacheFacade10openBufferERKSsPP6Buffer__asm\n");
}
