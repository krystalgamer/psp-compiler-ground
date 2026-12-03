/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
M2C_UNK sgxFree(int);                               /* extern */
extern unsigned char gWork_11FC38;
void sgxDI();
void sgxEI();
extern int D_0011FC40;
int sgxListEnumID(M2C_UNK *, M2C_UNK);              /* extern */
extern unsigned char D_0011FC54;
extern unsigned char D_0011FC44;


#define SLOT_NAME(s) ((M2C_UNK)(s))
int *ResGetFileHeader(int *arg0);

void sgxResClose(int id);
void sceKernelDcacheWritebackInvalidateAll(void);
int sgxResSyncUse(int, int);
static inline char *ResListFirst(void) {
    char *p = *(char **)(&D_0011FC44 + 4);
    return (*(int *)(p + 8) < 0) ? NULL : p;
}
void *sgxResFindWave();
int RoundWavePos(void *w, long long pos);

extern int gSgxDebugFlags;
extern int gSgxPrefErr;
extern const char D_0010A158[];
extern const char D_0010A228[];
void sgxPrintfPref(int, const char *, int, const char *, ...);
void sgxStrCpyN(char *, const char *, int);
void ResUpdateTuningSlot(void *);
void ResUpdateTuningSlotAll(void);
void sgxSndUseTuning(int);
#define SGX_ERR(line, ...) if (gSgxDebugFlags & 1) sgxPrintfPref(gSgxPrefErr, D_0010A158, line, __VA_ARGS__)
typedef struct { int pad[0x10]; int nOpen; int nOpen2; int nTune; } ResWorkT;

extern int gSgxPrefWarn;
typedef struct { char pad[4]; char *slots; int num; } ResWorkS;

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxres", D_0010A158);

#define WW ((ResWorkS *)&gWork_11FC38)
void *ResGetSlot(int id, M2C_UNK namev)
{
    const char *name = (const char *)namev;
    if (id >= 0 && id <= WW->num - 1) {
        char *p = WW->slots + id * 0x184;
        if (*(int *)(p + 0xC) & 1) return p;
    }
    if (name != NULL && (gSgxDebugFlags & 2)) {
        sgxPrintfPref(gSgxPrefWarn, D_0010A158, 0x93, "sgxRes%s unknown ID (%d)\n", name, id);
        return NULL;
    }
    return NULL;
}
#undef WW

#ifndef NULL
#define NULL ((void *)0)
#endif
int *ResGetFileHeader(int *arg0) {
    int *var_v0;

    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v0 = ((*arg0 ^ 0x44584753) != 0) ? NULL : arg0;
    }
    return var_v0;
}

void *ResFindChunk(char *res, int id) {
    int size = *(int *)(res + 8);
    int ofs = 0x10;
    while (ofs < size) {
        int *c = (int *)(res + ofs);
        ofs += 8;
        if (c[0] == id) return res + ofs;
        ofs += c[1];
    }
    return NULL;
}

extern void *D_0011FC48;

int MakeResList(void **arg0) {
    int var_a1;
    void **var_a0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_v0;

    var_a0 = arg0;
    var_a1 = 0;
    temp_v1 = (M2C_FIELD(D_0011FC48, int *, 8) < 0) ? NULL : D_0011FC48;
    var_v0 = temp_v1;
    if (temp_v1 != NULL) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_a0 += 1;
            temp_v1_3 = M2C_FIELD(var_v0, void **, 4);
            temp_v1_2 = (M2C_FIELD(temp_v1_3, int *, 8) < 0) ? NULL : temp_v1_3;
            var_v0 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    return var_a1;
}

