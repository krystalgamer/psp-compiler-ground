/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac { class MemStickManager; }
template zs::util::Singleton<cognac::MemStickManager>::~Singleton();
