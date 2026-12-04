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
/* the header's inline _M_decrement stays an out-of-line stub below */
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

template <> MapTree::iterator MapTree::find(const int &__k)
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

template <> MapTree::iterator MapTree::_M_insert(_Rb_tree_node_base *__x_, _Rb_tree_node_base *__y_, const MapPair &__v)
{
    _Link_type __x = (_Link_type)__x_;
    _Link_type __y = (_Link_type)__y_;
    _Link_type __z;
    if (__y == _M_header || __x != 0 || _M_key_compare(std::_Select1st<MapPair>()(__v), _S_key(__y))) {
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

/* STAND-IN: the inline std::_Rb_tree_rebalance kept out of line (stl_tree.h source) */
namespace std {
  void _Rb_tree_rebalance(_Rb_tree_node_base* __x, _Rb_tree_node_base*& __root)
  {
    __x->_M_color = _M_red;
    while (__x != __root 
	   && __x->_M_parent->_M_color == _M_red) 
      {
	if (__x->_M_parent == __x->_M_parent->_M_parent->_M_left) 
	  {
	    _Rb_tree_node_base* __y = __x->_M_parent->_M_parent->_M_right;
	    if (__y && __y->_M_color == _M_red) 
	      {
		__x->_M_parent->_M_color = _M_black;
		__y->_M_color = _M_black;
		__x->_M_parent->_M_parent->_M_color = _M_red;
		__x = __x->_M_parent->_M_parent;
	      }
	    else 
	      {
		if (__x == __x->_M_parent->_M_right) 
		  {
		    __x = __x->_M_parent;
		    _Rb_tree_rotate_left(__x, __root);
		  }
		__x->_M_parent->_M_color = _M_black;
		__x->_M_parent->_M_parent->_M_color = _M_red;
		_Rb_tree_rotate_right(__x->_M_parent->_M_parent, __root);
	      }
	  }
	else 
	  {
	    _Rb_tree_node_base* __y = __x->_M_parent->_M_parent->_M_left;
	    if (__y && __y->_M_color == _M_red) 
	      {
		__x->_M_parent->_M_color = _M_black;
		__y->_M_color = _M_black;
		__x->_M_parent->_M_parent->_M_color = _M_red;
		__x = __x->_M_parent->_M_parent;
	      }
	    else 
	      {
		if (__x == __x->_M_parent->_M_left) 
		  {
		    __x = __x->_M_parent;
		    _Rb_tree_rotate_right(__x, __root);
		  }
		__x->_M_parent->_M_color = _M_black;
		__x->_M_parent->_M_parent->_M_color = _M_red;
		_Rb_tree_rotate_left(__x->_M_parent->_M_parent, __root);
	      }
	  }
      }
    __root->_M_color = _M_black;
  }
}

template <> MapTree::_Link_type MapTree::_M_create_node(const MapPair &__x)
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

/* STAND-IN: the inline std::_Rb_tree_rotate_left kept out of line, copied from stl_tree.h under another name */
void hp_rotate_left(std::_Rb_tree_node_base *x, std::_Rb_tree_node_base *&root) __asm__("_ZSt20_Rb_tree_rotate_leftPSt18_Rb_tree_node_baseRS0_");
void hp_rotate_left(std::_Rb_tree_node_base *x, std::_Rb_tree_node_base *&root)
{
    std::_Rb_tree_node_base *y = x->_M_right;
    x->_M_right = y->_M_left;
    if (y->_M_left != 0)
        y->_M_left->_M_parent = x;
    y->_M_parent = x->_M_parent;
    if (x == root)
        root = y;
    else if (x == x->_M_parent->_M_left)
        x->_M_parent->_M_left = y;
    else
        x->_M_parent->_M_right = y;
    y->_M_left = x;
    x->_M_parent = y;
}

/* STAND-IN: the inline std::_Rb_tree_rotate_right kept out of line, copied from stl_tree.h under another name */
void hp_rotate_right(std::_Rb_tree_node_base *x, std::_Rb_tree_node_base *&root) __asm__("_ZSt21_Rb_tree_rotate_rightPSt18_Rb_tree_node_baseRS0_");
void hp_rotate_right(std::_Rb_tree_node_base *x, std::_Rb_tree_node_base *&root)
{
    std::_Rb_tree_node_base *y = x->_M_left;
    x->_M_left = y->_M_right;
    if (y->_M_right != 0)
        y->_M_right->_M_parent = x;
    y->_M_parent = x->_M_parent;
    if (x == root)
        root = y;
    else if (x == x->_M_parent->_M_right)
        x->_M_parent->_M_right = y;
    else
        x->_M_parent->_M_left = y;
    y->_M_right = x;
    x->_M_parent = y;
}

