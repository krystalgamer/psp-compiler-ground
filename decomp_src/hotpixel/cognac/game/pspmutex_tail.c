/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
/* STAND-IN: the inline virtual ~LockObject(){} (D1, D0) spelled out: vtable pointer (+ delete) */
extern void *hp_vt[] __asm__("_ZTVN6cognac10LockObjectE");

void hp_d1(void *p) __asm__("_ZN6cognac10LockObjectD1Ev");
void hp_d1(void *p)
{
    *(void **)p = hp_vt + 2;
}

void hp_d0(void *p) __asm__("_ZN6cognac10LockObjectD0Ev");
void hp_d0(void *p)
{
    *(void **)p = hp_vt + 2;
    operator delete(p);
}