void *memset(void *, int, unsigned int);
int sgxConfReadInt(void *, const char *, int *, int);
void *sgxMalloc(int, int);
void sgxListArrayInit(void *, void *, int, int);
int sgxPrintf(const char *, ...);
typedef struct ResLH_ { struct ResLH_ *prev, *next; int id; int f; } ResLH_;
typedef struct { int init; char *slots; int num; ResLH_ used; ResLH_ free; } ResWorkI_;
static inline void ResListInit_(ResLH_ *l) {
    l->prev = l->next = l;
    l->id = -1;
    l->f = 0;
}
int sgxResInit(void *conf) {
    ResWorkI_ *w = (ResWorkI_ *)&gWork_11FC38;
    void *p;
    memset(w, 0, 0x4C);
    sgxConfReadInt(conf, "sgx-res-nslot", &w->num, 0x40);
    p = sgxMalloc(w->num * 0x184, 1);
    w->slots = p;
    if (p == NULL) return 0;
    ResListInit_(&w->free);
    ResListInit_(&w->used);
    sgxListArrayInit(&w->free, p, w->num, 0x184);
    if (gSgxDebugFlags & 4) sgxPrintf(" sgx-res-nslot=%d\n", w->num);
    ((ResWorkI_ *)&gWork_11FC38)->init = 1;
    return 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *memset(void *s, int c, unsigned int n);

void sgxResTerm(void) {
    if (M2C_FIELD(&gWork_11FC38, int *, 0) == 0) {

    } else {
        sgxFree(M2C_FIELD(&gWork_11FC38, int *, 4));
        memset(&gWork_11FC38, 0, 0x4CU);
    }
}

typedef struct ResNode_ { struct ResNode_ *prev, *next; } ResNode_;
static inline void ResNodeMove_(ResNode_ *l, ResNode_ *n) {
    ResNode_ *p = n->prev;
    ResNode_ *t;
    if (p != n) {
        p->next = n->next;
        n->next->prev = p;
    }
    t = l->prev;
    n->next = l;
    t->next = n;
    n->prev = t;
    n->next->prev = n;
}
static inline char *ResListFirstL(char *l) {
    char *p = *(char **)(l + 4);
    return (*(int *)(p + 8) < 0) ? NULL : p;
}
void sgxSndUpdateSlotVolumeAll(int);

void ResTuningOpen(char *);
void *sgxdGetBodyPtr(char *);
int sgxResAttachBody(int id, int body);
int sgxResOpen(int *res)
{
	char *p;
	int o, i;
	int *c;
	if (ResGetFileHeader(res) == NULL) {
		SGX_ERR(0x116, "invalid resource data (%X)\n", res);
		return -1;
	}
	sgxDI();
	p = ResListFirstL((char *)&D_0011FC54);
	if (p != NULL) {
		ResNode_ *n = (ResNode_ *)p;
		ResNode_ *q = n->prev;
		if (q != n) {
			q->next = n->next;
			n->next->prev = q;
		}
	}
	sgxEI();
	if (p == NULL) {
		if (gSgxDebugFlags & 2) sgxPrintfPref(gSgxPrefWarn, D_0010A158, 0x127, "empty resource slot\n");
		return -1;
	}
	*(int *)(p + 0xC) = 1;
	p[0x10] = 0;
	*(int **)(p + 0x14) = res;
	o = res[1];
	*(char **)(p + 0x18) = o ? (char *)res + o : NULL;
	c = ResFindChunk((char *)res, 0x444E4752);
	*(int **)(p + 0x1C) = c;
	*(int *)(p + 0x20) = c ? c[1] : 0;
	*(void **)(p + 0x24) = ResFindChunk((char *)res, 0x45564157);
	*(void **)(p + 0x2C) = ResFindChunk((char *)res, 0x52555357);
	*(void **)(p + 0x28) = ResFindChunk((char *)res, 0x4B524D57);
	*(int *)(p + 0x30) = *(int **)(p + 0x24) ? (*(int **)(p + 0x24))[1] : 0;
	c = ResFindChunk((char *)res, 0x44514553);
	*(int **)(p + 0x34) = c;
	*(int *)(p + 0x38) = c ? c[1] : 0;
	c = ResFindChunk((char *)res, 0x454D414E);
	*(int **)(p + 0x3C) = c;
	*(int *)(p + 0x40) = c ? c[1] : 0;
	c = ResFindChunk((char *)res, 0x52534441);
	*(int **)(p + 0x44) = c;
	*(int *)(p + 0x48) = c ? c[1] : 0;
	c = ResFindChunk((char *)res, 0x454E5554);
	*(int **)(p + 0x4C) = c;
	*(int *)(p + 0x50) = c ? c[1] : 0;
	*(int *)(p + 0x54) = 0;
	*(int *)(p + 0x58) = 0;
	*(int *)(p + 0x5C) = 0;
	*(int *)(p + 0x60) = 0;
	*(int *)(p + 0x64) = 0;
	memset(p + 0x68, 0, 0x10C);
	*(int *)(p + 0x174) = 0;
	{
		unsigned short id = *(unsigned short *)(p + 8);
		for (i = 0; i < 4; i++)
			((short *)(p + 0x178))[i] = id;
	}
	*(short *)(p + 0x12) = 0;
	*(int *)(p + 0x180) = 0;
	sgxDI();
	ResNodeMove_((ResNode_ *)&D_0011FC44, (ResNode_ *)p);
	ResTuningOpen(p);
	sgxEI();
	{
		void *b = sgxdGetBodyPtr((char *)res);
		if (b != NULL) sgxResAttachBody(*(int *)(p + 8), (int)b);
	}
	if (*(int *)(p + 0x4C) != 0) sgxSndUpdateSlotVolumeAll(1);
	return *(int *)(p + 8);
}

int sgxResAttachBody(int id, int body) {
    char *p = ResGetSlot(id, SLOT_NAME("AttachBody"));
    if (p == NULL) return 0;
    *(int *)(p + 0x68) = 1;
    *(int *)(p + 0x70) = body;
    *(int *)(p + 0x6C) = 0;
    sceKernelDcacheWritebackInvalidateAll();
    return 1;
}

int sgxResAttachBodyFile(int id, const char *name, int size) {
    char *p = ResGetSlot(id, SLOT_NAME("AttachBodyFile"));
    if (p == NULL) return 0;
    *(int *)(p + 0x68) = 2;
    *(int *)(p + 0x6C) = size;
    sgxStrCpyN(p + 0x74, name, 0x100);
    *(char **)(p + 0x70) = p + 0x74;
    return 1;
}

void sgxSndStopRes(int, int);
void ResTuningClose(void *);
void sgxSndUpdateSlotVolumeAll(int);
void sgxResClose(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("Close"));
    void *t;
    if (p == NULL) return;
    p[0x10] = 1;
    sgxSndStopRes(id, 0);
    sgxResSyncUse(id, 1);
    sgxDI();
    *(int *)(p + 0xC) = 0;
    ResNodeMove_((ResNode_ *)&D_0011FC54, (ResNode_ *)p);
    t = *(void **)(p + 0x4C);
    ResTuningClose(p);
    sgxEI();
    if (t != NULL) sgxSndUpdateSlotVolumeAll(1);
}

