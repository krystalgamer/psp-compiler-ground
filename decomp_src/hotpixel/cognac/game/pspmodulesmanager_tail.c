/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZSt18_Rb_tree_rebalancePSt18_Rb_tree_node_baseRS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE14_M_create_nodeERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZSt20_Rb_tree_rotate_leftPSt18_Rb_tree_node_baseRS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager_tail", _ZSt21_Rb_tree_rotate_rightPSt18_Rb_tree_node_baseRS0_);
