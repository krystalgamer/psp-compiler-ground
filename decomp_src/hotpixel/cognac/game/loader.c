/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <string>
namespace cognac {
class CacheObject;
class Loader : public zs::util::Singleton<Loader> {
public:
    virtual ~Loader();
    virtual void load(CacheObject &);
    virtual void loadSync(CacheObject &);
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/loader", _ZN6cognac6Loader8loadSyncERNS_11CacheObjectE);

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
