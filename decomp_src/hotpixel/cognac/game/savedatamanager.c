/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
extern "C" void *memset(void *, int, unsigned);
namespace cognac {
class SaveDataManager : public zs::util::Singleton<SaveDataManager> {
public:
    SaveDataManager();
    virtual ~SaveDataManager();
    bool hasReturnedFileList();
    bool hasReturnedUserIdList();
    bool hasReturnedFreeSize();
    bool hasReturnedError();
    int AllocateLoadBuffer(unsigned);
    int deleteLoadBuffer();
    char pad0[0x5024 - 4];
    int errorCode;
    char pad1[0x5038 - 0x5028];
    int state;
    char pad2[0x507C - 0x503C];
    char *loadBuf;
    unsigned loadSize;
    int loadFlag;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _Z41__static_initialization_and_destruction_0ii_2EEB0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager16hasReturnedValueEv);

bool SaveDataManager::hasReturnedFileList()
{
    return state == 0xC;
}

bool SaveDataManager::hasReturnedUserIdList()
{
    return state == 0xB;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager19hasReturnedFreeSizeEv);

bool SaveDataManager::hasReturnedError()
{
    return (unsigned)errorCode >= 2;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager13getLoadBufferEPPcRiS2_S2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager11getFileListERSt4listISsSaISsEE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager13getUserIdListERSt4listISsSaISsEERS1_I2tmSaIS5_EE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager11getFreeSizeERiRSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager7getInfoERSsS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager12getErrorCodeEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager18AllocateLoadBufferEi);

int SaveDataManager::deleteLoadBuffer()
{
    if (!loadBuf)
        return -1;
    delete[] loadBuf;
    loadBuf = 0;
    loadSize = 0;
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager5startEiPciS1_S1_S1_S1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager14set_param_loadEiPcS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager18set_param_listloadEi);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager14set_param_saveEPciS1_S1_S1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager21set_param_normal_saveEPcS1_iS1_S1_S1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager18set_param_listsaveEPciS1_S1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager18setUserDirNameListEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager18getUserDirNameListEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager10set_paramsEPcS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager13setReadBufferEPci);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager20set_VisualsAndSoundsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager16set_newdata_itemEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager18set_titleAndUserIdEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager20set_param_list_filesEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager22show_list_files_resultEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager16show_userId_listEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager13show_freeSizeEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager20show_systemFileParamEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager6updateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _GLOBAL__I__ZN6cognac15SaveDataManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _GLOBAL__D__ZN6cognac15SaveDataManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN2zs4util9SingletonIN6cognac15SaveDataManagerENS0_21DefaultCreationPolicyIS3_EEED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN2zs4util9SingletonIN6cognac15SaveDataManagerENS0_21DefaultCreationPolicyIS3_EEED0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZNSt4listI2tmSaIS0_EE6insertESt14_List_iteratorIS0_RS0_PS0_ERKS0_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZNSt4listI2tmSaIS0_EE14_M_create_nodeERKS0_);
