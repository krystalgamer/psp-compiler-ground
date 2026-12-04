/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac { class ParticlesCollider : public zs::util::Singleton<ParticlesCollider> { public: ParticlesCollider(); virtual ~ParticlesCollider(); }; }
ZS_SINGLETON_INSTANCE(cognac::ParticlesCollider);

template <> void zs::util::Singleton<cognac::ParticlesCollider>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