void sgxResCloseAll(void)
{
    char *p;
    while ((p = ResListFirstL((char *)&D_0011FC44)) != NULL)
        sgxResClose(*(int *)(p + 8));
}

void *sgxResGetHeaderPtr(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("GetHeader"));
    if (p == NULL) return NULL;
    return *(void **)(p + 0x14);
}

void *sgxResGetBodyPtr(int id, int *isFile) {
    char *p = ResGetSlot(id, SLOT_NAME("GetBody"));
    if (p == NULL) return NULL;
    if (isFile != NULL) *isFile = *(int *)(p + 0x68) == 2;
    return *(void **)(p + 0x70);
}

extern const char D_0010A21C[];
const char *sgxResGetName(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("GetResName"));
    if (p == NULL) return D_0010A21C;
    return *(const char **)(p + 0x18);
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxres", D_0010A21C);

void sgxResSetBank(int id, int idx, int v) {
    char *p = ResGetSlot(id, SLOT_NAME("SetBank"));
    if (p == NULL) return;
    if ((unsigned int)idx >= 4) {
        SGX_ERR(0x20B, D_0010A228, idx);
        return;
    }
    ((short *)(p + 0x178))[idx] = v;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxres", D_0010A228);

int sgxResGetBank(int id, int idx) {
    char *p = ResGetSlot(id, SLOT_NAME("GetBank"));
    if (p == NULL) return -1;
    if ((unsigned int)idx < 4) return ((short *)(p + 0x178))[idx];
    SGX_ERR(0x21A, D_0010A228, idx);
    return -1;
}

void sgxResSetUserData(int id, int data) {
    char *p = ResGetSlot(id, SLOT_NAME("SetUserData"));
    if (p != NULL) *(int *)(p + 0x180) = data;
}

int sgxResGetUserData(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("GetUserData"));
    if (p == NULL) return 0;
    return *(int *)(p + 0x180);
}

