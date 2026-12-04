/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include "zs_singleton.h"
namespace cognac {
class PspPowerObserver;
class CallbackHandler;
}
template zs::util::Singleton<cognac::CallbackHandler>::~Singleton();
