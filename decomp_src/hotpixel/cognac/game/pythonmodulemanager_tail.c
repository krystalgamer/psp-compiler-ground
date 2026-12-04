/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
#include <algorithm>
typedef __gnu_cxx::__normal_iterator<const char *, std::string> CStrIter;
typedef __gnu_cxx::__normal_iterator<char *, std::string> StrIter;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager_tail", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE11lower_boundERS1_);

namespace std {
template <> StrIter transform<CStrIter, StrIter, int (*)(int)>(CStrIter first, CStrIter last, StrIter result, int (*op)(int))
{
    for (; first != last; ++first, ++result)
        *result = op(*first);
    return result;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager_tail", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE13insert_uniqueESt17_Rb_tree_iteratorIS4_RS4_PS4_ERKS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager_tail", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE13insert_uniqueERKS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager_tail", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager_tail", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE9_M_insertEPSt18_Rb_tree_node_baseSC_RKS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager_tail", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE14_M_create_nodeERKS4_);

