/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace std {
enum _Rb_tree_color { _M_red = false, _M_black = true };
struct _Rb_tree_node_base {
    _Rb_tree_color _M_color;
    _Rb_tree_node_base *_M_parent, *_M_left, *_M_right;
};
void _Rb_tree_rotate_left(_Rb_tree_node_base *, _Rb_tree_node_base *&);
void _Rb_tree_rotate_right(_Rb_tree_node_base *, _Rb_tree_node_base *&);
}
namespace cognac { class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> { public: PspP2pNetwork(); virtual ~PspP2pNetwork(); }; }
ZS_SINGLETON_INSTANCE(cognac::PspP2pNetwork);
namespace cognac { class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> { public: PspP2pMatchingRoom(); virtual ~PspP2pMatchingRoom(); }; }
ZS_SINGLETON_INSTANCE(cognac::PspP2pMatchingRoom);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE8_M_eraseEPSt13_Rb_tree_nodeIS2_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE11lower_boundERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE13insert_uniqueESt17_Rb_tree_iteratorIS2_RS2_PS2_ERKS2_);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE13insert_uniqueERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt22_Rb_tree_base_iterator12_M_decrementEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZN2zs4util9SingletonIN6cognac17PspModulesManagerENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZN2zs4util9SingletonIN6cognac17PspModulesManagerENS0_21DefaultCreationPolicyIS3_EEED0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE9_M_insertEPSt18_Rb_tree_node_baseSA_RKS2_);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE14_M_create_nodeERKS2_);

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
