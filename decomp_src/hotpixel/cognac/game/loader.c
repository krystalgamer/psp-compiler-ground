/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <string>
struct stat { char pad0[0x10]; long st_size; char pad1[0x40 - 0x14]; };
extern "C" {
int stat(const char *, struct stat *);
extern const char D_003097A4[], D_003097C8[], D_00309810[], D_00309814[];
extern const char fn_loadSync[] __asm__("_ZZN6cognac6Loader8loadSyncERNS_11CacheObjectEE8__func__");
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
class Buffer {
public:
    Buffer(unsigned, int);
    char *getData() const;
    char pad[0x10];
};
namespace cognac {
class CacheObject {
public:
    virtual ~CacheObject();
    const std::string &getUrl();
    void setBuffer(Buffer *);
};
class Cache : public zs::util::Singleton<Cache> {
public:
    Cache();
    virtual ~Cache();
    CacheObject *getObject(const std::string &);
    char pad[0x14];
};
}
ZS_SINGLETON_INSTANCE(cognac::Cache);
namespace cognac {
class Loader : public zs::util::Singleton<Loader> {
public:
    virtual ~Loader();
    virtual void load(CacheObject &);
    virtual int loadSync(CacheObject &);
    virtual void sync();
    virtual void sync(const std::string &);
    virtual void init();
    virtual void shutdown();
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _Z41__static_initialization_and_destruction_0ii_1A3A74);

void Loader::init()
{
}

void Loader::shutdown()
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _ZN6cognac6LoaderD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _ZN6cognac6LoaderD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _ZN6cognac6LoaderD0Ev);

void Loader::load(CacheObject &co)
{
    loadSync(co);
}

int Loader::loadSync(CacheObject &co)
{
    if (Cache::getInstance()->getObject(co.getUrl())) {
        zs::PspZslideLog::getInstance()->log(D_003097A4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_003097C8, 0x24, fn_loadSync, D_00309810, co.getUrl().c_str());
        delete &co;
        return 0;
    }
    struct stat st;
    const char *path = co.getUrl().c_str();
    if (stat(path, &st) < 0)
        return 200;
    unsigned size = st.st_size;
    FILE *f = fopen(path, D_00309814);
    if (!f)
        return 200;
    Buffer *b = new Buffer(size, 1);
    fread(b->getData(), 1, size, f);
    fclose(f);
    co.setBuffer(b);
    return 0;
}

void Loader::sync()
{
}

void Loader::sync(const std::string &)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _GLOBAL__I__ZN6cognac6Loader4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _GLOBAL__D__ZN6cognac6Loader4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _ZN2zs4util9SingletonIN6cognac6LoaderENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _ZN2zs4util9SingletonIN6cognac6LoaderENS0_21DefaultCreationPolicyIS3_EEED0Ev);
