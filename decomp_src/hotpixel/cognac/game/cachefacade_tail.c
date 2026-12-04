/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <new>
extern "C" { extern const char D_002E1390[]; }
/* STAND-IN: CacheFacade D0/D1 (the vtable lives in the asm rodata; no members) */
extern void hp_cf_d0(void *) __asm__("_ZN6cognac11CacheFacadeD0Ev");
void hp_cf_d0(void *__p)
{
    *(const void **)__p = D_002E1390;
    ::operator delete(__p);
}

extern void hp_cf_d1(void *) __asm__("_ZN6cognac11CacheFacadeD1Ev");
void hp_cf_d1(void *__p)
{
    *(const void **)__p = D_002E1390;
}
