/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
namespace cognac {
class PspP2pGameMode : public zs::util::Singleton<PspP2pGameMode> {
public:
    virtual ~PspP2pGameMode();
};
}
ZS_SINGLETON_INSTANCE(cognac::PspP2pGameMode);
template <> void zs::util::Singleton<cognac::PspP2pGameMode>::destroyInstance();
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z41__static_initialization_and_destruction_0ii_1320C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z15p2pnetwork_initP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z17p2pnetwork_finishP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z17p2pnetwork_updateP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z22p2pnetwork_addObserverP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z25p2pnetwork_removeObserverP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z26p2pnetwork_checkNetModulesP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z24p2pnetwork_connectToRoomP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z18p2pnetwork_setModeP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z28p2pnetwork_setPlaylistParamsP7_objectS0_S0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z23p2pnetwork_getPeersListP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z29p2pnetwork_disconnectFromRoomP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z21p2pnetwork_acceptPeerP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z21p2pnetwork_refusePeerP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z22p2pnetwork_getPeerNameP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z24p2pnetwork_getPlayerNameP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z29p2pnetwork_getUnicodePeerNameP7_objectS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z21p2pnetwork_createGameP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z19p2pnetwork_joinGameP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z22p2pnetwork_sendMessageP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _Z29p2pnetwork_disconnectFromGameP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _ZN6cognac14initp2pnetworkEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _GLOBAL__I__ZN6cognac14initp2pnetworkEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _GLOBAL__D__ZN6cognac14initp2pnetworkEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _ZNSt6vectorItSaItEE7reserveEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/p2pnetwork_init", _ZNSt6vectorItSaItEE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPtS1_EERKt);

template <> void zs::util::Singleton<cognac::PspP2pGameMode>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