void *sgxResGetBankPtr(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("GetBankPtr"));
    if (p == NULL) return NULL;
    return p + 0x178;
}

extern char D_00113A9C[];
void *sgxResFindWave(int id, int idx, char **z) {
    char *p = ResGetSlot(id, SLOT_NAME("FindWave"));
    char *t;
    void *ret;
    if (p == NULL || *(int *)(p + 0x68) == 0) {
        ret = NULL;
    } else {
        if (z != NULL) *z = p + 0x68;
        if ((unsigned int)(idx + 1000) < 0x41) {
            char *w = D_00113A9C;
            *(int *)(w + 0x10) = idx + 1000;
            ret = w;
        } else if ((t = *(char **)(p + 0x24)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
            ret = NULL;
        } else {
            ret = t + idx * 56 + 8;
        }
    }
    return ret;
}

void *sgxResFindRgn(int id, int idx, int *out) {
    char *p = ResGetSlot(id, SLOT_NAME("FindRgn"));
    char *t;
    int *e;
    int n, o;
    char *ret;
    if (p == NULL || (t = *(char **)(p + 0x1C)) == NULL || idx < 0 || *(int *)(p + 0x20) - 1 < idx) {
        ret = NULL;
    } else {
        e = (int *)(idx * 8 + (int)t);
        n = e[2];
        ret = NULL;
        *out = n;
        if (n > 0) {
            o = e[3];
            if (o > 0)
                ret = *(char **)(p + 0x14) + o;
        }
    }
    return ret;
}

void *sgxResFindSeq(int id, int seq, int idx)
{
	char *p = ResGetSlot(id, SLOT_NAME("FindSeq"));
	char *t, *s;
	int o;
	void *ret;
	if (p == NULL || (t = *(char **)(p + 0x34)) == NULL || seq < 0 || *(int *)(p + 0x38) - 1 < seq || (o = *(int *)(t + seq * 4 + 8)) == 0) {
		ret = NULL;
	} else {
		char *d = *(char **)(p + 0x14);
		s = d + o;
		if (idx < 0 || *(int *)(s + 4) - 1 < idx || (o = *(int *)(s + idx * 4 + 8)) == 0) ret = NULL;
		else ret = d + o;
	}
	return ret;
}

int sgxResFindAdsr(int id, int idx) {
    char *p = ResGetSlot(id, SLOT_NAME("FindAdsr"));
    char *t;
    if (p == NULL) return 0;
    t = *(char **)(p + 0x44);
    if (t == NULL) return 0;
    if (idx < 0) return 0;
    if (*(int *)(p + 0x48) - 1 < idx) return 0;
    return *(int *)(t + idx * 4 + 8);
}

void *sgxResOfsToData(int id, int ofs) {
    char *p = ResGetSlot(id, SLOT_NAME("OfsToData"));
    if (p == NULL || *(char **)(p + 0x14) == NULL || ofs == 0) return NULL;
    return *(char **)(p + 0x14) + ofs;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int sgxResLock(int arg0) {
    int var_s0;
    void *temp_v0;

    sgxDI();
    temp_v0 = ResGetSlot(arg0, 0);
    var_s0 = 0;
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, signed char *, 0x10) == 0)) {
        var_s0 = 1;
        M2C_FIELD(temp_v0, int *, 0x174) = (int) (M2C_FIELD(temp_v0, int *, 0x174) + 1);
    }
    sgxEI();
    return var_s0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void sgxResUnlock(int arg0) {
    void *temp_v0;

    sgxDI();
    temp_v0 = ResGetSlot(arg0, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, int *, 0x174) = (int) (M2C_FIELD(temp_v0, int *, 0x174) - 1);
    }
    sgxEI();
}

