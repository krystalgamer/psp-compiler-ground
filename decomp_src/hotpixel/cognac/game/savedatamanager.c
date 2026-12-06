/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
#include <string>
#include <list>
template <> std::list<tm>::iterator std::list<tm>::insert(std::list<tm>::iterator, const tm &);
template <> std::list<std::string>::iterator std::list<std::string>::insert(std::list<std::string>::iterator, const std::string &);
extern "C" unsigned strlen(const char *);
extern "C" char *strncpy(char *, const char *, unsigned);
#include <algorithm>
extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int sprintf(char *, const char *, ...);
extern const char D_002E5138[], D_002E4F04[], D_002E50F8[], D_002E5114[], D_002E5054[], D_002E5070[], D_002E508C[], D_002E50A8[], D_002E50BC[], D_002E50D0[], D_002E4EF0[], D_002E4FD0[];
extern const char fn_getErrorCode[] __asm__("_ZZN6cognac15SaveDataManager12getErrorCodeEvE8__func__");
extern const char fn_show_list_files_result[] __asm__("_ZZN6cognac15SaveDataManager22show_list_files_resultEvE8__func__");
extern const char fn_show_userId_list[] __asm__("_ZZN6cognac15SaveDataManager16show_userId_listEvE8__func__");
extern const char fn_show_freeSize[] __asm__("_ZZN6cognac15SaveDataManager13show_freeSizeEvE8__func__");
extern const char D_002E5000[], D_002E500C[];
extern const char fn_set_param_normal_save[] __asm__("_ZZN6cognac15SaveDataManager21set_param_normal_saveEPcS1_iS1_S1_S1_S1_E8__func__");
extern const char D_002E4FDC[], D_002E5030[], D_002E5024[], D_002E5034[], D_002E4F58[];
extern char _icon0[], _icon1[], _pic1[], _snd0[], _icon_new[];
extern char D_00003E3C[], D_0002A000[], D_0000F54F[], D_000032FB[];
/* the original passes the number 0x3E3C; it was a label inside the soundbuf_create stub */
__asm__(".globl D_00003E3C\nD_00003E3C = 0x00003E3C");
extern char PspVagD1[] __asm__("_ZN6cognac6PspVagD1Ev");
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" { extern const char D_002E4F90[]; int sceUtilitySavedataGetStatus(); int sceUtilitySavedataUpdate(int); int sceUtilitySavedataShutdownStart(); }
namespace cognac {
class PowerLocker {
public:
    static void unlock();
};
}
namespace cognac {
class UtilityHelper : public zs::util::Singleton<UtilityHelper> {
public:
    UtilityHelper();
    virtual ~UtilityHelper();
    int sceToUtilityErrorCode(int);
    char pad[0x10];
};
}
ZS_SINGLETON_INSTANCE(cognac::UtilityHelper);
template <> void zs::util::Singleton<cognac::UtilityHelper>::destroyInstance();
namespace cognac {
struct FileLists {
    int pad[3];
    unsigned n0, n1, n2;
    char *a, *b, *c;
};
struct UserIdList {
    int pad;
    unsigned count;
    char *items;
};
struct FreeInfo {
    int a, b, size;
    char name[1];
};
struct SaveParams {
    char title[0x80], sub[0x80], detail[0x80];
    char pad[0x500 - 0x180];
    char kind;
    char pad2[3];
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
    bool flag;
    char pad0[0x5024 - 5];
    int errorCode;
    char pad1[0x5038 - 0x5028];
    int state;
    char pad2[0x5054 - 0x503C];
    int f5054[6];
    int f506C[4];
    char *loadBuf;
    unsigned loadSize;
    int dataSize;
    SaveParams params;
    char pad4[0x55D8 - 0x5088 - sizeof(SaveParams)];
    FreeInfo *freeInfo;
    void getFreeSize(int &, std::string &);
    void getInfo(std::string &, std::string &, std::string &);
    void getFileList(std::list<std::string> &);
    void getUserIdList(std::list<std::string> &, std::list<tm> &);
    void getUserDirNameList();
    void set_newdata_item();
    void show_freeSize();
    void show_systemFileParam();
    int update();
    void show_userId_list();
    void set_params(char *, char *, char *);
    void set_param_listload(int);
    void set_param_load(int, char *, char *);
    void set_param_save(char *, int, char *, char *, char *, char *);
    void set_param_listsave(char *, int, char *, char *, char *);
    void set_param_normal_save(char *, char *, int, char *, char *, char *, char *);
    int getErrorCode();
    void show_list_files_result();
    void set_VisualsAndSounds();
    void set_titleAndUserId(char *) __attribute__((noinline)); /* STAND-IN: original does not inline it into set_param_list_files */
    void set_param_list_files(char *);
    void setUserDirNameList();
    void getLoadBuffer(char **, int &, char **, char **);
    void setReadBuffer(char *, int);
    bool hasReturnedValue();
};
}
extern template class zs::util::Singleton<cognac::SaveDataManager>;
using namespace cognac;

