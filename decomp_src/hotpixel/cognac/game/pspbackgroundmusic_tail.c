/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"

namespace cognac {
class PspModulesManager : public zs::util::Singleton<PspModulesManager> {
public:
    PspModulesManager();
    virtual ~PspModulesManager();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspModulesManager);
template <> void zs::util::Singleton<cognac::PspModulesManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