int sgxGetCurrentThreadID(void);
int sgxGetMainThreadID(void);
void sgxProc(float);
int sgxResSyncUse(int id, int wait)
{
    char *p = ResGetSlot(id, SLOT_NAME("SyncUse"));
    int busy;
    if (p == NULL) return 0;
    do {
        busy = *(int *)(p + 0x174) > 0;
        if (wait && busy) {
            if (sgxGetCurrentThreadID() == sgxGetMainThreadID()) sgxProc(0.0f);
        }
    /* STAND-IN: __builtin_expect reproduces the orig not-taken back edge; goto/for/return loop forms did not.
       predict.c: the latch gets PRED_LOOP_BRANCH (89%, first match) unless a `continue` note sits on it; continue
       alone is 56% taken, return-block heuristics don't apply (busy goes through the return label). Only
       continue + goto on the back side reaches 35% (`if (wait && busy) goto next; break; next: continue;`, also
       matches, tmp/mw6/v/rsu5.v #0) -- no more natural than the expect. */
    } while (__builtin_expect(wait && busy, 0));
    return busy;
}

int sgxResGetRefCount(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("GetRefCount"));
    if (p == NULL) return 0;
    return *(int *)(p + 0x174);
}

int sgxResIsClosing(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("IsClosing"));
    if (p == NULL) return 0;
    return *(signed char *)(p + 0x10);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxres", sgxResReqToName);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxres", sgxResNameToReq);

int sgxResNameToReq();
int sgxResNameToReqGlobal(const char *name, int *pres, int a, int b, int c) {
    int n, i;
    char **list;
    sgxDI();
    list = __builtin_alloca(((ResWorkS *)&gWork_11FC38)->num * sizeof(void *));
    n = MakeResList((void **)list);
    sgxEI();
    for (i = 0; i < n; i++) {
        char *r = list[i];
        if (sgxResNameToReq(*(int *)(r + 8), name, a, b, c)) {
            if (pres != NULL) *pres = *(int *)(r + 8);
            return 1;
        }
    }
    return 0;
}

int sgxResCanPlayType(int id, int type) {
    char *p = ResGetSlot(id, SLOT_NAME("CanPlay"));
    if (p == NULL) return 0;
    switch (type) {
    case 0: return *(int *)(p + 0x30) > 0;
    case 1: return *(int *)(p + 0x20) > 0;
    case 2: return *(int *)(p + 0x38) > 0;
    }
    return 0;
}

int sgxResEnumPlayName(int id, int *out) {
    char *p = ResGetSlot(id, SLOT_NAME("EnumPlayName"));
    char *t, *e;
    int *o;
    int i, n;
    if (p != NULL && (t = *(char **)(p + 0x3C), n = 0, t != NULL)) {
        i = 0;
        if (*(int *)(p + 0x40) > 0) {
            e = t;
            o = out;
            do {
                i++;
                if ((*(unsigned int *)(e + 8) >> 28) - 1 < 3U) {
                    n++;
                    if (out != NULL) *o = *(int *)(p + 0x14) + *(int *)(e + 0xC);
                    o++;
                }
                e += 8;
            } while (i < *(int *)(p + 0x40));
        }
        return n;
    }
    return 0;
}

int sgxResGetWaveCount(int id) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveCount"));
    if (p == NULL) return 0;
    return *(int *)(p + 0x30);
}

