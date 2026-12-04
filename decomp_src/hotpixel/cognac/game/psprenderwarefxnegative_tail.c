/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
/* STAND-IN: the inline virtual ~PspRenderwareFXNegative(){} (D1, D0) spelled out: vtable pointer, base dtor call (+ delete) */
extern void *hp_vt[] __asm__("_ZTVN6cognac23PspRenderwareFXNegativeE");
extern void hp_base_dtor(void *) __asm__("_ZN6cognac12RenderwareFXD2Ev");

void hp_d1(void *p) __asm__("_ZN6cognac23PspRenderwareFXNegativeD1Ev");
void hp_d1(void *p)
{
    *(void **)p = hp_vt + 2;
    hp_base_dtor(p);
}

void hp_d0(void *p) __asm__("_ZN6cognac23PspRenderwareFXNegativeD0Ev");
void hp_d0(void *p)
{
    *(void **)p = hp_vt + 2;
    hp_base_dtor(p);
    operator delete(p);
}

