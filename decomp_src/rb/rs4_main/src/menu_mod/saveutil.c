/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
extern signed char D_0011AB50;
void ShowResult();
unsigned int sceUtilitySavedataGetStatus();                  /* extern */
M2C_UNK sceUtilitySavedataShutdownStart();          /* extern */
M2C_UNK sceUtilitySavedataUpdate(int);              /* extern */
extern unsigned char _secure_file_id;
extern int D_0011B078;
extern int D_0011B628;
extern int D_0011B054;

extern unsigned char savedata_param;
extern unsigned int g_utilityType;
void SetData_InitBase();
M2C_UNK sceUtilitySavedataInitStart(void *);        /* extern */
int FreeData_Normal(int, void *);char *strcpy(char *d, const char *s);

extern unsigned char D_00103954;
void *_memAllocZero();

extern int l_atSaveRes[];
typedef struct { void *buf; int bufSize; int size; int unk; } SaveFDIcon0;
typedef struct { char pad[0x584]; SaveFDIcon0 d; } SavePIcon0;
typedef struct { void *data; int size; } SaveDatIcon0;
SaveDatIcon0 *resGetDatLocal();

typedef struct { void *buf; int bufSize; int size; int unk; } SaveFDPic1;
typedef struct { char pad[0x5A4]; SaveFDPic1 d; } SavePPic1;

typedef struct { void *buf; int bufSize; int size; int unk; } SaveFDIcon1;
typedef struct { char pad[0x594]; SaveFDIcon1 d; } SavePIcon1;

typedef struct { void *buf; int bufSize; int size; int unk; } SaveFDSnd0;
typedef struct { char pad[0x5B4]; SaveFDSnd0 d; } SavePSnd0;

int UtilGetMessageLang();
int UtilGetAssign();
void *memset(void *s, int c, unsigned int n);

int UtilityUnlink();
void gameEnSoftReset(void);
void *localeGetRegionCntx();
unsigned int strlen(const char *);
void *memcpy(void *, const void *, unsigned long);
extern unsigned char D_00104098;
typedef struct { char pad[0x80]; int f80; int f84; int f88; int f8C; } SaveGameCntx;
SaveGameCntx *gameGetCntx();
char *saveGetAccountData(int);
int saveGetData(int, int, int, void *);
int saveSetData(int, int, int, void *);
typedef struct { int f0; int f4; int f8; } SaveShift;
extern SaveShift l_tSHIFT;
extern int D_0011B058;
int _memFree();
int memcmp(const void *, const void *, unsigned int);

void consPrintf(const char *fmt, ...);
int SetData_Normal(int mode, char *p);
void FreeData_Sizes(int a);
void SetData_Paramsfo_String(int arg0, int mode) {
    signed char *temp_s2;

    temp_s2 = arg0 + 0x80;
    strcpy(temp_s2, &D_0011AB50);
    strcpy(arg0 + 0x100, &D_0011AB50 + 0x80);
    strcpy(arg0 + 0x180, &D_0011AB50 + 0x100);
    M2C_FIELD(temp_s2, unsigned char *, 0x500) = (unsigned char) M2C_FIELD(localeGetRegionCntx(), unsigned char *, 4);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103954);

void SetData_GameData(char *p, int mode)
{
	void *d = _memAllocZero(0x14B0, &D_00103954, 0x81);
	SaveGameCntx *g;
	if (d == NULL)
		consPrintf("cassert : %s %d : %s : %s\n", &D_00103954, 0x82, "SetData_GameData", "pSaveData");
	g = gameGetCntx();
	l_tSHIFT.f8 = (*(unsigned int *)(saveGetAccountData(g->f8C) + 0x14A0) >> 1) & 1;
	*(unsigned int *)(saveGetAccountData(g->f8C) + 0x14A0) |= 2;
	saveGetData(g->f88, g->f8C, 0x140962, d);
	*(void **)(p + 0x74) = d;
	*(int *)(p + 0x78) = 0x14B0;
	*(int *)(p + 0x7C) = 0x14B0;
}

typedef struct { unsigned b0:1; unsigned shift:1; unsigned rest:30; } SaveAccBits;
int FreeData_GameData(p)
	char *p;
{
	SaveGameCntx *g = gameGetCntx();
	if (*(int *)(p + 0x1C) == 0 || (*(int *)(p + 0x1C) == 2 && *(int *)(p + 0x5CC) == 0)) {
		consPrintf("save ok backup update\n");
		saveSetData(g->f88, 2, 0x140962, *(void **)(p + 0x74));
	} else {
		consPrintf("save ng result = %x\n", *(int *)(p + 0x1C));
		((SaveAccBits *)(saveGetAccountData(g->f8C) + 0x14A0))->shift = D_0011B058;
	}
	_memFree(*(void **)(p + 0x74), &D_00103954, 0x9F);
}

