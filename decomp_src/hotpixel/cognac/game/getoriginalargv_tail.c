/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
#include "zs_singleton.h"
namespace cognac {
template <class T, int N> unsigned getTabSize(T (&)[N]);
class Loader { public: virtual ~Loader(); };
class MemStickManager { public: virtual ~MemStickManager(); };
class SoundEngine;
struct SoundEngineCreationPolicy;
class SoundEngine { public: virtual ~SoundEngine(); };
}
template <> unsigned cognac::getTabSize<char *, 4>(char *(&)[4]);
template <> void zs::util::Singleton<cognac::Loader>::destroyInstance();
template <> void zs::util::Singleton<cognac::Loader>::setInstance(cognac::Loader *);
template <> void zs::util::Singleton<cognac::MemStickManager>::destroyInstance();
template <> void zs::util::Singleton<cognac::SoundEngine, cognac::SoundEngineCreationPolicy>::destroyInstance();

template <> unsigned cognac::getTabSize<char *, 4>(char *(&)[4])
{
    return 4;
}

template <> void zs::util::Singleton<cognac::Loader>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void zs::util::Singleton<cognac::Loader>::setInstance(cognac::Loader *p)
{
    if (instance_) {
        delete instance_;
        if (!p)
            zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    } else if (p) {
        zs::util::SingletonManager::registerSingletonDestructor(destroyInstance);
    }
    instance_ = p;
}

template <> void zs::util::Singleton<cognac::MemStickManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void zs::util::Singleton<cognac::SoundEngine, cognac::SoundEngineCreationPolicy>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template void std::vector<char *>::_M_range_insert<char **>(__gnu_cxx::__normal_iterator<char **, std::vector<char *> >, char **, char **, std::forward_iterator_tag);
