/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psprenderwarefxscalebounce_tail", _ZN2zs4util9SingletonIN6cognac19RenderwareFXManagerENS2_33RenderwareFXManagerCreationPolicyEE15destroyInstanceEv);