SaveDataManager::SaveDataManager() : loadBuf(0), loadSize(0)
{
    char *c = (char *)this;
    c[4] = 0;
    *(char **)(c + 0x561C) = new char[0x1EF0];
    *(char **)(c + 0x5620) = new char[0xA0000];
    *(char **)(c + 0x5624) = new char[0x190];
    *(char **)(c + 0x56C8) = new char[0x5A0];
}

SaveDataManager::~SaveDataManager()
{
    char *c = (char *)this;
    if (hasReturnedValue())
        deleteLoadBuffer();
    delete[] *(char **)(c + 0x561C);
    delete[] *(char **)(c + 0x5620);
    delete[] *(char **)(c + 0x5624);
    delete[] *(char **)(c + 0x56C8);
}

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

void SaveDataManager::getFileList(std::list<std::string> &out)
{
    if (state == 0xC) {
        FileLists *l = *(FileLists **)((char *)this + 0x5600);
        if (l) {
            char *a = l->b;
            if (a) {
                for (unsigned i = 0; i < l->n1; i++)
                    out.push_back(std::string(a + i * 0x50 + 0x40));
            }
        }
    }
}

void SaveDataManager::getUserIdList(std::list<std::string> &names, std::list<tm> &times)
{
    if (state == 0xB) {
        UserIdList *l = *(UserIdList **)((char *)this + 0x55FC);
        for (unsigned i = 0; i < l->count; i++) {
            unsigned off = i * 0x48;
            char *e = (char *)(off + (unsigned)l->items);
            tm t;
            t.tm_mday = *(unsigned short *)(e + 0x28);
            t.tm_mon = *(unsigned short *)(e + 0x26);
            t.tm_year = *(unsigned short *)(e + 0x24);
            t.tm_hour = *(unsigned short *)(e + 0x2A);
            t.tm_min = *(unsigned short *)(e + 0x2C);
            times.push_back(t);
            names.push_back(std::string(l->items + off + 0x34));
        }
    }
}

void SaveDataManager::getFreeSize(int &size, std::string &name)
{
    if (state == 8) {
        FreeInfo *p = freeInfo;
        size = p->size;
        name.assign(p->name, strlen(p->name));
    }
}

void SaveDataManager::getInfo(std::string &a, std::string &b, std::string &c)
{
    a = params.title;
    b = params.sub;
    c = params.detail;
}

int SaveDataManager::getErrorCode()
{
    int r = 0;
    if (hasReturnedError()) {
        zs::PspZslideLog::getInstance()->log(D_002E4EF0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x9C, fn_getErrorCode, D_002E4F58, errorCode);
        r = UtilityHelper::getInstance()->sceToUtilityErrorCode(errorCode);
    }
    return r;
}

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

/* STAND-IN: a read-only INITIALISED source (a string literal in the original) lets the scheduler hoist the loads above the stores; the weak copy lives in a discarded section, the real bytes are the asm rodata */
extern const char secure[] __asm__("D_002E4FD0") __attribute__((weak, aligned(4), section(".discard.str"))) = "SECURE.BIN";
void SaveDataManager::set_param_load(int size, char *name, char *userId)
{
    set_titleAndUserId(userId);
    if (name) { unsigned n = strlen(name); unsigned m = 12; strncpy((char *)f506C, name, std::min(n, m)); } else __builtin_memcpy(f506C, secure, 11);
    if (!loadBuf) {
        loadBuf = new char[size];
        loadSize = size;
        memset(loadBuf, 0, size);
    }
    memset((char *)this + 0x5088, 0, 0x504);
    set_VisualsAndSounds();
}