int sgxResIsWaveLoop(int id, int idx) {
    char *p = ResGetSlot(id, SLOT_NAME("IsWaveLoop"));
    char *t;
    int ret;
    if (p == NULL || (t = *(char **)(p + 0x24)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
        ret = 0;
    } else {
        char *w = t + idx * 56 + 8;
        ret = *(int *)(w + 0x24) >= 0;
    }
    return ret;
}

int sgxResGetWaveInfo(int id, int idx, int *out) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveInfo"));
    char *t, *w;
    int end;
    int ret;
    if (p == NULL || (t = *(char **)(p + 0x24)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
        ret = 0;
    } else {
        w = t + idx * 56 + 8;
        if (out != NULL) {
            out[0] = *(signed char *)(w + 8);
            out[1] = *(signed char *)(w + 9);
            out[2] = *(int *)(w + 0xC);
            if (*(int *)(w + 0x24) < 0) {
                out[4] = -1;
                end = *(int *)(w + 0x20);
            } else {
                out[4] = *(int *)(w + 0x24) - *(int *)(w + 0x1C);
                end = *(int *)(w + 0x28);
            }
            end -= *(int *)(w + 0x1C);
            out[3] = end;
            out[5] = *(int *)(w + 0x10);
            out[6] = *(int *)(w + 0x14);
        }
        ret = 1;
    }
    return ret;
}

int sgxResGetSeqCount(int id, int idx) {
    char *p = ResGetSlot(id, SLOT_NAME("GetSeqCount"));
    int *t;
    int o;
    if (p == NULL) return 0;
    t = *(int **)(p + 0x34);
    if (t == NULL) return 0;
    if (idx >= *(int *)(p + 0x38)) return 0;
    if (idx < 0) return *(int *)(p + 0x38);
    o = t[idx + 2];
    if (o == 0) return 0;
    return *(int *)(*(char **)(p + 0x14) + o + 4);
}

int sgxResIsSeqLoop(int id, int seq, int idx)
{
	char *p = ResGetSlot(id, SLOT_NAME("IsSeqLoop"));
	char *t, *s;
	int o, ret;
	if (p == NULL || (t = *(char **)(p + 0x34)) == NULL || seq < 0 || *(int *)(p + 0x38) - 1 < seq || (o = *(int *)(t + seq * 4 + 8)) == 0) {
		ret = 0;
	} else {
		s = *(char **)(p + 0x14) + o;
		if (idx < 0 || *(int *)(s + 4) - 1 < idx || (o = *(int *)(s + idx * 4 + 8)) == 0) ret = 0;
		else ret = *(int *)(*(char **)(p + 0x14) + o) & 1;
	}
	return ret;
}

void sgxResSetCategory(int id, int cat) {
    char *p = ResGetSlot(id, SLOT_NAME("SetCategory"));
    if (p == NULL) return;
    if ((unsigned int)cat >= 16) {
        SGX_ERR(0x462, "out of range category (%d)\n", cat);
        return;
    }
    *(short *)(p + 0x12) = cat;
}

int sgxResGetCategory(int id) {
    char *p = ResGetSlot(id, "GetCategory");
    if (p == NULL) return -1;
    return *(short *)(p + 0x12);
}

int sgxResGetWaveSurroundCount(int id, int idx) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveSurroundCount"));
    char *t;
    if (p == NULL) return 0;
    t = *(char **)(p + 0x2C);
    if (t == NULL) return 0;
    if (idx < 0) return 0;
    if (*(int *)(p + 0x30) - 1 < idx) return 0;
    return *(int *)(t + idx * 8 + 8);
}

int sgxResGetWaveSurroundInfo(int id, int idx, int m, unsigned char *out) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveSurroundInfo"));
    char *t, *e;
    unsigned char *k;
    int ret;
    if (p == NULL || (t = *(char **)(p + 0x2C)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
        ret = 0;
    } else if (m < 0 || (e = (char *)(idx * 8 + (int)t), *(int *)(e + 8) - 1 < m)) {
        ret = 0;
    } else {
        k = (unsigned char *)(*(char **)(p + 0x14) + *(int *)(e + 0xC) + m * 8);
        if (out != NULL) {
            out[0] = k[0];
            out[1] = k[1];
            *(unsigned short *)(out + 2) = *(unsigned short *)(k + 2);
            *(unsigned short *)(out + 4) = *(unsigned short *)(k + 4);
            *(unsigned short *)(out + 6) = *(unsigned short *)(k + 6);
        }
        ret = 1;
    }
    return ret;
}

char *sgxResFindWaveSurround(int id, int idx, int *num) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveSurroundTop"));
    char *t, *e;
    char *ret;
    if (p == NULL || (t = *(char **)(p + 0x2C)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
        ret = NULL;
    } else {
        e = (char *)(idx * 8 + (int)t);
        *num = *(int *)(e + 8);
        ret = *(char **)(p + 0x14) + *(int *)(e + 0xC);
    }
    return ret;
}

/* STAND-IN: a union; plain struct fields let cc1 (nonoverlapping component refs) hoist the loads above the stores */
typedef union { unsigned char b[8]; unsigned short h[4]; } SgxSurround;
int sgxResFindCopyWaveSurroundInfo(int id, int idx, SgxSurround *out)
{
	int n, i;
	SgxSurround *s = (SgxSurround *)sgxResFindWaveSurround(id, idx, &n);
	if (s == NULL || n <= 0) return 0;
	for (i = 0; i < n; i++) {
		out[i].b[0] = s[i].b[0];
		out[i].b[1] = s[i].b[1];
		out[i].h[1] = s[i].h[1];
		out[i].h[2] = s[i].h[2];
		out[i].h[3] = s[i].h[3];
	}
	return n;
}