void SetData_GameBuf(char *p)
{
	*(void **)(p + 0x74) = _memAllocZero(0x80000, &D_00103954, 0xA6);
	*(int *)(p + 0x78) = 0x80000;
}

typedef struct { int d[0x14B0 / 4]; } SaveAccData;
void FreeData_GameBuf(char *p)
{
	SaveGameCntx *g, *g2;
	SaveAccData *buf, *acc;
	int r;
	if (*(int *)(p + 0x1C) == 0 || (*(int *)(p + 0x1C) == 2 && *(int *)(p + 0x5CC) == 0)) {
		if (l_tSHIFT.f0 != 0x1000000) {
			g = gameGetCntx();
			saveSetData(g->f88, g->f8C, 0x140962, *(void **)(p + 0x74));
			saveSetData(g->f88, 2, 0x140962, *(void **)(p + 0x74));
		} else {
			g2 = gameGetCntx();
			buf = _memAllocZero(0x14B0, &D_00103954, 0xBE);
			acc = (SaveAccData *)saveGetAccountData(2);
			*buf = *acc;
			saveSetData(g2->f88, 2, 0x140962, *(void **)(p + 0x74));
			r = memcmp(buf, acc, 0x14B0);
			*acc = *buf;
			_memFree(buf, &D_00103954, 0xCC);
			l_tSHIFT.f4 = r == 0 ? 1 : 2;
		}
		consPrintf("load ok result=%d/%d\n", *(int *)(p + 0x1C), D_0011B054);
	} else {
		consPrintf("load ng result = %x\n", *(int *)(p + 0x1C));
	}
	_memFree(*(void **)(p + 0x74), &D_00103954, 0xD8);
}

void SetData_Icon0Buf(void *p) {
}

void SetData_Icon1Buf(void *p) {
}

void SetData_Pic1Buf(void *p) {
}

void SetData_Snd0Buf(void *p) {
}

void SetData_Icon0(SavePIcon0 *p, int mode)
{
	SaveDatIcon0 *r;
	r = resGetDatLocal(l_atSaveRes[0], l_atSaveRes[1]);
	p->d.buf = r->data;
	p->d.bufSize = r->size;
	p->d.size = r->size;
}

void SetData_Pic1(SavePPic1 *p, int mode)
{
	SaveDatIcon0 *r;
	r = resGetDatLocal(l_atSaveRes[0], l_atSaveRes[3]);
	p->d.buf = r->data;
	p->d.bufSize = r->size;
	p->d.size = r->size;
}

void SetData_Icon1(SavePIcon1 *p, int mode)
{
	SaveDatIcon0 *r;
	if (l_atSaveRes[2] < 0)
		return;
	r = resGetDatLocal(l_atSaveRes[0], l_atSaveRes[2]);
	p->d.buf = r->data;
	p->d.bufSize = r->size;
	p->d.size = r->size;
}

void SetData_Snd0(SavePSnd0 *p, int mode)
{
	SaveDatIcon0 *r;
	r = resGetDatLocal(l_atSaveRes[0], l_atSaveRes[4]);
	p->d.buf = r->data;
	p->d.bufSize = r->size;
	p->d.size = r->size;
}

M2C_UNK *Get_Savedata(void) {
    return &savedata_param;
}

void SetUtilityType(unsigned int arg0) {
    if (arg0 < 3U) {
        g_utilityType = arg0;
    }
}

void UtilityNone(void) {
    SetUtilityType(2);
}

int Savedata_Update(void) {
    unsigned int temp_v0;

    temp_v0 = sceUtilitySavedataGetStatus();
    switch (temp_v0) {
    case 2:
        sceUtilitySavedataUpdate(M2C_FIELD(gameGetCntx(), int *, 0x80) + 1);
        break;
    case 3:
        sceUtilitySavedataShutdownStart();
        ShowResult();
        break;
    case 0:
        UtilityNone();
        /* fallthrough */
    case 1:
    case 4:
        break;
    }
    return 0;
}

void SetData_InitBase(int *p, int a)
{
	p[0] = a;
	p[1] = UtilGetMessageLang();
	p[2] = UtilGetAssign();
	p[3] = 0x15;
	p[4] = 0x17;
	p[5] = 0x16;
	p[6] = 0x14;
}