void SaveDataManager::set_param_listload(int size)
{
    char *c = (char *)this;
    memcpy(c + 0x5044, D_002E4FDC, 9);
    c[0x504D] = 0;
    setUserDirNameList();
    if (!loadBuf) {
        loadBuf = new char[size];
        loadSize = size;
        memset(loadBuf, 0, size);
    }
    memcpy(f506C, D_002E4FD0, 0xB);
    memset(c + 0x5088, 0, 0x504);
    set_VisualsAndSounds();
}

void SaveDataManager::set_param_save(char *buf, int size, char *userId, char *a, char *b, char *c)
{
    set_titleAndUserId(userId);
    memcpy(f506C, D_002E4FD0, 0xB);
    setReadBuffer(buf, size);
    set_params(a, b, c);
    set_VisualsAndSounds();
    set_newdata_item();
}

void SaveDataManager::set_param_normal_save(char *name, char *buf, int size, char *userId, char *a, char *b, char *c)
{
    set_titleAndUserId(userId);
    const char *s = D_002E5000;
    if (name)
        s = name;
    zs::PspZslideLog::getInstance()->log(D_002E500C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x16D, fn_set_param_normal_save, D_002E4F58, s);
    memcpy(f506C, s, strlen(s));
    setReadBuffer(buf, size);
    set_params(a, b, c);
    set_VisualsAndSounds();
    set_newdata_item();
}

void SaveDataManager::set_param_listsave(char *buf, int size, char *a, char *b, char *c)
{
    char *p = (char *)this;
    memcpy(p + 0x5044, D_002E4FDC, 9);
    p[0x504D] = 0;
    setUserDirNameList();
    memcpy(f506C, D_002E4FD0, 0xB);
    setReadBuffer(buf, size);
    set_params(a, b, c);
    set_VisualsAndSounds();
    set_newdata_item();
}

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

void SaveDataManager::set_params(char *a, char *b, char *d)
{
    SaveParams *p = &params;
    memcpy(p->title, a, strlen(a));
    memcpy(p->sub, b, strlen(b));
    memcpy(p->detail, d, strlen(d));
    p->kind = 5;
}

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

void SaveDataManager::set_VisualsAndSounds()
{
    char *c = (char *)this;
    *(char * *)(c + 0x558C) = _icon0;
    *(int *)(c + 0x5590) = (int)D_00003E3C;
    *(int *)(c + 0x55B0) = (int)D_0000F54F;
    *(int *)(c + 0x5594) = (int)D_00003E3C;
    *(char * *)(c + 0x55AC) = _pic1;
    *(int *)(c + 0x55A0) = (int)D_0002A000;
    *(int *)(c + 0x55B4) = (int)D_0000F54F;
    *(char * *)(c + 0x559C) = _icon1;
    *(int *)(c + 0x55A4) = (int)D_0002A000;
    *(char * *)(c + 0x55BC) = _snd0;
    *(int *)(c + 0x55C0) = (int)(PspVagD1 + 4);
    *(int *)(c + 0x55C4) = (int)(PspVagD1 + 4);
}

void SaveDataManager::set_newdata_item()
{
    char *c = (char *)this;
    *(char **)(c + 0x5608) = _icon_new;
    *(char **)(c + 0x560C) = D_000032FB;
    *(char **)(c + 0x5610) = D_000032FB;
    *(const char **)(c + 0x5618) = D_002E4F58;
    *(int *)(c + 0x5614) = 0;
    *(char **)(c + 0x55CC) = c + 0x5608;
}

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

void SaveDataManager::set_param_list_files(char *userId)
{
    char *c = (char *)this;
    set_titleAndUserId(userId);
    *(int *)(c + 0x5628) = 99;
    *(int *)(c + 0x562C) = 0x2000;
    *(int *)(c + 0x5630) = 5;
    memset(*(char **)(c + 0x561C), 0, 0x1EF0);
    memset(*(char **)(c + 0x5620), 0, 0xA0000);
    memset(*(char **)(c + 0x5624), 0, 0x190);
    *(char **)(c + 0x5640) = *(char **)(c + 0x561C);
    *(char **)(c + 0x5644) = *(char **)(c + 0x5620);
    *(char **)(c + 0x5648) = *(char **)(c + 0x5624);
    *(char **)(c + 0x5600) = c + 0x5628;
}