int sgxResGetWaveMarkerCount(int id, int idx) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveMarkerCount"));
    char *t;
    if (p == NULL) return 0;
    t = *(char **)(p + 0x28);
    if (t == NULL) return 0;
    if (idx < 0) return 0;
    if (*(int *)(p + 0x30) - 1 < idx) return 0;
    return *(int *)(t + idx * 8 + 8);
}

int sgxResGetWaveMarkerInfo(int id, int idx, int m, int *out) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveMarkerInfo"));
    char *t, *e;
    int *k;
    char *base;
    int ret;
    if (p == NULL || (t = *(char **)(p + 0x28)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
        ret = 0;
    } else if (m < 0 || (e = (char *)(idx * 8 + (int)t), *(int *)(e + 8) - 1 < m)) {
        ret = 0;
    } else {
        base = *(char **)(p + 0x14);
        k = (int *)(base + *(int *)(e + 0xC) + m * 12);
        if (out != NULL) {
            out[0] = (int)(base + k[0]);
            out[1] = k[1];
            out[2] = k[2];
        }
        ret = 1;
    }
    return ret;
}

char *sgxResFindWaveMarker(int id, int idx, int *num) {
    char *p = ResGetSlot(id, SLOT_NAME("GetWaveMarkerTop"));
    char *t, *e;
    char *ret;
    if (p == NULL || (t = *(char **)(p + 0x28)) == NULL || idx < 0 || *(int *)(p + 0x30) - 1 < idx) {
        ret = NULL;
    } else {
        e = (char *)(idx * 8 + (int)t);
        *num = *(int *)(e + 8);
        ret = *(char **)(p + 0x14) + *(int *)(e + 0xC);
    }
    return ret;
}

typedef struct { char pad0[0xA]; signed char loop; char pad1[0x15]; int size; int ls; int le; } SgxWaveT;
int RoundWavePos(void *wv, long long pos)
{
    SgxWaveT *w = wv;
    int ls = w->ls;
    int le = w->le;
    int size = w->size;
    int len, n;

    if (ls >= 0 && le >= 0 && ls < le) {
        n = w->loop;
        len = le - ls;
        if (pos >= le) {
            if (n == 0 || (n > 0 && pos < le + (long long)len * n))
                pos = ls + (pos - ls) % len;
            else
                pos = le + (pos - (long long)len * (n + 1));
        }
    } else {
        pos = (pos < size) ? pos : size;
    }
    return pos;
}

int sgxResRoundWavePos(int id, int idx, long long pos) {
    void *w = sgxResFindWave(id, idx, 0);
    if (w == NULL) return -1;
    return RoundWavePos(w, pos);
}

long long sgxResWaveTimeToPos(int id, int idx, void *round, float t)
{
    char *w = sgxResFindWave(id, idx, NULL);
    long long pos;
    if (w == NULL) return -1;
    pos = (long long)((double)*(int *)(w + 0xC) * t);
    if (round != NULL) pos = RoundWavePos(w, pos);
    return pos;
}

float sgxResWavePosToTime(int id, int idx, long long pos, void *round)
{
    char *w = sgxResFindWave(id, idx, NULL);
    if (w != NULL) {
        int rate = *(int *)(w + 0xC);
        if (round != NULL) pos = RoundWavePos(w, pos);
        return (float)pos / (float)rate;
    }
    return -1.0f;
}

