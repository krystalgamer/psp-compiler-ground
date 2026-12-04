/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include "zs_singleton.h"
#include <string>
extern "C" unsigned strlen(const char *);
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int sprintf(char *, const char *, ...);
extern const char D_002E4FDC[], D_002E5030[], D_002E5024[], D_002E5034[], D_002E4F58[];
extern char _icon0[], _icon1[], _pic1[], _snd0[], _icon_new[];
extern char D_00003E3C[], D_0002A000[], D_0000F54F[], D_000032FB[];
extern char PspVagD1[] __asm__("_ZN6cognac6PspVagD1Ev");
namespace cognac {
struct FreeInfo {
    int a, b, size;
    char name[1];
};
class SaveDataManager : public zs::util::Singleton<SaveDataManager> {
public:
    SaveDataManager();
    virtual ~SaveDataManager();
    bool hasReturnedFileList();
    bool hasReturnedUserIdList();
    bool hasReturnedFreeSize();
    bool hasReturnedError();
    int AllocateLoadBuffer(int);
    int deleteLoadBuffer();
    char pad0[0x5024 - 4];
    int errorCode;
    char pad1[0x5038 - 0x5028];
    int state;
    char pad2[0x5054 - 0x503C];
    int f5054[6];
    int f506C[4];
    char *loadBuf;
    unsigned loadSize;
    int dataSize;
    char pad4[0x55D8 - 0x5088];
    FreeInfo *freeInfo;
    void getFreeSize(int &, std::string &);
    void getUserDirNameList();
    void set_newdata_item();
    void set_VisualsAndSounds();
    void set_titleAndUserId(char *) __attribute__((noinline)); /* STAND-IN: original does not inline it into set_param_list_files */
    void set_param_list_files(char *);
    void setUserDirNameList();
    void getLoadBuffer(char **, int &, char **, char **);
    void setReadBuffer(char *, int);
    bool hasReturnedValue();
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _Z41__static_initialization_and_destruction_0ii_2EEB0);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManagerD0Ev);

bool SaveDataManager::hasReturnedValue()
{
    if (dataSize) {
        int s = state;
        if (s == 2 || s == 4)
            return true;
        if (s == 0x10)
            return true;
        if (s == 3)
            return true;
        if (s == 5)
            return true;
    }
    deleteLoadBuffer();
    return false;
}

bool SaveDataManager::hasReturnedFileList()
{
    return state == 0xC;
}

bool SaveDataManager::hasReturnedUserIdList()
{
    return state == 0xB;
}

bool SaveDataManager::hasReturnedFreeSize()
{
    return state == 8;
}

bool SaveDataManager::hasReturnedError()
{
    return (unsigned)errorCode >= 2;
}

void SaveDataManager::getLoadBuffer(char **buf, int &size, char **a, char **b)
{
    *buf = loadBuf;
    if (b)
        *b = (char *)f506C;
    size = dataSize;
    if (a)
        *a = (char *)f5054;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager11getFileListERSt4listISsSaISsEE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager13getUserIdListERSt4listISsSaISsEERS1_I2tmSaIS5_EE);

void SaveDataManager::getFreeSize(int &size, std::string &name)
{
    if (state == 8) {
        FreeInfo *p = freeInfo;
        size = p->size;
        name.assign(p->name, strlen(p->name));
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager7getInfoERSsS1_S1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager12getErrorCodeEv);

int SaveDataManager::AllocateLoadBuffer(int n)
{
    if (loadBuf)
        return -1;
    loadBuf = new char[n];
    loadSize = n;
    memset(loadBuf, 0, n);
    return 0;
}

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

void SaveDataManager::setUserDirNameList()
{
    char *c = (char *)this;
    for (int i = 0; i < 20; i++)
        sprintf(c + 5 + i * 20, D_002E5024, i);
    *(char **)(c + 0x5068) = c + 5;
    c[0x195] = 0;
}

void SaveDataManager::getUserDirNameList()
{
    char *c = (char *)this;
    memcpy(c + 0x5044, D_002E4FDC, 9);
    c[0x504D] = 0;
    memcpy(c + 0x5054, D_002E5030, 1);
    *(char **)(c + 0x55FC) = c + 0x56BC;
    *(int *)(c + 0x56C4) = *(int *)(c + 0x56C8);
    *(int *)(c + 0x56BC) = 0x14;
    c[0x5055] = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager10set_paramsEPcS1_S1_);

void SaveDataManager::setReadBuffer(char *src, int n)
{
    if (!loadBuf) {
        loadBuf = new char[n];
        loadSize = n;
        memset(loadBuf, 0, n);
        memcpy(loadBuf, src, n);
        dataSize = n;
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager20set_VisualsAndSoundsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/savedatamanager", _ZN6cognac15SaveDataManager16set_newdata_itemEv);

void SaveDataManager::set_titleAndUserId(char *userId)
{
    const char *title = D_002E4FDC;
    const char *u = D_002E5034;
    if (userId)
        u = userId;
    int n = strlen(title);
    memcpy((char *)this + 0x5044, title, n);
    ((char *)(n + (unsigned)this))[0x5044] = 0;
    n = strlen(u);
    memcpy((char *)this + 0x5054, u, n);
    ((char *)(n + (unsigned)this))[0x5054] = 0;
}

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
