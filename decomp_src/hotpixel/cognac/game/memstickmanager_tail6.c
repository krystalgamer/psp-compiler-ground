/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <string>
#include <new>
extern "C++" { extern const char D_002DEB80[]; }
extern void hp_exc_base_dtor(void *) __asm__("_ZNSt9exceptionD2Ev");
extern void hp_ms_invalidpath_d0(void *) __asm__("_ZN6cognac15MemStickManager28MemStickExceptionInvalidPathD0Ev");
void hp_ms_invalidpath_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_invalidpath_d1(void *) __asm__("_ZN6cognac15MemStickManager28MemStickExceptionInvalidPathD1Ev");
void hp_ms_invalidpath_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_nomemstick_d0(void *) __asm__("_ZN6cognac15MemStickManager27MemStickExceptionNoMemStickD0Ev");
void hp_ms_nomemstick_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_nomemstick_d1(void *) __asm__("_ZN6cognac15MemStickManager27MemStickExceptionNoMemStickD1Ev");
void hp_ms_nomemstick_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}
