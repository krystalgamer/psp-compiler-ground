/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
struct RenderwareFXManagerCreationPolicy;
class RenderwareFXManager { public: virtual ~RenderwareFXManager(); };
}
template <> void zs::util::Singleton<cognac::RenderwareFXManager, cognac::RenderwareFXManagerCreationPolicy>::destroyInstance();
/* STAND-IN: the inline virtual ~PspRenderwareFXScaleBounce(){} (D1, D0) spelled out: vtable pointer, base dtor call (+ delete) */
extern void *hp_vt[] __asm__("_ZTVN6cognac26PspRenderwareFXScaleBounceE");
extern void hp_base_dtor(void *) __asm__("_ZN6cognac12RenderwareFXD2Ev");

void hp_d1(void *p) __asm__("_ZN6cognac26PspRenderwareFXScaleBounceD1Ev");
void hp_d1(void *p)
{
    *(void **)p = hp_vt + 2;
    hp_base_dtor(p);
}

void hp_d0(void *p) __asm__("_ZN6cognac26PspRenderwareFXScaleBounceD0Ev");
void hp_d0(void *p)
{
    *(void **)p = hp_vt + 2;
    hp_base_dtor(p);
    operator delete(p);
}

template <> void zs::util::Singleton<cognac::RenderwareFXManager, cognac::RenderwareFXManagerCreationPolicy>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

