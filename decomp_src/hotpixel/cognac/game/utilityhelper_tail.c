/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
namespace cognac {
class UtilityHelper {
public:
    enum ErrorCode { ERR_NONE = 0 };
};
}
typedef std::pair<const int, cognac::UtilityHelper::ErrorCode> CodePair;
typedef std::_Rb_tree<int, CodePair, std::_Select1st<CodePair>, std::less<int>, std::allocator<CodePair> > CodeTree;

template <> void CodeTree::_M_erase(_Link_type);
template <> CodeTree::iterator CodeTree::find(const int &);
template <> CodeTree::iterator CodeTree::lower_bound(const int &);
template <> CodeTree::iterator CodeTree::insert_unique(CodeTree::iterator, const CodePair &);
template <> std::pair<CodeTree::iterator, bool> CodeTree::insert_unique(const CodePair &);
template <> CodeTree::iterator CodeTree::_M_insert(_Rb_tree_node_base *, _Rb_tree_node_base *, const CodePair &);
template <> CodeTree::_Link_type CodeTree::_M_create_node(const CodePair &);

template <> void CodeTree::_M_erase(_Link_type __x)
{
    while (__x != 0) {
        _M_erase(_S_right(__x));
        _Link_type __y = _S_left(__x);
        destroy_node(__x);
        __x = __y;
    }
}

template <> CodeTree::iterator CodeTree::find(const int &__k)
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
