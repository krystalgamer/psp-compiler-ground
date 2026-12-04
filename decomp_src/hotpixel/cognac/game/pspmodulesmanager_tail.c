/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#define _Rb_tree_rotate_left hdr_rotate_left
#define _Rb_tree_rotate_right hdr_rotate_right
#define _Rb_tree_rebalance hdr_rebalance
#include <map>
#undef _Rb_tree_rotate_left
#undef _Rb_tree_rotate_right
#undef _Rb_tree_rebalance
namespace std {
void _Rb_tree_rotate_left(_Rb_tree_node_base *, _Rb_tree_node_base *&);
void _Rb_tree_rotate_right(_Rb_tree_node_base *, _Rb_tree_node_base *&);
void _Rb_tree_rebalance(_Rb_tree_node_base *, _Rb_tree_node_base *&);
}
/* the header's inline _M_decrement is defined out of line below */
extern void hp_decrement(std::_Rb_tree_base_iterator *) __asm__("_ZNSt22_Rb_tree_base_iterator12_M_decrementEv");
typedef std::pair<const int, int> MapPair;
typedef std::_Rb_tree<int, MapPair, std::_Select1st<MapPair>, std::less<int>, std::allocator<MapPair> > MapTree;
template <> void MapTree::_M_erase(_Link_type);
template <> MapTree::iterator MapTree::lower_bound(const int &);
template <> MapTree::iterator MapTree::insert_unique(MapTree::iterator, const MapPair &);
template <> std::pair<MapTree::iterator, bool> MapTree::insert_unique(const MapPair &);
template <> MapTree::iterator MapTree::find(const int &);
template <> MapTree::iterator MapTree::_M_insert(_Rb_tree_node_base *, _Rb_tree_node_base *, const MapPair &);
template <> MapTree::_Link_type MapTree::_M_create_node(const MapPair &);
namespace cognac { class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> { public: PspP2pNetwork(); virtual ~PspP2pNetwork(); }; }
ZS_SINGLETON_INSTANCE(cognac::PspP2pNetwork);
namespace cognac { class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> { public: PspP2pMatchingRoom(); virtual ~PspP2pMatchingRoom(); }; }
ZS_SINGLETON_INSTANCE(cognac::PspP2pMatchingRoom);

template <> void MapTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> MapTree::iterator MapTree::lower_bound(const int &__k)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    while (__x != 0)
        if (!_M_key_compare(_S_key(__x), __k))
            __y = __x, __x = _S_left(__x);
        else
            __x = _S_right(__x);
    return iterator(__y);
}

template <> MapTree::iterator MapTree::insert_unique(MapTree::iterator __position, const MapPair &__v)
{
    if (__position._M_node == _M_header->_M_left) {
        if (size() > 0 && _M_key_compare(std::_Select1st<MapPair>()(__v), _S_key(__position._M_node)))
            return _M_insert(__position._M_node, __position._M_node, __v);
        else
            return insert_unique(__v).first;
    } else if (__position._M_node == _M_header) {
        if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<MapPair>()(__v)))
            return _M_insert(0, _M_rightmost(), __v);
        else
            return insert_unique(__v).first;
    } else {
        iterator __before = __position;
        hp_decrement(&__before);
        if (_M_key_compare(_S_key(__before._M_node), std::_Select1st<MapPair>()(__v)) && _M_key_compare(std::_Select1st<MapPair>()(__v), _S_key(__position._M_node))) {
            if (_S_right(__before._M_node) == 0)
                return _M_insert(0, __before._M_node, __v);
            else
                return _M_insert(__position._M_node, __position._M_node, __v);
        } else
            return insert_unique(__v).first;
    }
}

template <> void zs::util::Singleton<cognac::PspP2pNetwork>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void zs::util::Singleton<cognac::PspP2pMatchingRoom>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> std::pair<MapTree::iterator, bool> MapTree::insert_unique(const MapPair &__v)
{
    _Link_type __y = _M_header;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0) {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<MapPair>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            hp_decrement(&__j);
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<MapPair>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}

/* STAND-IN: std::_Rb_tree_base_iterator::_M_decrement (inline member of a non-template class: spelled as an asm-named function) */
void hp_decrement(std::_Rb_tree_base_iterator *self)
{
    typedef std::_Rb_tree_node_base *_Base_ptr;
    if (self->_M_node->_M_color == std::_M_red && self->_M_node->_M_parent->_M_parent == self->_M_node)
        self->_M_node = self->_M_node->_M_right;
    else if (self->_M_node->_M_left != 0) {
        _Base_ptr __y = self->_M_node->_M_left;
        while (__y->_M_right != 0)
            __y = __y->_M_right;
        self->_M_node = __y;
    } else {
        _Base_ptr __y = self->_M_node->_M_parent;
        while (self->_M_node == __y->_M_left) {
            self->_M_node = __y;
            __y = __y->_M_parent;
        }
        self->_M_node = __y;
    }
}
