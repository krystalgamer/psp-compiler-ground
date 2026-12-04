/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" _typeobject *_PyExt_GetObjType(_object *);
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
template <int N> void Py_DECREF_array(_object *(&)[N]);
typedef std::pair<const long, _object *> LPair;
typedef std::_Rb_tree<long, LPair, std::_Select1st<LPair>, std::less<long>, std::allocator<LPair> > LTree;
template <> void Py_DECREF_array<6>(_object *(&)[6]);
template <> void Py_DECREF_array<7>(_object *(&)[7]);
template <> void Py_DECREF_array<9>(_object *(&)[9]);
template <> void Py_DECREF_array<10>(_object *(&)[10]);
template <> void Py_DECREF_array<8>(_object *(&)[8]);
template <> void Py_DECREF_array<5>(_object *(&)[5]);
template <> void Py_DECREF_array<3>(_object *(&)[3]);
template <> void Py_DECREF_array<4>(_object *(&)[4]);
template <> void Py_DECREF_array<2>(_object *(&)[2]);
template <> LTree::iterator LTree::find(const long &__k);

template <> void Py_DECREF_array<6>(_object *(&__a)[6])
{
    for (unsigned __i = 0; __i < 6; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<7>(_object *(&__a)[7])
{
    for (unsigned __i = 0; __i < 7; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<9>(_object *(&__a)[9])
{
    for (unsigned __i = 0; __i < 9; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<10>(_object *(&__a)[10])
{
    for (unsigned __i = 0; __i < 10; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<8>(_object *(&__a)[8])
{
    for (unsigned __i = 0; __i < 8; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<5>(_object *(&__a)[5])
{
    for (unsigned __i = 0; __i < 5; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<3>(_object *(&__a)[3])
{
    for (unsigned __i = 0; __i < 3; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<4>(_object *(&__a)[4])
{
    for (unsigned __i = 0; __i < 4; __i++)
        Py_DECREF(__a[__i]);
}

template <> void Py_DECREF_array<2>(_object *(&__a)[2])
{
    for (unsigned __i = 0; __i < 2; __i++)
        Py_DECREF(__a[__i]);
}

template <> LTree::iterator LTree::find(const long &__k)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    iterator __j = iterator(__y);
    return (__j == end() || _M_key_compare(__k, _S_key(__j._M_node))) ? end() : __j;
}
