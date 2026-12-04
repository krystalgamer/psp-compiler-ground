/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
namespace cognac {
class UtilityHelper {
public:
    int getLanguageFlag();
    char pad[0x10];
    int languageFlag;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _Z41__static_initialization_and_destruction_0ii_60800);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper11setLanguageESs);

int UtilityHelper::getLanguageFlag()
{
    return languageFlag;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper21sceToUtilityErrorCodeEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper21utilityToSceErrorCodeENS0_9ErrorCodeE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper17_initErrorCodeMapEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _GLOBAL__I__ZN6cognac13UtilityHelperC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _GLOBAL__D__ZN6cognac13UtilityHelperC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE8_M_eraseEPSt13_Rb_tree_nodeIS5_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN2zs4util9SingletonIN6cognac13UtilityHelperENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN2zs4util9SingletonIN6cognac13UtilityHelperENS0_21DefaultCreationPolicyIS3_EEED0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE11lower_boundERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE13insert_uniqueESt17_Rb_tree_iteratorIS5_RS5_PS5_ERKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE13insert_uniqueERKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE9_M_insertEPSt18_Rb_tree_node_baseSD_RKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE14_M_create_nodeERKS5_);
