/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac { class LibcBridge : public zs::util::Singleton<LibcBridge> { public: LibcBridge(); virtual ~LibcBridge(); }; }
ZS_SINGLETON_INSTANCE(cognac::LibcBridge);

template <> void zs::util::Singleton<cognac::LibcBridge>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
