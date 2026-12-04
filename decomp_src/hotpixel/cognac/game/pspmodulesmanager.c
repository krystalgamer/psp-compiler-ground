/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> {
public:
    virtual ~PspP2pNetwork();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pNetwork);
template <> void zs::util::Singleton<cognac::PspP2pNetwork>::destroyInstance();
namespace cognac {
class PspP2pMatchingRoom : public zs::util::Singleton<PspP2pMatchingRoom> {
public:
    virtual ~PspP2pMatchingRoom();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pMatchingRoom);
template <> void zs::util::Singleton<cognac::PspP2pMatchingRoom>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _Z41__static_initialization_and_destruction_0ii_72E4);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManagerD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager6avLoadENS0_10AVModuleIDE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager8avUnloadENS0_10AVModuleIDE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager7netLoadEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager9netUnloadEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN6cognac17PspModulesManager14loadAllModulesEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _GLOBAL__I__ZN6cognac17PspModulesManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _GLOBAL__D__ZN6cognac17PspModulesManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE8_M_eraseEPSt13_Rb_tree_nodeIS2_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE11lower_boundERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE13insert_uniqueESt17_Rb_tree_iteratorIS2_RS2_PS2_ERKS2_);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE13insert_uniqueERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt22_Rb_tree_base_iterator12_M_decrementEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN2zs4util9SingletonIN6cognac17PspModulesManagerENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZN2zs4util9SingletonIN6cognac17PspModulesManagerENS0_21DefaultCreationPolicyIS3_EEED0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE9_M_insertEPSt18_Rb_tree_node_baseSA_RKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZSt18_Rb_tree_rebalancePSt18_Rb_tree_node_baseRS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZNSt8_Rb_treeIiSt4pairIKiiESt10_Select1stIS2_ESt4lessIiESaIS2_EE14_M_create_nodeERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZSt20_Rb_tree_rotate_leftPSt18_Rb_tree_node_baseRS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspmodulesmanager", _ZSt21_Rb_tree_rotate_rightPSt18_Rb_tree_node_baseRS0_);