void ResResetTuningInfo(int *p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxres", ResAttachTuningInfo);

int ResAttachTuningInfo(void *, void *, const char *);
void ResUpdateTuningSlot(void *sv)
{
    char *s = sv;
    int n, i;
    char **list;
    ResResetTuningInfo((int *)(s + 0x54));
    if (*(char **)(s + 0x18) == NULL || **(char **)(s + 0x18) == 0) return;
    list = __builtin_alloca(((ResWorkS *)&gWork_11FC38)->num * sizeof(void *));
    n = MakeResList((void **)list);
    for (i = 0; i < n; i++) {
        char *r = list[i];
        if (*(int *)(r + 0x4C))
            ((ResWorkT *)&gWork_11FC38)->nOpen += ResAttachTuningInfo(s + 0x54, r, *(char **)(s + 0x18));
    }
}

int ResAttachTuningInfo(void *, void *, const char *);
void ResUpdateTuningSlotAll(void)
{
    int n, i;
    char **list;
    ResResetTuningInfo((int *)(&gWork_11FC38 + 0x2C));
    ((ResWorkT *)&gWork_11FC38)->nOpen = 0;
    ((ResWorkT *)&gWork_11FC38)->nOpen2 = 0;
    list = __builtin_alloca(((ResWorkS *)&gWork_11FC38)->num * sizeof(void *));
    n = MakeResList((void **)list);
    for (i = 0; i < n; i++) {
        char *r = list[i];
        ResUpdateTuningSlot(r);
        if (*(int *)(r + 0x4C))
            ((ResWorkT *)&gWork_11FC38)->nOpen2 += ResAttachTuningInfo(&gWork_11FC38 + 0x2C, r, D_0010A21C);
    }
}

#define TW ((ResWorkT *)&gWork_11FC38)
void ResTuningOpen(char *r)
{
    if (*(int *)(r + 0x4C)) {
        ResUpdateTuningSlotAll();
        TW->nTune++;
    }
    if (TW->nTune > 0) ResUpdateTuningSlot(r);
    if (TW->nOpen > 0 || TW->nOpen2 > 0) sgxSndUseTuning(1);
}
#undef TW

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxres", ResTuningClose);

typedef struct { char *str; int def; int n; int *ofs; unsigned char *data; } TuneTblT;
int strcmp(const char *, const char *);
unsigned char *ResFindTuningData(void *tp, const char *name, int *ofs, int *def)
{
	TuneTblT *t = tp;
	char *str = t->str;
	int lo, hi, mid, r, o;
	const char *nul;
	if (str == NULL) return NULL;
	lo = 0;
	hi = t->n - 1;
	while (lo <= hi) {
		mid = lo + ((hi - lo) >> 1);
		o = t->ofs[mid];
		nul = D_0010A21C;
		r = strcmp(o ? str + o : nul, name);
		if (r > 0) hi = mid - 1;
		else if (r < 0) lo = mid + 1;
		else {
			*ofs = mid;
			return t->data;
		}
	}
	if (t->def < 0) return NULL;
	if (*def < 0) *def = t->def;
	return NULL;
}

unsigned char *ResFindTuningData(void *, const char *, int *, int *);
int sgxResGetTuningVolume(int id, const char *name)
{
    int ofs;
    int def = -1;
    unsigned char *t;
    if (((ResWorkT *)&gWork_11FC38)->nOpen > 0 && id >= 0) {
        char *r = ResGetSlot(id, 0);
        if (r != NULL) {
            t = ResFindTuningData(r + 0x54, name, &ofs, &def);
            if (t != NULL) return t[ofs];
        }
    }
    if (((ResWorkT *)&gWork_11FC38)->nOpen2 > 0) {
        t = ResFindTuningData(&gWork_11FC38 + 0x2C, name, &ofs, &def);
        if (t != NULL) return t[ofs];
    }
    return def < 0 ? 0x80 : def;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sgxdGetHeaderSize(int *arg0) {
    int *temp_v0;
    int var_v1;

    temp_v0 = ResGetFileHeader(arg0);
    var_v1 = -1;
    if (temp_v0 != NULL) {
        var_v1 = M2C_FIELD(temp_v0, int *, 8);
    }
    return var_v1;
}

int sgxdGetBodySize(int *res) {
    int *h = ResGetFileHeader(res);
    if (h == NULL) return -1;
    return h[3] & 0x7FFFFFFF;
}

void *sgxdGetBodyPtr(char *res) {
    int *h = ResGetFileHeader((int *)res);
    if (h == NULL) return NULL;
    if (h[3] >= 0) return NULL;
    return res + h[2];
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int sgxResGetMaxCount(void) {
    return D_0011FC40;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int sgxResGetFreeCount(void) {
    int temp_s0;

    sgxDI();
    temp_s0 = sgxListEnumID(&D_0011FC54, 0);
    sgxEI();
    return temp_s0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int sgxResEnumOpenID(int arg0) {
    int temp_s0;

    sgxDI();
    temp_s0 = sgxListEnumID(&D_0011FC44, arg0);
    sgxEI();
    return temp_s0;
}
