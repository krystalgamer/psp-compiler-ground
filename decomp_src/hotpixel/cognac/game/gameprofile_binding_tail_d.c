/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
#include <vector>
#include <algorithm>
struct PyMethodDef { const char *ml_name; void *ml_meth; int ml_flags; const char *ml_doc; };
struct PyGetSetDef { const char *name; void *get; void *set; const char *doc; void *closure; };
namespace cognac {
struct GameData {
    long long a, b;
    int c, d, e;
    bool f, g, h;
    GameData();
};
struct ChapterData {
    bool b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int c, d, e, f;
    ChapterData();
};
}
using cognac::GameData;
using cognac::ChapterData;
typedef std::pair<const int, ChapterData> CPair;
typedef std::_Rb_tree<int, CPair, std::_Select1st<CPair>, std::less<int>, std::allocator<CPair> > CTree;
typedef std::pair<const std::string, char> SCPair;
typedef std::_Rb_tree<std::string, SCPair, std::_Select1st<SCPair>, std::less<std::string>, std::allocator<SCPair> > SCTree;
typedef std::pair<const int, GameData> GPair;
typedef std::_Rb_tree<int, GPair, std::_Select1st<GPair>, std::less<int>, std::allocator<GPair> > GTree;
typedef std::pair<const std::string, int> SIPair;
typedef std::_Rb_tree<std::string, SIPair, std::_Select1st<SIPair>, std::less<std::string>, std::allocator<SIPair> > SITree;
typedef __gnu_cxx::__normal_iterator<PyGetSetDef *, std::vector<PyGetSetDef> > GIter;
typedef __gnu_cxx::__normal_iterator<PyMethodDef *, std::vector<PyMethodDef> > MIter;
typedef __gnu_cxx::__normal_iterator<float *, std::vector<float> > FIter;
namespace std {
template <> void fill<FIter, float>(FIter __first, FIter __last, const float &__value);
}
template <> CTree::_Link_type CTree::_M_create_node(const CPair &__x);
template <> SCTree::_Link_type SCTree::_M_create_node(const SCPair &__x);
template <> GTree::_Link_type GTree::_M_create_node(const GPair &__x);
template <> SITree::_Link_type SITree::_M_create_node(const SIPair &__x);

namespace std {
template <> void fill<FIter, float>(FIter __first, FIter __last, const float &__value)
{
    for (; __first != __last; ++__first)
        *__first = __value;
}

template <> float *fill_n<float *, unsigned, float>(float *__first, unsigned __n, const float &__value)
{
    for (; __n > 0; --__n, ++__first)
        *__first = __value;
    return __first;
}
}

template <> CTree::_Link_type CTree::_M_create_node(const CPair &__x)
{
    _Link_type __tmp = _M_get_node();
    try {
        _Construct(&__tmp->_M_value_field, __x);
    } catch (...) {
        _M_put_node(__tmp);
        throw;
    }
    return __tmp;
}

template <> SCTree::_Link_type SCTree::_M_create_node(const SCPair &__x)
{
    _Link_type __tmp = _M_get_node();
    try {
        _Construct(&__tmp->_M_value_field, __x);
    } catch (...) {
        _M_put_node(__tmp);
        throw;
    }
    return __tmp;
}

template <> GTree::_Link_type GTree::_M_create_node(const GPair &__x)
{
    _Link_type __tmp = _M_get_node();
    try {
        _Construct(&__tmp->_M_value_field, __x);
    } catch (...) {
        _M_put_node(__tmp);
        throw;
    }
    return __tmp;
}

template <> SITree::_Link_type SITree::_M_create_node(const SIPair &__x)
{
    _Link_type __tmp = _M_get_node();
    try {
        _Construct(&__tmp->_M_value_field, __x);
    } catch (...) {
        _M_put_node(__tmp);
        throw;
    }
    return __tmp;
}
