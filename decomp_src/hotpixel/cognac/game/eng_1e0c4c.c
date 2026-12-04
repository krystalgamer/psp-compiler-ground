/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
float sqrtf(float);
extern const float D_00315188, D_0031518C;
}
namespace cognac {
struct V3D {
    float x, y, z;
};
void V3DIncrementScaled(V3D *, const V3D *, float);
void V3DAdd(V3D *, const V3D *, const V3D *);
void V3DSub(V3D *, const V3D *, const V3D *);
float V3DLength(const V3D *);
void V3DNormalize(V3D *, const V3D *);
void V3DScale(V3D *, const V3D *, float);
}
using namespace cognac;

void cognac::V3DIncrementScaled(V3D *d, const V3D *s, float f)
{
    d->x += s->x * f;
    d->y += s->y * f;
    d->z += s->z * f;
}

void cognac::V3DAdd(V3D *d, const V3D *a, const V3D *b)
{
    d->x = a->x + b->x;
    d->y = a->y + b->y;
    d->z = a->z + b->z;
}

void cognac::V3DSub(V3D *d, const V3D *a, const V3D *b)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}

float cognac::V3DLength(const V3D *v)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

void cognac::V3DNormalize(V3D *d, const V3D *v)
{
    float len = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (len > D_00315188) {
        float inv = D_0031518C / len;
        d->x = v->x * inv;
        d->y = v->y * inv;
        d->z = v->z * inv;
    }
}

void cognac::V3DScale(V3D *d, const V3D *s, float f)
{
    d->x = s->x * f;
    d->y = s->y * f;
    d->z = s->z * f;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E0C4C\n_Z41__static_initialization_and_destruction_0ii_1E0C4C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac18V3DIncrementScaledEPNS_3V3DEPKS0_f\n"
            ".globl _GLOBAL__D__ZN6cognac18V3DIncrementScaledEPNS_3V3DEPKS0_f\n");
}
