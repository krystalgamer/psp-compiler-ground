/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
_object *PyDict_New(void);
_object *PyLong_FromLongLong(long long);
int PyDict_SetItemString(_object *, const char *, _object *);
_typeobject *_PyExt_GetObjType(_object *);
_object *PyDict_GetItemString(_object *, const char *);
long PyInt_AsLong(_object *);
}
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
extern const char D_00311404[];
extern const char D_003115A4[];
extern const char D_003115B0[];
extern const char D_003115B4[];
extern const char D_003115C0[];
extern const char D_003115CC[];
extern const char D_003115DC[];
extern const char D_003115E4[];
extern const char D_003115F4[];
extern const char D_00311604[];
extern const char D_003113F0[];
extern const char D_00311614[];
extern const char D_00311624[];
extern const char D_003113CC[];
extern const char D_003113D4[];
extern const char D_003113E4[];
extern const char D_003113FC[];
extern const char D_00311410[];
extern const char D_00311420[];
namespace cognac {
struct ChapterData {
    char b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int c, d, e, f;
    ChapterData();
};
struct GameData {
    long long a, b;
    int c, d, e;
    char f, g, h;
    GameData();
};
template <class T> struct PythonType { static _object *toPython(T &); static T fromPython(_object *); };
}
template <> _object *cognac::PythonType<cognac::ChapterData>::toPython(cognac::ChapterData &v)
{
    _object *d = PyDict_New();
    _object *o;
    o = PyInt_FromLong(v.b0);
    PyDict_SetItemString(d, D_00311404, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b2);
    PyDict_SetItemString(d, D_003115A4, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b1);
    PyDict_SetItemString(d, D_003115B0, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b3);
    PyDict_SetItemString(d, D_003115B4, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b4);
    PyDict_SetItemString(d, D_003115C0, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b6);
    PyDict_SetItemString(d, D_003115CC, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b5);
    PyDict_SetItemString(d, D_003115DC, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b7);
    PyDict_SetItemString(d, D_003115E4, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.b8);
    PyDict_SetItemString(d, D_003115F4, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.c);
    PyDict_SetItemString(d, D_00311604, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.d);
    PyDict_SetItemString(d, D_003113F0, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.e);
    PyDict_SetItemString(d, D_00311614, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.f);
    PyDict_SetItemString(d, D_00311624, o);
    Py_XDECREF(o);
    return d;
}
template <> cognac::ChapterData cognac::PythonType<cognac::ChapterData>::fromPython(_object *dict)
{
    _object *o_b0 = PyDict_GetItemString(dict, D_00311404);
    _object *o_b2 = PyDict_GetItemString(dict, D_003115A4);
    _object *o_b1 = PyDict_GetItemString(dict, D_003115B0);
    _object *o_b3 = PyDict_GetItemString(dict, D_003115B4);
    _object *o_b4 = PyDict_GetItemString(dict, D_003115C0);
    _object *o_b6 = PyDict_GetItemString(dict, D_003115CC);
    _object *o_b5 = PyDict_GetItemString(dict, D_003115DC);
    _object *o_b7 = PyDict_GetItemString(dict, D_003115E4);
    _object *o_b8 = PyDict_GetItemString(dict, D_003115F4);
    _object *o_c = PyDict_GetItemString(dict, D_00311604);
    _object *o_d = PyDict_GetItemString(dict, D_003113F0);
    _object *o_e = PyDict_GetItemString(dict, D_00311614);
    _object *o_f = PyDict_GetItemString(dict, D_00311624);
    cognac::ChapterData r;
    r.b0 = o_b0 ? PyInt_AsLong(o_b0) != 0 : 0;
    r.b1 = o_b1 ? PyInt_AsLong(o_b1) != 0 : 0;
    r.b3 = o_b3 ? PyInt_AsLong(o_b3) != 0 : 0;
    r.b4 = o_b4 ? PyInt_AsLong(o_b4) != 0 : 0;
    r.b2 = o_b2 ? PyInt_AsLong(o_b2) != 0 : 0;
    r.b6 = o_b6 ? PyInt_AsLong(o_b6) != 0 : 0;
    r.b5 = o_b5 ? PyInt_AsLong(o_b5) != 0 : 0;
    r.b7 = o_b7 ? PyInt_AsLong(o_b7) != 0 : 0;
    r.b8 = o_b8 ? PyInt_AsLong(o_b8) != 0 : 0;
    r.c = o_c ? PyInt_AsLong(o_c) : 0;
    r.d = o_d ? PyInt_AsLong(o_d) : 0;
    r.e = o_e ? PyInt_AsLong(o_e) : 0;
    r.f = o_f ? PyInt_AsLong(o_f) : 0;
    return r;
}
template <> _object *cognac::PythonType<cognac::GameData>::toPython(cognac::GameData &v)
{
    _object *d = PyDict_New();
    _object *o;
    o = PyLong_FromLongLong(v.a);
    PyDict_SetItemString(d, D_003113CC, o);
    Py_XDECREF(o);
    o = PyLong_FromLongLong(v.b);
    PyDict_SetItemString(d, D_003113D4, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.c);
    PyDict_SetItemString(d, D_003113E4, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.d);
    PyDict_SetItemString(d, D_003113F0, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.e);
    PyDict_SetItemString(d, D_003113FC, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.f);
    PyDict_SetItemString(d, D_00311404, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.g);
    PyDict_SetItemString(d, D_00311410, o);
    Py_XDECREF(o);
    o = PyInt_FromLong(v.h);
    PyDict_SetItemString(d, D_00311420, o);
    Py_XDECREF(o);
    return d;
}
