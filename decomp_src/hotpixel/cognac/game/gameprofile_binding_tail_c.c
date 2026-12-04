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
template <> CTree::iterator CTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const CPair &__v);
template <> std::pair<CTree::iterator, bool> CTree::insert_unique(const CPair &__v);
template <> SCTree::iterator SCTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const SCPair &__v);
template <> std::pair<SCTree::iterator, bool> SCTree::insert_unique(const SCPair &__v);
template <> GTree::iterator GTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const GPair &__v);
template <> std::pair<GTree::iterator, bool> GTree::insert_unique(const GPair &__v);
template <> SITree::iterator SITree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const SIPair &__v);
template <> std::pair<SITree::iterator, bool> SITree::insert_unique(const SIPair &__v);
namespace std {
template <> FIter fill_n<FIter, unsigned, float>(FIter __first, unsigned __n, const float &__value);
}

template <> CTree::iterator CTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const CPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<CPair>()(__v), _S_key(__y))) {
        __z = _M_create_node(__v);
        _S_left(__y) = __z;
        if (__y == _M_header) {
            _M_root() = __z;
            _M_rightmost() = __z;
        } else if (__y == _M_leftmost())
            _M_leftmost() = __z;
    } else {
        __z = _M_create_node(__v);
        _S_right(__y) = __z;
        if (__y == _M_rightmost())
            _M_rightmost() = __z;
    }
    _S_parent(__z) = __y;
    _S_left(__z) = 0;
    _S_right(__z) = 0;
    std::_Rb_tree_rebalance(__z, _M_header->_M_parent);
    ++_M_node_count;
    return iterator(__z);
}

template <> std::pair<CTree::iterator, bool> CTree::insert_unique(const CPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<CPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<CPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> SCTree::iterator SCTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const SCPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<SCPair>()(__v), _S_key(__y))) {
        __z = _M_create_node(__v);
        _S_left(__y) = __z;
        if (__y == _M_header) {
            _M_root() = __z;
            _M_rightmost() = __z;
        } else if (__y == _M_leftmost())
            _M_leftmost() = __z;
    } else {
        __z = _M_create_node(__v);
        _S_right(__y) = __z;
        if (__y == _M_rightmost())
            _M_rightmost() = __z;
    }
    _S_parent(__z) = __y;
    _S_left(__z) = 0;
    _S_right(__z) = 0;
    std::_Rb_tree_rebalance(__z, _M_header->_M_parent);
    ++_M_node_count;
    return iterator(__z);
}

template <> std::pair<SCTree::iterator, bool> SCTree::insert_unique(const SCPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<SCPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<SCPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> GTree::iterator GTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const GPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<GPair>()(__v), _S_key(__y))) {
        __z = _M_create_node(__v);
        _S_left(__y) = __z;
        if (__y == _M_header) {
            _M_root() = __z;
            _M_rightmost() = __z;
        } else if (__y == _M_leftmost())
            _M_leftmost() = __z;
    } else {
        __z = _M_create_node(__v);
        _S_right(__y) = __z;
        if (__y == _M_rightmost())
            _M_rightmost() = __z;
    }
    _S_parent(__z) = __y;
    _S_left(__z) = 0;
    _S_right(__z) = 0;
    std::_Rb_tree_rebalance(__z, _M_header->_M_parent);
    ++_M_node_count;
    return iterator(__z);
}

template <> std::pair<GTree::iterator, bool> GTree::insert_unique(const GPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<GPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<GPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

template <> SITree::iterator SITree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const SIPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<SIPair>()(__v), _S_key(__y))) {
        __z = _M_create_node(__v);
        _S_left(__y) = __z;
        if (__y == _M_header) {
            _M_root() = __z;
            _M_rightmost() = __z;
        } else if (__y == _M_leftmost())
            _M_leftmost() = __z;
    } else {
        __z = _M_create_node(__v);
        _S_right(__y) = __z;
        if (__y == _M_rightmost())
            _M_rightmost() = __z;
    }
    _S_parent(__z) = __y;
    _S_left(__z) = 0;
    _S_right(__z) = 0;
    std::_Rb_tree_rebalance(__z, _M_header->_M_parent);
    ++_M_node_count;
    return iterator(__z);
}

template <> std::pair<SITree::iterator, bool> SITree::insert_unique(const SIPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<SIPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<SIPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

namespace std {
template <> FIter fill_n<FIter, unsigned, float>(FIter __first, unsigned __n, const float &__value)
{
    for (; __n > 0; --__n, ++__first)
        *__first = __value;
    return __first;
}
}
