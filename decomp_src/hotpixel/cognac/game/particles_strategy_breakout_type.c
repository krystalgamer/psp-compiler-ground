/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0x98 - 0x1C]; _object *(*tp_alloc)(_typeobject *, int); char pad2[0xA0 - 0x9C]; void (*tp_free)(void *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
_object *PyFloat_FromDouble(float);
float PyFloat_AsDouble(_object *);
int PyErr_SetString(_object *, const char *);
extern PyTypeObject PyFloat_Type, PyInt_Type;
_object *_PyObject_New(PyTypeObject *);
int PyObject_IsInstance(_object *, PyTypeObject *);
extern _object *PyExc_NotImplementedError, *PyExc_ValueError;
extern _object _Py_TrueStruct, _Py_ZeroStruct;
_object *PyString_FromString(const char *);
_object *PyBool_FromLong(long);
long PyInt_AsLong(_object *);
int PyCallable_Check(_object *);
int PyErr_Format(_object *, const char *, ...);
extern _object *PyExc_TypeError;
int PyArg_ParseTuple(_object *, const char *, ...);
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
PyTypeObject *_PyExt_GetObjType(_object *);
int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);
extern _object _Py_NoneStruct;
}
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
union FU { float f; int i; FU &operator=(int v) { i = v; return *this; } };
struct PV2 { float x, y; };
struct SVit { char *p; unsigned stride; PV2 *operator->() { return (PV2 *)p; } SVit &operator++() { p += stride; return *this; } };
struct PosArr { char *data; int pad; unsigned stride; SVit begin() { SVit i = {data, stride}; return i; } };
struct PArr { int pad0, count; };
struct Particles { char pad0[0x24]; PArr *arr; char pad28[0x58 - 0x28]; float width, height; PosArr *getPositions(); int removeParticle(int); };
}
extern "C" {
extern _object *D_003FD028;
extern const char D_00315E18[];
}
namespace cognac {
struct ParticlesStrategyCentralForce { _object o; char pad0[4]; float px, py; char pad1[4]; float (*force)(float); };
int particles_strategy_central_force_init(ParticlesStrategyCentralForce *, _object *, _object *);
struct ParticlesStrategyBreakOut : ParticlesStrategyCentralForce { _object *m1c; float w20; FU w24, w28; float w2c, w30; };
}
using namespace cognac;

namespace cognac {
int particles_strategy_breakout_init(ParticlesStrategyBreakOut *s, _object *a, _object *k)
{
    particles_strategy_central_force_init(s, a, k);
    s->w20 = 0;
    s->w24 = 0;
    s->w28 = 0;
    s->w2c = 0;
    s->w30 = 0;
    s->m1c = 0;
    return 0;
}
}

namespace cognac {
int particles_strategy_breakout_traverse(ParticlesStrategyBreakOut *s, int (*visit)(_object *, void *), void *arg)
{
    if (s->m1c) {
        int err = visit(s->m1c, arg);
        if (err)
            return err;
    }
    return 0;
}
}

namespace cognac {
int particles_strategy_breakout_clear(ParticlesStrategyBreakOut *s)
{
    _object *tmp = s->m1c;
    if (tmp) {
        s->m1c = 0;
        Py_DECREF(tmp);
    }
    return 0;
}
}

namespace cognac {
void particles_strategy_breakout_dealloc(ParticlesStrategyBreakOut *s)
{
    _object *m = s->m1c;
    if (m) {
        s->m1c = 0;
        Py_DECREF(m);
    }
    s->o.ob_type->tp_free(s);
}
}

extern "C" { extern const char D_00315E14[]; extern const float D_00315E24, D_00315E28; _object *PyObject_CallFunction(_object *, const char *, ...); }
namespace cognac {
_object *particles_strategy_breakout_visit_particles(ParticlesStrategyBreakOut *s, _object *p)
{
    if (_PyExt_GetObjType(p) != &cognac_particles_type && !PyType_IsSubtype(_PyExt_GetObjType(p), &cognac_particles_type)) {
        Py_INCREF(Py_None);
        return Py_None;
    }
    s->w24.i = 0;
    int i = 0;
    s->w28.i = 0;
    Particles *ps = (Particles *)p;
    PosArr *pa = ps->getPositions();
    SVit it = pa->begin();
    float hw = ps->width * D_00315E24 + s->w20;
    float hh = ps->height * D_00315E24 + s->w20;
    for (i = 0; i < ps->arr->count; i++) {
        float x = it->x;
        if (x - hw < s->px && s->px < x + hw) {
        float y = it->y;
        if (y - hh < s->py && s->py < y + hh) {
            if (s->w30 < y - hh || y + hh < s->w30)
                s->w28.f = D_00315E28;
            else if (s->w2c < x - hw || x + hw < s->w2c)
                s->w24.f = D_00315E28;
            if (s->m1c)
                PyObject_CallFunction(s->m1c, D_00315E14, p, i);
            ps->removeParticle(i);
            break;
        }
        }
        ++it;
    }
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
void finish_cognac_particles_strategy_breakout_type()
{
    PyDict_SetItemString(D_003FD028, D_00315E18, PyInt_FromLong(0));
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E3734\n_Z41__static_initialization_and_destruction_0ii_1E3734 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac39cognac_particles_strategy_breakout_typeE\n_GLOBAL__I__ZN6cognac39cognac_particles_strategy_breakout_typeE = _GLOBAL__I__ZN6cognac32particles_strategy_breakout_initEPNS_25ParticlesStrategyBreakOutEP7_objectS3_\n"
            ".globl _GLOBAL__D__ZN6cognac39cognac_particles_strategy_breakout_typeE\n_GLOBAL__D__ZN6cognac39cognac_particles_strategy_breakout_typeE = _GLOBAL__D__ZN6cognac32particles_strategy_breakout_initEPNS_25ParticlesStrategyBreakOutEP7_objectS3_\n");
}
