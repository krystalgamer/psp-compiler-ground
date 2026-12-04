/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac { class SoundEngine; struct SoundEngineCreationPolicy; }
template zs::util::Singleton<cognac::SoundEngine, cognac::SoundEngineCreationPolicy>::~Singleton();
