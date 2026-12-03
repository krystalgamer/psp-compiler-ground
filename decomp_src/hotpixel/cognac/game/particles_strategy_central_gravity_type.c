/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

struct _object;
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
extern _object *D_003FB34C;
extern const char D_00311ADC[];
extern const float D_00311AE8;
}
namespace cognac {
struct ParticlesStrategyCentralForce { char pad[0x18]; float (*force)(float); };
int particles_strategy_central_force_init(ParticlesStrategyCentralForce *, _object *, _object *);
}

namespace cognac {
float force_inv_sq_distance(float d)
{
    return D_00311AE8 / (d * d);
}
}

namespace cognac {
int particles_strategy_central_gravity_init(ParticlesStrategyCentralForce *s, _object *a, _object *b)
{
    particles_strategy_central_force_init(s, a, b);
    s->force = force_inv_sq_distance;
    return 0;
}
}

namespace cognac {
void finish_cognac_particles_strategy_central_gravity_type()
{
    PyDict_SetItemString(D_003FB34C, D_00311ADC, PyInt_FromLong(4));
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1C9198\n_Z41__static_initialization_and_destruction_0ii_1C9198 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac46cognac_particles_strategy_central_gravity_typeE\n_GLOBAL__I__ZN6cognac46cognac_particles_strategy_central_gravity_typeE = _GLOBAL__I__ZN6cognac21force_inv_sq_distanceEf\n"
            ".globl _GLOBAL__D__ZN6cognac46cognac_particles_strategy_central_gravity_typeE\n_GLOBAL__D__ZN6cognac46cognac_particles_strategy_central_gravity_typeE = _GLOBAL__D__ZN6cognac21force_inv_sq_distanceEf\n");
}