void SaveDataManager::show_list_files_result()
{
    if (state == 0xC) {
        FileLists *l = *(FileLists **)((char *)this + 0x5600);
        if (l) {
            zs::PspZslideLog::getInstance()->log(D_002E5054, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x21A, fn_show_list_files_result, D_002E4F58, l->n0);
            zs::PspZslideLog::getInstance()->log(D_002E5070, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x21B, fn_show_list_files_result, D_002E4F58, l->n1);
            zs::PspZslideLog::getInstance()->log(D_002E508C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x21C, fn_show_list_files_result, D_002E4F58, l->n2);
            char *a = l->a, *b = l->b, *c = l->c;
            if (a) {
                for (unsigned i = 0; i < l->n0; i++)
                    zs::PspZslideLog::getInstance()->log(D_002E50A8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x224, fn_show_list_files_result, D_002E4F58, i, a + i * 0x50 + 0x40);
            }
            if (b) {
                for (unsigned i = 0; i < l->n1; i++)
                    zs::PspZslideLog::getInstance()->log(D_002E50BC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x22B, fn_show_list_files_result, D_002E4F58, i, b + i * 0x50 + 0x40);
            }
            if (c) {
                for (unsigned i = 0; i < l->n2; i++)
                    zs::PspZslideLog::getInstance()->log(D_002E50D0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x232, fn_show_list_files_result, D_002E4F58, i, c + i * 0x50 + 0x40);
            }
        }
    }
}

void SaveDataManager::show_userId_list()
{
    if (state == 0xB) {
        UserIdList *l = *(UserIdList **)((char *)this + 0x55FC);
        zs::PspZslideLog::getInstance()->log(D_002E50F8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x23E, fn_show_userId_list, D_002E4F58, l->count);
        for (unsigned i = 0; i < l->count; i++)
            zs::PspZslideLog::getInstance()->log(D_002E5114, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x241, fn_show_userId_list, D_002E4F58, l->items + i * 0x48 + 0x34);
    }
}

void SaveDataManager::show_freeSize()
{
    if (state == 8)
        zs::PspZslideLog::getInstance()->log(D_002E5138, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x24A, fn_show_freeSize, D_002E4F58, freeInfo->name);
}

void SaveDataManager::show_systemFileParam()
{
    zs::PspZslideLog::getInstance()->log("title of the game : %s", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x251, __func__, D_002E4F58, (char *)this + 0x5088);
    zs::PspZslideLog::getInstance()->log("data title : %s", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x252, __func__, D_002E4F58, (char *)this + 0x5108);
    zs::PspZslideLog::getInstance()->log("detail : %s", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E4F04, 0x253, __func__, D_002E4F58, (char *)this + 0x5188);
}

int SaveDataManager::update()
{
    int r;
    switch (sceUtilitySavedataGetStatus()) {
    case 2:
        r = sceUtilitySavedataUpdate(2);
        if (r) {
            zs::PspZslideLog::getInstance()->log("sceUtilitySavedataUpdate failed - 0x%X\n", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E4F04, 0x263, __func__, D_002E4F90, r);
            PowerLocker::unlock();
        }
        break;
    case 3:
        r = sceUtilitySavedataShutdownStart();
        if (r) {
            zs::PspZslideLog::getInstance()->log("sceUtilitySavedataShutdownStart failed - 0x%X\n", zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E4F04, 0x26C, __func__, D_002E4F90, r);
            PowerLocker::unlock();
        } else {
            flag = true;
        }
        show_systemFileParam();
        break;
    case 0:
        if (flag) {
            flag = false;
            PowerLocker::unlock();
            return 1;
        }
        break;
    case 1:
    case 4:
    default:
        break;
    }
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_2EEB0\n_Z41__static_initialization_and_destruction_0ii_2EEB0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15SaveDataManagerC2Ev\n_GLOBAL__I__ZN6cognac15SaveDataManagerC2Ev = _GLOBAL__I__ZN6cognac15SaveDataManagerC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac15SaveDataManagerC2Ev\n_GLOBAL__D__ZN6cognac15SaveDataManagerC2Ev = _GLOBAL__D__ZN6cognac15SaveDataManagerC2Ev__asm\n");
}