void Copy_SecureFileId(int arg0) {
    int var_a1;
    unsigned char *temp_v1;
    unsigned char temp_a0;

    var_a1 = 0;
    do {
        temp_a0 = *(var_a1 + &_secure_file_id);
        temp_v1 = arg0 + var_a1;
        var_a1 += 1;
        *temp_v1 = temp_a0;
    } while (var_a1 < 0x10);
}

void MakeMode(int m, char *s, int n)
{
	if (n >= 11) {
		s[0] = '-';
		s[1] = (m & 0x100) ? 'r' : '-';
		s[2] = (m & 0x80) ? 'w' : '-';
		s[3] = (m & 0x40) ? 'x' : '-';
		s[4] = (m & 0x20) ? 'r' : '-';
		s[5] = (m & 0x10) ? 'w' : '-';
		s[6] = (m & 0x8) ? 'x' : '-';
		s[7] = (m & 0x4) ? 'r' : '-';
		s[8] = (m & 0x2) ? 'w' : '-';
		s[9] = (m & 0x1) ? 'x' : '-';
		s[10] = 0;
	}
}

typedef struct { const char *name[23]; } SaveTypeNames;
extern const SaveTypeNames D_00103B98;
extern const char D_00103BF4[];
int snprintf(char *, unsigned int, const char *, ...);
void GetTypeName(int type, char *buf, unsigned int n)
{
	SaveTypeNames t = D_00103B98;
	snprintf(buf, n, D_00103BF4, t.name[type]);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", _secure_file_id);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A2C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A38);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A44);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A4C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A54);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A60);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A6C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A78);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A80);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A88);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103A94);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103AA4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103AB4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103AC0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103ADC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103AF8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B0C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B20);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B34);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B48);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B60);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B78);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B88);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103B98);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00103BF4);

typedef struct { unsigned int cluster, freeCluster, freeKB; char freeStr[8]; } SrMsFree;
typedef struct { char titleId[16]; char userId[20]; unsigned int cluster, sizeKB; char sizeStr[8]; unsigned int size32KB; char size32Str[8]; } SrMsData;
typedef struct { unsigned int cluster, sizeKB; char sizeStr[8]; unsigned int size32KB; char size32Str[8]; } SrUtilData;
typedef struct { unsigned short year, month, day, hour, minute, second; unsigned int usec; } SrTime;
typedef struct { int mode; SrTime t[3]; char name[20]; } SrIdEntry;
typedef struct { unsigned int max, count; SrIdEntry *entries; } SrIdList;
typedef struct { int mode; int pad; long long size; SrTime ct, at, mt; char name[16]; } SrFileEntry;
typedef struct { unsigned int maxSecure, maxNormal, maxSystem, secureCount, normalCount, systemCount; SrFileEntry *secure, *normal, *system; } SrFileList;
typedef struct { int nList; void *list; unsigned int a, b, cluster, freeCluster, freeKB; char freeStr[8]; unsigned int needKB; char needStr[8]; unsigned int overKB; char overStr[8]; } SrSizeInfo;
typedef struct {
	char base[0x1C];
	int result;
	char base2[0x10];
	int type;
	unsigned int bind;
	unsigned int overWriteMode;
	char titleId[16];
	char userId[20];
	void *pUserIds;
	char fileName[16];
	void *pDataBuf;
	unsigned int dataBufSize;
	unsigned int dataFileSize;
	char title[128];
	char savedataTitle[128];
	char detail[1024];
	unsigned char parentalLev;
	char pad581[3];
	unsigned int icon0[4];
	unsigned int icon1[4];
	unsigned int pic1[4];
	unsigned int snd0[4];
	void *pNewData;
	unsigned int initFocus;
	int abortedStatus;
	SrMsFree *pMs;
	SrMsData *pMsData;
	SrUtilData *pUtilityData;
	char key[16];
	unsigned int secureVersion;
	int multiStatus;
	SrIdList *pIdList;
	SrFileList *pFileList;
	SrSizeInfo *pSizeInfo;
} SrParam;
int sprintf(char *, const char *, ...);
char *strcat(char *, const char *);
unsigned int strlen(const char *);
#define SR_PRINT(...) { char s_[256]; sprintf(s_, __VA_ARGS__); consPrintf("%s\n", s_); }
#define SR_IS_LOAD(t) ((t) == 0 || (t) == 2 || (t) == 4 || (t) == 0xF || (t) == 0x10)
#define SR_IS_SAVE(t) ((t) == 1 || (t) == 3 || (t) == 5 || (t) == 0x11 || (t) == 0x12 || (t) == 0xD || (t) == 0xE)
void ShowResult(void)
{
	SrParam *p = (SrParam *)Get_Savedata();
	int result = p->result;
	char msg[256];
	unsigned int i;

	GetTypeName(p->type, msg, sizeof(msg));
	consPrintf("%s\n", msg);
	consPrintf("%s\n", "---------- savedata result ----------");
	SR_PRINT("result = 0x%08x", p->result);
	if (result < 0 && p->type != 8 && p->type != 0x16)
		return;
	if (result == 1) {
		consPrintf("%s\n", "user canceled.");
		return;
	}
	{
		int bind = p->bind & 3;
		char msg2[16];
		if (bind == 1)
			sprintf(msg, "bind : my psp data");
		else if (bind == 2)
			sprintf(msg, "bind : other psp data");
		else if (bind == 3)
			sprintf(msg, "bind : un supported");
		else
			sprintf(msg, "bind : un used");
		sprintf(msg2, "(0x%x).\n", bind);
		strcat(msg, msg2);
		consPrintf("%s\n", msg);
	}
	if (p->titleId[0] && p->userId[0]) {
		consPrintf("%s\n", "-- dir name --");
		SR_PRINT("title id : %s", p->titleId);
		SR_PRINT("user  id : %s", p->userId);
	}
	if (SR_IS_LOAD(p->type)) {
		consPrintf("%s\n", "-- loaded data --");
	} else if (SR_IS_SAVE(p->type)) {
		consPrintf("%s\n", "-- saved data --");
	} else if (p->type == 6 || p->type == 7 || p->type == 9 || p->type == 10) {
		return;
	} else if (p->type == 8) {
		if (p->pMs) {
			consPrintf("%s\n", "ms free size\n");
			SR_PRINT("  cluster size(byte) : %d byte\n", p->pMs->cluster);
			SR_PRINT("  free cluster num   : %d\n", p->pMs->freeCluster);
			SR_PRINT("  free size(KB)      : %d KB\n", p->pMs->freeKB);
			SR_PRINT("  free size(string)  : \"%s\"\n", p->pMs->freeStr);
		}
		if (p->pMsData) {
			SR_PRINT("ms data size(titleId=%s, userId=%s)\n", p->pMsData->titleId, p->pMsData->userId);
			SR_PRINT("  cluster num        : %d\n", p->pMsData->cluster);
			SR_PRINT("  size (KB)          : %d KB\n", p->pMsData->sizeKB);
			SR_PRINT("  size (string)      : \"%s\"\n", p->pMsData->sizeStr);
			SR_PRINT("  size (32KB)        : %d KB\n", p->pMsData->size32KB);
			SR_PRINT("  size (32KB string) : \"%s\"\n", p->pMsData->size32Str);
		}
		if (p->pUtilityData) {
			consPrintf("%s\n", "utility data size\n");
			SR_PRINT("  cluster num        : %d\n", p->pUtilityData->cluster);
			SR_PRINT("  size (KB)          : %d KB\n", p->pUtilityData->sizeKB);
			SR_PRINT("  size (string)      : \"%s\"\n", p->pUtilityData->sizeStr);
			SR_PRINT("  size (32KB)        : %d KB\n", p->pUtilityData->size32KB);
			SR_PRINT("  size (32KB string) : \"%s\"\n", p->pUtilityData->size32Str);
		}
		return;
	} else if (p->type == 0xB) {
		SrIdList *l = p->pIdList;
		if (l) {
			SR_PRINT("UserId List : %d", l->count);
			unsigned int j;
			for (j = 0; j < l->count; j++)
				SR_PRINT(" %d) %s", j + 1, l->entries[j].name);
		}
		return;
	} else if (p->type == 0xC) {
		SrFileList *l = p->pFileList;
		SrFileEntry *e;
		char mode[16];
		e = l->secure;
		if (e) {
			SR_PRINT("[ Secure File : %d ]", l->secureCount);
			for (i = 0; i < l->secureCount; i++) {
				MakeMode(e[i].mode, mode, 11);
				SR_PRINT("%s %10d %2d/%2d %02d:%02d:%02d %s\n", mode, (int)e[i].size, e[i].mt.month, e[i].mt.day, e[i].mt.hour, e[i].mt.minute, e[i].mt.second, e[i].name);
			}
		}
		e = l->normal;
		if (e) {
			SR_PRINT("[ Normal File : %d ]", l->normalCount);
			for (i = 0; i < l->normalCount; i++) {
				MakeMode(e[i].mode, mode, 11);
				SR_PRINT("%s %10d %2d/%2d %02d:%02d:%02d %s\n", mode, (int)e[i].size, e[i].mt.month, e[i].mt.day, e[i].mt.hour, e[i].mt.minute, e[i].mt.second, e[i].name);
			}
		}
		e = l->system;
		if (e) {
			SR_PRINT("[ System File : %d ]", l->systemCount);
			for (i = 0; i < l->systemCount; i++) {
				MakeMode(e[i].mode, mode, 11);
				SR_PRINT("%s %10d %2d/%2d %02d:%02d:%02d %s\n", mode, (int)e[i].size, e[i].mt.month, e[i].mt.day, e[i].mt.hour, e[i].mt.minute, e[i].mt.second, e[i].name);
			}
		}
		return;
	} else if (p->type == 0x16) {
		SrSizeInfo *s = p->pSizeInfo;
		consPrintf("%s\n", "---------");
		SR_PRINT("cluster size     : %d", s->cluster);
		SR_PRINT("free cluster num : %d", s->freeCluster);
		SR_PRINT("free size KB     : %d KB", s->freeKB);
		SR_PRINT("free size Str    : %s", s->freeStr);
		SR_PRINT("need create size KB    : %d KB", s->needKB);
		SR_PRINT("need create size Str   : %s", s->needStr);
		SR_PRINT("need overwrite size KB : %d KB", s->overKB);
		SR_PRINT("need overwrite Str     : %s", s->overStr);
	}
	SR_PRINT("size : %d", p->dataFileSize);
	if (SR_IS_LOAD(p->type)) {
		consPrintf("%s\n", "-- PARAM.SFO string size --");
		SR_PRINT("tilte          : %d", strlen(p->title));
		SR_PRINT("savedata tilte : %d", strlen(p->savedataTitle));
		SR_PRINT("detail         : %d", strlen(p->detail));
		SR_PRINT("parental lock level : %d", p->parentalLev);
		consPrintf("%s\n", "-- content files size --");
		SR_PRINT("icon0 : %d", p->icon0[2]);
		SR_PRINT("icon1 : %d", p->icon1[2]);
		SR_PRINT("pic1  : %d", p->pic1[2]);
		SR_PRINT("snd0  : %d", p->snd0[2]);
	}
}

extern unsigned char D_001040A0, D_001040AC;
/* STAND-IN: builtin memcpy for the variable-length copy, a real call for the 4-byte one (cf. SetData_Sizes) */
void SetData_Load(char *p, int mode)
{
	unsigned int len;

	len = strlen((char *)localeGetRegionCntx() + 5);
	__builtin_memcpy(p + 0x3C, (char *)localeGetRegionCntx() + 5, len);
	*(char *)(len + (int)p + 0x3C) = 0;
	memcpy(p + 0x4C, &D_00104098, 4);
	p[0x50] = 0;
	if (mode != 0)
		sprintf(p + 0x64, &D_00103BF4, &D_001040A0);
	else
		sprintf(p + 0x64, &D_00103BF4, &D_001040AC);
	SetData_GameBuf(p);
	memset(p + 0x80, 0, 0x504);
	SetData_Icon0Buf(p);
	SetData_Icon1Buf(p);
	SetData_Pic1Buf(p);
	SetData_Snd0Buf(p);
}

void FreeData_Load(int a, int b) {
    FreeData_GameBuf(a);
}

void SetData_Save(char *p, int mode)
{
	unsigned int len;

	len = strlen((char *)localeGetRegionCntx() + 5);
	__builtin_memcpy(p + 0x3C, (char *)localeGetRegionCntx() + 5, len);
	*(char *)(len + (int)p + 0x3C) = 0;
	memcpy(p + 0x4C, &D_00104098, 4);
	p[0x50] = 0;
	if (mode != 0)
		sprintf(p + 0x64, &D_00103BF4, &D_001040A0);
	else
		sprintf(p + 0x64, &D_00103BF4, &D_001040AC);
	SetData_GameData(p, 0);
	SetData_Paramsfo_String((int)p, 0);
	SetData_Icon0((void *)p, 0);
	SetData_Icon1((void *)p, 0);
	SetData_Pic1((void *)p, 0);
	SetData_Snd0((void *)p, 0);
}

void FreeData_Save(int a, int b)
{
	FreeData_GameData(a, 0);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", SetData_Delete);

void CB_SaveData_Normal(int arg0) {
    void *temp_s0;

    temp_s0 = Get_Savedata();
    SetUtilityType(0);
    memset(temp_s0, 0, 0x600U);
    SetData_InitBase(temp_s0, 0x600);
    SetData_Normal(arg0, temp_s0);
    sceUtilitySavedataInitStart(temp_s0);
}

void Free_SaveData_Normal(int arg0) {
    FreeData_Normal(arg0, Get_Savedata());
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_00104098);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_001040A0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/menu_mod/saveutil", D_001040AC);

int SetData_Normal(int mode, char *p)
{
	int ret;
	*(int *)(p + 0x30) = mode;
	*(int *)(p + 0x38) = 0;
	Copy_SecureFileId((int)(p + 0x5DC));
	switch (mode) {
	case 0:
	case 2:
		SetData_Load(p, 1);
		ret = 0;
		break;
	case 1:
	case 3:
		SetData_Save(p, 1);
		ret = 0;
		break;
	case 9:
	case 10:
		SetData_Delete(p);
		ret = 0;
		break;
	case 8:
		SetData_Sizes(p);
		ret = 0;
		break;
	case 4:
	case 5:
	case 6:
	default:
		ret = 1;
		break;
	case 7:
		ret = 0;
		break;
	}
	return ret;
}

int FreeData_Normal(int mode, void *p)
{
	int ret;
	switch (mode) {
	case 0:
	case 2:
		FreeData_Load(p, 1);
		ret = 0;
		break;
	case 1:
	case 3:
		FreeData_Save(p, 1);
		ret = 0;
		break;
	case 8:
		FreeData_Sizes(p);
		ret = 0;
		break;
	case 4:
	case 5:
	case 6:
	default:
		ret = 1;
		break;
	case 7:
	case 9:
	case 10:
		ret = 0;
		break;
	}
	return ret;
}

extern unsigned char _msDataSize, _msFreeSize, _utilityDataSize;
void SetData_Save();
/* STAND-IN: the variable-length copy only matches as the builtin memcpy (dst evaluated before
   the src call), the 4-byte copy only as a real call (the file's memcpy is not builtin-compatible) */
void SetData_Sizes(char *p)
{
	unsigned int len;

	memset(&_msFreeSize, 0, 0x14);
	memset(&_msDataSize, 0, 0x40);
	memset(&_utilityDataSize, 0, 0x1C);
	*(void **)(p + 0x5D0) = &_msFreeSize;
	*(void **)(p + 0x5D4) = &_msDataSize;
	len = strlen((char *)localeGetRegionCntx() + 5);
	__builtin_memcpy(*(char **)(p + 0x5D4), (char *)localeGetRegionCntx() + 5, len);
	(*(char **)(p + 0x5D4))[len] = 0;
	memcpy(*(char **)(p + 0x5D4) + 0x10, &D_00104098, 4);
	(*(char **)(p + 0x5D4))[0x14] = 0;
	*(void **)(p + 0x5D8) = &_utilityDataSize;
	SetData_Save(p, 1);
}

void FreeData_Sizes(int a)
{
	FreeData_Save(a, 1);
}

typedef struct { int d[0x514 / 4]; } SaveRes;
void gameDisSoftReset(void);
int UtilityLink();
int Savedata_Update();
void SaveStart(int mode, SaveRes *res)
{
	int m = mode & 0xFFFFFF;
	consPrintf("SaveStart : %d (shift:%d)\n", m, mode / 0x1000000);
	gameDisSoftReset();
	UtilityLink(Savedata_Update);
	if (res != NULL)
		*(SaveRes *)l_atSaveRes = *res;
	else
		memset(l_atSaveRes, 0, 0x514);
	l_tSHIFT.f4 = 0;
	l_tSHIFT.f0 = mode;
	CB_SaveData_Normal(m);
}

void SaveEnd(int x)
{
	int id = x & 0xFFFFFF;
	UtilityUnlink();
	Free_SaveData_Normal(id);
	gameEnSoftReset();
	consPrintf("SaveEnd : %d (shift:%d)\n", id, x / 0x1000000);
}

int SaveState(void) {
    return g_utilityType == 0;
}

int SaveGetResult(void) {
    return D_0011B078;
}

int SaveGetAbortedStatus(void) {
    return D_0011B628;
}

int SaveGetSHIFTResult(void) {
    return D_0011B054;
}
