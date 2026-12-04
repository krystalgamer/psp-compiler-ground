/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <string>
#include <new>
extern "C++" { extern const char D_002DEB80[]; }
extern void hp_exc_base_dtor(void *) __asm__("_ZNSt9exceptionD2Ev");
extern void hp_ms_base_d0(void *) __asm__("_ZN6cognac15MemStickManager17MemStickExceptionD0Ev");
void hp_ms_base_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_base_d1(void *) __asm__("_ZN6cognac15MemStickManager17MemStickExceptionD1Ev");
void hp_ms_base_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}
