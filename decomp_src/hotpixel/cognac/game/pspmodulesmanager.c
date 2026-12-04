/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
extern "C" {
int sceUtilityLoadModule(int);
int sceUtilityUnloadModule(int);
extern const char D_002DFD48[], D_002DFD9C[], D_002DFE94[];
extern const char D_002DFF44[], D_002DFF74[], D_002DFF88[], D_002DFFD4[];
extern const char D_002E002C[], D_002E0058[], D_002E0070[], D_002E00C0[], D_002E010C[], D_002E0130[];
extern const char fn_netLoad[] __asm__("_ZZN6cognac17PspModulesManager7netLoadEvE8__func__");
extern const char fn_netUnload[] __asm__("_ZZN6cognac17PspModulesManager9netUnloadEvE8__func__");
}
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class PspModulesManager : public zs::util::Singleton<PspModulesManager> {
public:
    PspModulesManager();
    virtual ~PspModulesManager();
    int netLoad();
    int netUnload();
    int pad[3];
    int netRefCount;
};
}
namespace cognac {
class PspP2pNetwork : public zs::util::Singleton<PspP2pNetwork> {
public:
    virtual ~PspP2pNetwork();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pNetwork);
ZS_SINGLETON_INSTANCE(cognac::PspModulesManager);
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
int PspModulesManager::netUnload()
{
    if (netRefCount == 0) {
        zs::PspZslideLog::getInstance()->log(D_002E010C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DFD48, 0x96, fn_netUnload, D_002E0130);
        return -1;
    }
    if (--netRefCount != 0) {
        zs::PspZslideLog::getInstance()->log(D_002E002C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DFD48, 0x9C, fn_netUnload, D_002DFD9C, netRefCount);
        return 0;
    }
    int r = sceUtilityUnloadModule(0x101);
    if (r) {
        zs::PspZslideLog::getInstance()->log(D_002E00C0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DFD48, 0xA5, fn_netUnload, D_002DFE94, r);
        return -1;
    }
    r = sceUtilityUnloadModule(0x100);
    if (r) {
        zs::PspZslideLog::getInstance()->log(D_002E0070, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DFD48, 0xAC, fn_netUnload, D_002DFE94, r);
        return -1;
    }
    zs::PspZslideLog::getInstance()->log(D_002E0058, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DFD48, 0xB0, fn_netUnload, D_002DFD9C);
    return 0;
}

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
