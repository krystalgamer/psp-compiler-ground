/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
int *sgxMalloc(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK sgxFree(int *);                             /* extern */
M2C_UNK sceKernelResumeThread();                    /* extern */
M2C_UNK sceKernelSuspendThread();                   /* extern */
int sceUmdGetDriveStat();                           /* extern */
M2C_UNK sceUmdWaitDriveStat(M2C_UNK);               /* extern */
int sgxPrintfPref(int, const void *, int, const char *, ...);
extern unsigned char D_0010B074;
extern int gSgxDebugFlags;
extern int gSgxPrefErr;
int FreqAdd(int, int, int, int, int, int, int);
void FreqRemove(int id);
int FreqSync(int id, int wait);
float sgxPspVoGetEnvelope(int);
float sgxPspVoGetVolume(int, int);
float sgxPspVoGetPitch(int);


void *At3GetSlot(int, const char *);
int At3Play(int, int, int, int, int, int, int, int, int);
void sgxPrintf(const char *, ...);
extern int gDICount;
extern int gDIStat;
int sceSasSetEffectVolume(int, int);
int sceKernelDelayThread(unsigned int);
int sceKernelWaitThreadEnd(int, void *);
int sceKernelDeleteThread(int);
int sceKernelCpuResumeIntr(int);
#define GW ((char *)gWork_1207F0)

void sgxMutexDelete(int *arg0);
void FreqClose(int arg0, int arg1, int arg2);
int sgxVoGetSlotNum(void);
int sceKernelWaitSema(int, int, unsigned int *);
int sceKernelSignalSema(int, int);
int sceKernelDeleteEventFlag(int);
int sceKernelWaitEventFlag(int, unsigned int, int, unsigned int *, unsigned int *);
void ssePrint(const char *s) {
    if (gSgxDebugFlags & 4) sgxPrintf(" %s", s);
}

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))
#define SGX_ERR(line, ...) if (gSgxDebugFlags & 1) sgxPrintfPref(gSgxPrefErr, &D_0010B074, line, __VA_ARGS__)
int sceKernelCpuSuspendIntr(void);
int sceSasExit(void);
int sceSasSetEffectParam(int, int);
int sceIoClose(int);
void VoCtrlSas(void *, int, int, int);
void VoCtrlAt3(void *, int, int, int);
int sgxVoAllocDevice(int, int, int, int, int, int);

typedef struct { char pad[0x44C]; char *slots; int num; } PspWorkS;

typedef struct { char pad[0x64]; volatile int run; } PspRun_;
extern int gWork_1207F0[];
extern const char D_0010B080[];
extern const char D_0010B094[];
extern const char D_0010B0AC[];
void *memset(void *, int, unsigned int);
int sgxConfReadInt(char *, const char *, int *, int);
int sceKernelCreateSema(const char *name, unsigned int attr, int init, int max, void *option);
int sceKernelDeleteSema(int);
int sceWaveInit(void);
int sceWaveExit(void);
int FreqInit(char *conf, int n);
void FreqTerm(void);
int SasInit(int n, int grain);
void SasTerm(void);
int At3Init(int n);
void At3Term(void);
int sgxVoInit(int n);
void sgxVoTerm(void);
int sgxVoSetDeviceRange(unsigned int dev, int start, int num);
int sgxVoGetSlotTop(void);
int PcmSendInit(int *p, int a1, int prio, int a3, int n, int a5, int a6);
void PcmSendTerm(int *p);
int sgxPspInit(char *conf)
{
	int *w = gWork_1207F0;
	int sasn = 0, at3n = 0, ndec = 0x100, pri = 0x10, ch0, ch1, dual = 1, delay = 1000;
	int i, r;
	memset(w, 0, 0x500);
	w[0x488 / 4] = 1;
	w[0x8 / 4] = -1;
	sgxConfReadInt(conf, "sgx-psp-at3-nslot", &at3n, 4);
	sgxConfReadInt(conf, "sgx-psp-sas-use", &w[0x464 / 4], 1);
	sgxConfReadInt(conf, "sgx-psp-sas-nslot", &sasn, 0x20);
	sgxConfReadInt(conf, "sgx-psp-sas-ndec", &ndec, 0x100);
	sgxConfReadInt(conf, "sgx-psp-at3-pri", &w[0x440 / 4], 0x10);
	sgxConfReadInt(conf, "sgx-psp-at3-use", &w[0x43C / 4], 1);
	sgxConfReadInt(conf, "sgx-psp-at3-stack", &w[0x444 / 4], 0xC000);
	sgxConfReadInt(conf, "sgx-psp-sse-use", &w[0x4A0 / 4], 0);
	sgxConfReadInt(conf, "sgx-psp-pcm-pri", &pri, 0x10);
	sgxConfReadInt(conf, "sgx-psp-pcm-ch0", &ch0, 0);
	sgxConfReadInt(conf, "sgx-psp-pcm-ch1", &ch1, 1);
	sgxConfReadInt(conf, "sgx-psp-pcm-dual", &dual, 0);
	sgxConfReadInt(conf, "sgx-psp-pcm-delay", &delay, 1000);
	sgxConfReadInt(conf, "sgx-psp-pcm-stack", &w[0x68 / 4], 0x4000);
	sgxConfReadInt(conf, "sgx-psp-di-sema", &w[0xC / 4], 1);
	sasn = sasn < 0 ? 0 : (sasn > 0x20 ? 0x20 : sasn);
	gWork_1207F0[0x8 / 4] = sceKernelCreateSema("sgx-di-sema", 0, 1, 1, 0);
	if (gWork_1207F0[0x8 / 4] < 0) {
		SGX_ERR(0x1AB, D_0010B0AC);
		goto fail;
	}
	if (sceWaveInit() != 0) {
		SGX_ERR(0x1B3, D_0010B080);
		goto fail;
	}
	if (!FreqInit(conf, at3n)) goto fail;
	if (gWork_1207F0[0x464 / 4]) {
		if (!SasInit(sasn, ndec)) goto fail;
		if (gSgxDebugFlags & 4) sgxPrintf(D_0010B094, ndec);
	}
	if (gWork_1207F0[0x43C / 4]) {
		if (!At3Init(at3n)) goto fail;
	}
	if (!sgxVoInit(sasn + at3n)) goto fail;
	r = sgxVoSetDeviceRange(0, 0, 0);
	r += sgxVoSetDeviceRange(1, r, sasn);
	sgxVoSetDeviceRange(2, r, at3n);
	gWork_1207F0[0x70 / 4] = sgxVoGetSlotTop();
	gWork_1207F0[0x74 / 4] = sgxVoGetSlotNum();
	for (i = 0; i < sasn; i++)
		*(int *)(gWork_1207F0[0x70 / 4] + i * 0x30 + 0x1C) = i;
	((PspRun_ *)gWork_1207F0)->run = 1;
	if (dual) {
		if (!PcmSendInit(&gWork_1207F0[0x10 / 4], 1, pri, ch0, ndec, 0, 0)) goto fail;
		if (!PcmSendInit(&gWork_1207F0[0x38 / 4], 2, pri, ch1, 0x400, 1, delay)) goto fail;
		gWork_1207F0[0x60 / 4] = 2;
	} else {
		if (!PcmSendInit(&gWork_1207F0[0x10 / 4], 0, pri, ch0, ndec, 0, 0)) goto fail;
		gWork_1207F0[0x60 / 4] = 1;
	}
	gWork_1207F0[0] = 1;
	return 1;
fail:
	((PspRun_ *)gWork_1207F0)->run = 0;
	PcmSendTerm(&gWork_1207F0[0x38 / 4]);
	PcmSendTerm(&gWork_1207F0[0x10 / 4]);
	sgxVoTerm();
	At3Term();
	if (gWork_1207F0[0x464 / 4]) SasTerm();
	FreqTerm();
	sceWaveExit();
	if (gWork_1207F0[0x8 / 4] >= 0) sceKernelDeleteSema(gWork_1207F0[0x8 / 4]);
	return 0;
}

extern int gWork_1207F0[];
void sgxPspWaitReadyTerm(void) {
    int i;
    for (i = 0; i < gWork_1207F0[0x450 / 4]; i++) {
        unsigned char *e = (unsigned char *)(gWork_1207F0[0x44C / 4] + i * 0x60B0);
        while (e[0x34]) sceKernelDelayThread(10000);
    }
}

void sgxPspTerm(void)
{
	int i;
	if (gWork_1207F0[0] == 0) return;
	sgxVoTerm();
	((PspRun_ *)gWork_1207F0)->run = 0;
	for (i = 0; i < gWork_1207F0[0x60 / 4]; i++)
		PcmSendTerm((int *)(GW + 0x10 + i * 0x28));
	if (gWork_1207F0[0x43C / 4]) At3Term();
	if (gWork_1207F0[0x464 / 4]) SasTerm();
	FreqTerm();
	sceWaveExit();
	if (gWork_1207F0[2] >= 0) {
		sceKernelDeleteSema(gWork_1207F0[2]);
		gWork_1207F0[2] = -1;
	}
	memset(gWork_1207F0, 0, 0x500);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", sgxPspTickProc);

extern int gWork_1207F0[];
void sgxDI(void) {
    int *w = gWork_1207F0;
    if (w[3] != 0) {
        sceKernelWaitSema(w[2], 1, NULL);
        return;
    }
    if (gDICount == 0) gDIStat = sceKernelCpuSuspendIntr();
    gDICount++;
}

extern int gWork_1207F0[];
void sgxEI(void) {
    int *w = gWork_1207F0;
    if (w[3] != 0) {
        sceKernelSignalSema(w[2], 1);
        return;
    }
    if (--gDICount == 0) sceKernelCpuResumeIntr(gDIStat);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sceKernelCreateSema(const char *name, unsigned int attr, int init, int max, void *option);

int *sgxMutexCreate(signed char *arg0) {
    int *temp_v0;
    int *var_v1;
    int temp_v0_2;

    temp_v0 = sgxMalloc(4, 1);
    if ((temp_v0 == NULL) || (temp_v0_2 = sceKernelCreateSema(arg0, 0U, 1, 1, NULL), *temp_v0 = temp_v0_2, var_v1 = temp_v0, (temp_v0_2 < 0))) {
        sgxMutexDelete(temp_v0);
        var_v1 = NULL;
    }
    return var_v1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sceKernelDeleteSema(int semid);

void sgxMutexDelete(int *arg0) {
    int temp_v0;

    if (arg0 != NULL) {
        temp_v0 = *arg0;
        if (temp_v0 >= 0) {
            sceKernelDeleteSema(temp_v0);
        }
        sgxFree(arg0);
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sceKernelWaitSema(int semid, int signal, unsigned int *timeout);
void sgxMutexLock(int *arg0) {
    if (arg0 != NULL) {
        sceKernelWaitSema(*arg0, 1, NULL);
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sceKernelSignalSema(int semid, int signal);
void sgxMutexUnlock(int *arg0) {
    if (arg0 != NULL) {
        sceKernelSignalSema(*arg0, 1);
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sceKernelGetThreadId(void);
void sgxGetCurrentThreadID(void) {
    sceKernelGetThreadId();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void SuspendThread(int arg0, int arg1) {
    if (arg0 >= 0) {
        if (arg1 != 0) {
            sceKernelSuspendThread();
        } else {
            sceKernelResumeThread();
        }
    }
}

void sgxPspSuspendThreadAll(int suspend)
{
    int i;
    for (i = 0; i < gWork_1207F0[0x60 / 4]; i++)
        SuspendThread(*(int *)(GW + 0x1C + i * 0x28), suspend);
    for (i = 0; i < gWork_1207F0[0x450 / 4]; i++)
        SuspendThread(*(int *)(gWork_1207F0[0x44C / 4] + i * 0x60B0 + 0x10), suspend);
}

int sgxPspEnumThreadID(int *out)
{
    int n = 0;
    int i;
    for (i = 0; i < gWork_1207F0[0x60 / 4]; i++) {
        if (out != NULL) out[n] = *(int *)(GW + 0x1C + i * 0x28);
        n++;
    }
    for (i = 0; i < gWork_1207F0[0x450 / 4]; i++) {
        if (out != NULL) out[n] = *(int *)(gWork_1207F0[0x44C / 4] + i * 0x60B0 + 0x10);
        n++;
    }
    return n;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", D_0010B074);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", D_0010B080);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", D_0010B094);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", D_0010B0AC);

extern int D_00120858;
int PcmSendMain();
int PcmSendInit(int *p, int a1, int prio, int a3, int n, int a5, int a6)
{
	int th;
	p[1] = a1;
	p[3] = -1;
	p[5] = a3;
	p[6] = a5;
	p[7] = a6;
	p[2] = prio;
	p[4] = n;
	p[8] = (int)sgxMalloc(n * 8 + 0x40, 1);
	if (p[8] == 0) {
		SGX_ERR(0x395, "can't allocate PCM buffer\n");
		goto fail;
	}
	p[9] = (p[8] + 0x3F) & ~0x3F;
	th = sceKernelCreateThread("sgx-psp-pcm-th", PcmSendMain, prio, D_00120858, 0, 0);
	p[3] = th;
	if (th < 0) {
		SGX_ERR(0x3A5, "failed to create PCM thread\n");
		goto fail;
	}
	if (sceKernelStartThread(th, 0x28, p) != 0) {
		SGX_ERR(0x3AB, "failed to start PCM thread\n");
		goto fail;
	}
	p[0] = 1;
	return 1;
fail:
	if (p[8] != 0) {
		sgxFree((int *)p[8]);
		p[9] = 0;
		p[8] = 0;
	}
	if (p[3] >= 0) {
		sceKernelDeleteThread(p[3]);
		p[3] = -1;
	}
	return 0;
}

void PcmSendTerm(int *p) {
    if (p[0] == 0) return;
    sceKernelWaitThreadEnd(p[3], NULL);
    sceKernelDeleteThread(p[3]);
    p[3] = -1;
    sgxFree((int *)p[8]);
    p[9] = 0;
    p[8] = 0;
}

typedef struct { int f0; unsigned int mode; int f8; int fC; int n; int ch; int wait; int delay; int f20; int *buf; } PcmCtx_;
typedef struct { char pad[0x64]; volatile int run; int stack; void (*cb)(int *, int); char pad2[0x43C - 0x70]; int at3; char pad3[0x464 - 0x440]; int sas; } PcmWork_;
int sceWaveAudioSetSample(int, int);
int sceWaveAudioSetVolume(int, int, int);
int sceWaveAudioSetFormat(int, int);
int sceWaveAudioWriteBlocking(int, int, int, void *);
int sceDisplayWaitVblank(void);
void sceKernelDcacheWritebackInvalidateAll(void);
int At3Mix(int *, int, int);
void SasDecode(int *, int);
#define W_ ((PcmWork_ *)gWork_1207F0)
int PcmSendMain(int args, PcmCtx_ *c)
{
	int bank = 0;
	int clear;
	int *buf;
	sceWaveAudioSetSample(c->ch, c->n);
	sceWaveAudioSetVolume(c->ch, 0x8000, 0x8000);
	sceWaveAudioSetFormat(c->ch, 0);
	while (W_->run) {
		clear = 1;
		buf = c->buf + c->n * bank;
		if (c->wait) {
			sceDisplayWaitVblank();
			sceKernelDelayThread(c->delay);
		}
		if ((c->mode == 0 || c->mode == 2) && W_->at3) clear = At3Mix(buf, c->n, 1);
		if (c->mode < 2 && W_->sas) {
			SasDecode(buf, clear);
			clear = 0;
		}
		if (clear) memset(buf, 0, c->n * 4);
		if (W_->cb) W_->cb(buf, c->n);
		sceKernelDcacheWritebackInvalidateAll();
		sceWaveAudioWriteBlocking(c->ch, 0x8000, 0x8000, buf);
		bank ^= 1;
	}
	if (gSgxDebugFlags & 4) sgxPrintf("PCM free stack (%d/%d)\n", sceKernelGetThreadStackFreeSize(0), W_->stack);
	return 0;
}
#undef W_

extern int gWork_1207F0[];
int sgxPspSetMasterDecodeCallback(int cb)
{
    int old = gWork_1207F0[0x6C / 4];
    gWork_1207F0[0x6C / 4] = cb;
    return old;
}

int sceSasInitWithGrain(int);
int sceSasSetEffect(int, int);
int SasInit(int n, int grain)
{
	int *w = gWork_1207F0;
	int r;
	w[0x468 / 4] = -1;
	r = sceSasInitWithGrain(grain);
	if (r < 0) {
		SGX_ERR(0x48C, "failed to initialize SAS (%X)\n", r);
		goto fail;
	}
	sceSasSetEffect(1, 0);
	sceSasSetEffectVolume(0, 0);
	w[0x480 / 4] = n;
	w[0x47C / 4] = (int)sgxMalloc(n * 0x6C, 1);
	if (w[0x47C / 4] == 0) goto fail;
	w[0x468 / 4] = sceKernelCreateSema("sgx-psp-sas-attrsema", 0, 1, 1, 0);
	if (w[0x468 / 4] < 0) {
		SGX_ERR(0x4A2, "failed to create SAS attr-sema\n");
		goto fail;
	}
	w[0x460 / 4] = 1;
	return 1;
fail:
	if (gWork_1207F0[0x468 / 4] >= 0) sceKernelDeleteSema(gWork_1207F0[0x468 / 4]);
	if (gWork_1207F0[0x47C / 4] != 0) sgxFree((int *)gWork_1207F0[0x47C / 4]);
	sceSasExit();
	return 0;
}

void SasTerm(void) {
    int *w = gWork_1207F0;
    if (w[0x460 / 4] == 0) return;
    if (w[0x468 / 4] >= 0) {
        sceKernelDeleteSema(w[0x468 / 4]);
        w[0x468 / 4] = -1;
    }
    sceSasExit();
    if (w[0x47C / 4] != 0) {
        sgxFree((int *)w[0x47C / 4]);
        w[0x47C / 4] = 0;
    }
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", SasDecode);

typedef struct { int f0; int set[13]; int cur[13]; } SasFl;
int SasFlush(void) {
    int i, ret;
    sceKernelWaitSema(gWork_1207F0[0x468 / 4], 1, NULL);
    for (i = 0; i < gWork_1207F0[0x480 / 4]; i++) {
        SasFl *e = (SasFl *)(gWork_1207F0[0x47C / 4] + i * 0x6C);
        int *d = e->cur, *s = e->set;
        int m = s[0];
        if (m == 0) continue;
        {
            int j;
            for (j = 1; j < 13; j++)
                if ((m >> j) & 1) d[j] = s[j];
            d[0] |= m;
            s[0] = 0;
        }
    }
    ret = gWork_1207F0[0x488 / 4];
    sceKernelSignalSema(gWork_1207F0[0x468 / 4], 1);
    return ret;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", At3AllocAtracID);

int sceAtracReleaseAtracID(int);
void At3FreeAtracID(signed char *s)
{
    if (s[0x30] >= 0) {
        sceAtracReleaseAtracID(s[0x30]);
        sceKernelDelayThread(10000);
        s[0x30] = -1;
        sceKernelWaitSema(gWork_1207F0[0x448 / 4], 1, NULL);
        switch (*(short *)(s + 0x2C)) {
        case 0x1000: (*(volatile int *)&gWork_1207F0[0x458 / 4])--; break;
        case 0x1001: (*(volatile int *)&gWork_1207F0[0x454 / 4])--; break;
        }
        sceKernelSignalSema(gWork_1207F0[0x448 / 4], 1);
    }
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", At3Init);

void At3Term(void) {
    int i;
    if (gWork_1207F0[0x438 / 4] == 0) return;
    for (i = 0; i < gWork_1207F0[0x450 / 4]; i++) {
        int *e = (int *)(gWork_1207F0[0x44C / 4] + i * 0x60B0);
        if (e[4] >= 0) {
            e[3] = 0;
            sceKernelSignalSema(e[5], 1);
            sceKernelWaitThreadEnd(e[4], NULL);
            sceKernelDeleteThread(e[4]);
            e[4] = -1;
        }
        At3FreeAtracID((signed char *)e);
        FreqRemove(e[1]);
        if (e[10] >= 0) {
            FreqClose(e[1], e[7], e[10]);
            ((char *)e)[0x3B] = 0;
            e[10] = -1;
        }
        if (e[6] >= 0) {
            sceKernelDeleteSema(e[6]);
            e[6] = -1;
        }
        if (e[5] >= 0) {
            sceKernelDeleteSema(e[5]);
            e[5] = -1;
        }
    }
    if (gWork_1207F0[0x44C / 4] != 0) {
        sgxFree((int *)gWork_1207F0[0x44C / 4]);
        gWork_1207F0[0x44C / 4] = 0;
    }
    if (gWork_1207F0[0x448 / 4] >= 0) {
        sceKernelDeleteSema(gWork_1207F0[0x448 / 4]);
        gWork_1207F0[0x448 / 4] = -1;
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int At3BufGetFree(void *arg0) {
    return M2C_FIELD(arg0, int *, 0x2094) - M2C_FIELD(arg0, int *, 0x2098);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int sceKernelSignalSema(int semid, int signal);
int sceKernelWaitSema(int semid, int signal, unsigned int *timeout);
void *memcpy(void *d, const void *s, unsigned int n);
void At3BufWrite(void *arg0, int arg1, int arg2) {
    int temp_a0;
    int temp_s3;
    int temp_v1;
    int var_s0;
    int var_s2;
    unsigned int temp_s0;

    temp_s3 = arg2 * 4;
    var_s2 = 0;
    if (temp_s3 > 0) {
        var_s0 = M2C_FIELD(arg0, int *, 0x2094);
        do {
            temp_a0 = M2C_FIELD(arg0, int *, 0x208C);
            temp_s0 = __builtin_allegrex_min(var_s0 - temp_a0, temp_s3 - var_s2);
            memcpy(arg0 + temp_a0 + 0x209C, arg1 + var_s2, temp_s0);
            temp_v1 = M2C_FIELD(arg0, int *, 0x2094);
            var_s2 += temp_s0;
            var_s0 = temp_v1;
            M2C_FIELD(arg0, int *, 0x208C) = (int) ((int) (M2C_FIELD(arg0, int *, 0x208C) + temp_s0) % temp_v1);
        } while (var_s2 < temp_s3);
    }
    sceKernelWaitSema(M2C_FIELD(arg0, int *, 0x18), 1, NULL);
    M2C_FIELD(arg0, int *, 0x2098) = (int) (M2C_FIELD(arg0, int *, 0x2098) + temp_s3);
    sceKernelSignalSema(M2C_FIELD(arg0, int *, 0x18), 1);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int At3BufGetLeft(void *arg0) {
    return M2C_FIELD(arg0, int *, 0x2098);
}

int At3BufGetLinearLeftOfs(char *b, int ofs) {
    int pos = *(int *)(b + 0x2090) + ofs;
    int size = *(int *)(b + 0x2094);
    int left = *(int *)(b + 0x2098) - ofs;
    int lin = size - pos % size;
    return left < lin ? left : lin;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *At3BufGetTop(void *arg0) {
    return arg0 + M2C_FIELD(arg0, int *, 0x2090) + 0x209C;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *At3BufGetTopOfs(void *arg0, int arg1) {
    return arg0 + ((int) (M2C_FIELD(arg0, int *, 0x2090) + arg1) % (int) M2C_FIELD(arg0, int *, 0x2094)) + 0x209C;
}

void At3BufInc(char *b, int n) {
    *(long long *)(b + 0x60A8) += n;
    *(int *)(b + 0x2090) = (*(int *)(b + 0x2090) + n * 4) % *(int *)(b + 0x2094);
    sceKernelWaitSema(*(int *)(b + 0x18), 1, NULL);
    *(int *)(b + 0x2098) -= n * 4;
    sceKernelSignalSema(*(int *)(b + 0x18), 1);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", At3ThMain);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", At3Play);

int At3PlayMem(int a, int b, int c, int d, int e, int f) {
    return At3Play(a, 0, b, c, d, 0, e, f, -1);
}

int At3PlayFile(int a, int b, int c, int d, int e, int f, int g, int h) {
    return At3Play(a, 1, b, c, d, e, f, g, h);
}

#define WW ((PspWorkS *)gWork_1207F0)
void *At3GetSlot(int id, const char *name)
{
    if (id >= 0 && id <= WW->num - 1) {
        char *p = WW->slots + id * 0x60B0;
        if (p != NULL && ((unsigned char *)p)[0x36] == 0) return p;
    }
    if (name != NULL && (gSgxDebugFlags & 1)) {
        sgxPrintfPref(gSgxPrefErr, &D_0010B074, 0x8E1, "AT3 : '%s' unknown ID (%d)\n", name, id);
        return NULL;
    }
    return NULL;
}
#undef WW

void At3Stop(int id) {
    char *p = At3GetSlot(id, "Stop");
    if (p != NULL) p[0x36] = 1;
}

void At3Stop(int);
void At3StopAll(void)
{
    int i;
    for (i = 0; i < gWork_1207F0[0x450 / 4]; i++) {
        char *p = At3GetSlot(i, 0);
        if (p) At3Stop(i);
    }
}

void At3SetVolume(int id, int l, int r) {
    char *p = At3GetSlot(id, "SetVolume");
    if (p != NULL) {
        l = (l < -0x1000) ? -0x1000 : (l < 0x1000 ? l : 0x1000);
        r = (r < -0x1000) ? -0x1000 : (r < 0x1000 ? r : 0x1000);
        *(short *)(p + 0x3C) = l;
        *(short *)(p + 0x3E) = r;
    }
}

void At3SetPitch(int id, int v) {
    char *p = At3GetSlot(id, "SetPitch");
    if (p != NULL) *(short *)(p + 0x60A0) = (v <= 0) ? 1 : (v < 0x4000 ? v : 0x4000);
}

void At3Pause(int id, int v) {
    char *p = At3GetSlot(id, "Pause");
    if (p != NULL) p[0x37] = v;
}

int At3GetStatus(int id)
{
    char *p = At3GetSlot(id, 0);
    int st;
    if (p == NULL) return 0;
    st = 0;
    if (((unsigned char *)p)[0x34] && !((unsigned char *)p)[0x36]) {
        st = 1; if (p[0x35]) st = 3;
        if (p[0x37]) st |= 4;
        if (p[0x38] && !p[0x35]) st |= 0x10;
        if (p[0x39]) st |= 0x20;
    }
    return st;
}

long long At3GetPlaySamples(int id) {
    char *p = At3GetSlot(id, 0);
    if (p == NULL) return 0;
    return *(long long *)(p + 0x60A8);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", At3Mix);

extern int gWork_1207F0[];
int sgxPspSetAt3DecodeCallback(int cb)
{
    int old = gWork_1207F0[0x45C / 4];
    gWork_1207F0[0x45C / 4] = cb;
    return old;
}

int FreqMain(void);
int sceKernelCreateEventFlag(const char *, int, int, void *);
int sceKernelDeleteEventFlag(int);
int FreqInit(char *conf, int n)
{
	int *w;
	sgxConfReadInt(conf, "sgx-psp-freq-pri", &gWork_1207F0[0x4A8 / 4], 0x10);
	sgxConfReadInt(conf, "sgx-psp-freq-stack", &gWork_1207F0[0x4AC / 4], 0x4000);
	w = gWork_1207F0;
	w[0x4B0 / 4] = 1;
	w[0x4B4 / 4] = -1;
	w[0x4B8 / 4] = -1;
	w[0x4BC / 4] = -1;
	w[0x4C0 / 4] = -1;
	w[0x4C4 / 4] = -1;
	w[0x4C8 / 4] = 0;
	w[0x4CC / 4] = n;
	w[0x4D0 / 4] = 0;
	w[0x4D4 / 4] = 0;
	w[0x4D8 / 4] = 0;
	{ int *s = &w[0x4DC / 4]; __builtin_memset(s, 0, 32); }
	w[0x4DC / 4] = -1;
	w[0x4E0 / 4] = -1;
	w[0x4C8 / 4] = (int)sgxMalloc(n * 32, 1);
	if (w[0x4C8 / 4] == 0) {
		SGX_ERR(0xA33, "failed to create file request slot (%d)\n", w[0x4CC / 4]);
		goto fail;
	}
	w[0x4B8 / 4] = sceKernelCreateSema("sgx-psp-freq-left-sema", 0, 0, w[0x4CC / 4] + 1, 0);
	if (w[0x4B8 / 4] < 0) goto sema_err;
	w[0x4BC / 4] = sceKernelCreateSema("sgx-psp-freq-free-sema", 0, w[0x4CC / 4], w[0x4CC / 4], 0);
	if (w[0x4BC / 4] < 0) goto sema_err;
	w[0x4C0 / 4] = sceKernelCreateSema("sgx-psp-freq-que-sema", 0, 1, 1, 0);
	if (w[0x4C0 / 4] < 0) goto sema_err;
	w[0x4C4 / 4] = sceKernelCreateEventFlag("sgx-psp-freq-wait-evf", 0x200, 0, 0);
	if (w[0x4C4 / 4] < 0) goto sema_err;
	w[0x4B4 / 4] = sceKernelCreateThread("sgx-psp-freq-thr", FreqMain, w[0x4A8 / 4], w[0x4AC / 4], 0, 0);
	if (w[0x4B4 / 4] < 0) {
		SGX_ERR(0xA46, "failed to create file request thread\n");
		goto fail;
	}
	if (sceKernelStartThread(w[0x4B4 / 4], 0, 0) < 0) {
		SGX_ERR(0xA4C, "failed to start file request thread\n");
		goto fail;
	}
	w[0x4A4 / 4] = 1;
	return 1;
sema_err:
	SGX_ERR(0xA3E, "failed to create file request sema\n");
fail:
	if (gWork_1207F0[0x4B4 / 4] >= 0) {
		sceKernelDeleteThread(gWork_1207F0[0x4B4 / 4]);
		gWork_1207F0[0x4B4 / 4] = -1;
	}
	if (gWork_1207F0[0x4C4 / 4] >= 0) {
		sceKernelDeleteEventFlag(gWork_1207F0[0x4C4 / 4]);
		gWork_1207F0[0x4C4 / 4] = -1;
	}
	if (gWork_1207F0[0x4C0 / 4] >= 0) {
		sceKernelDeleteSema(gWork_1207F0[0x4C0 / 4]);
		gWork_1207F0[0x4C0 / 4] = -1;
	}
	if (gWork_1207F0[0x4BC / 4] >= 0) {
		sceKernelDeleteSema(gWork_1207F0[0x4BC / 4]);
		gWork_1207F0[0x4BC / 4] = -1;
	}
	if (gWork_1207F0[0x4B8 / 4] >= 0) {
		sceKernelDeleteSema(gWork_1207F0[0x4B8 / 4]);
		gWork_1207F0[0x4B8 / 4] = -1;
	}
	if (gWork_1207F0[0x4C8 / 4] != 0) {
		sgxFree((int *)gWork_1207F0[0x4C8 / 4]);
		gWork_1207F0[0x4C8 / 4] = 0;
	}
	return 0;
}

void FreqTerm(void) {
    int *w = gWork_1207F0;
    if (w[0x4A4 / 4] == 0) return;
    if (w[0x4B4 / 4] >= 0) {
        w[0x4B0 / 4] = 0;
        sceKernelSignalSema(w[0x4B8 / 4], 1);
        sceKernelWaitThreadEnd(w[0x4B4 / 4], NULL);
        sceKernelDeleteThread(w[0x4B4 / 4]);
        w[0x4B4 / 4] = -1;
    }
    if (w[0x4C4 / 4] >= 0) {
        sceKernelDeleteEventFlag(w[0x4C4 / 4]);
        w[0x4C4 / 4] = -1;
    }
    if (w[0x4C0 / 4] >= 0) {
        sceKernelDeleteSema(w[0x4C0 / 4]);
        w[0x4C0 / 4] = -1;
    }
    if (w[0x4BC / 4] >= 0) {
        sceKernelDeleteSema(w[0x4BC / 4]);
        w[0x4BC / 4] = -1;
    }
    if (w[0x4B8 / 4] >= 0) {
        sceKernelDeleteSema(w[0x4B8 / 4]);
        w[0x4B8 / 4] = -1;
    }
    if (w[0x4C8 / 4] != 0) {
        sgxFree((int *)w[0x4C8 / 4]);
        w[0x4C8 / 4] = 0;
    }
    { int *s = &w[0x4DC / 4]; __builtin_memset(s, 0, 32); }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int memcmp(const void *a, const void *b, unsigned int n);
int IsPathUmd(void *arg0) {
    return memcmp(arg0, "disc0:", 6U) == 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void UmdWaitReadable(void) {
    if (!(sceUmdGetDriveStat() & 0x20)) {
        if (gSgxDebugFlags & 1) {
            sgxPrintfPref(gSgxPrefErr, &D_0010B074, 0xAB3, "wait UMD ...\n");
        }
        sceUmdWaitDriveStat(0x20);
        if (!(gSgxDebugFlags & 1)) {

        } else {
            sgxPrintfPref(gSgxPrefErr, &D_0010B074, 0xAB7, "UMD ready !!\n");
        }
    }
}

void WaitOneSec(volatile int *flag) {
    int wait = 100000;
    int n = 1000000 / wait;
    int i;
    for (i = 0; i < n; i++) {
        if (*flag) break;
        sceKernelDelayThread(wait);
    }
}

int sceIoOpen(const char *file, int flags, int mode);
long long sceIoLseek(int fd, long long offset, int whence);
static inline int FileOpenSize_(void *path, int *psize) {
    int fd = sceIoOpen(path, 1, 0);
    int r;
    if (fd < 0) return fd;
    *psize = sceIoLseek(fd, 0, 2);
    if (*psize < 0) {
        sceIoClose(fd);
        return *psize;
    }
    r = sceIoLseek(fd, 0, 0);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    return fd;
}
void FileCmdRopen(void *path, int *pfd, int *psize, volatile int *abort) {
    *pfd = -1;
    *psize = 0;
    while (*abort == 0) {
        int fd;
        if (IsPathUmd(path)) UmdWaitReadable();
        fd = FileOpenSize_(path, psize);
        *pfd = fd;
        if (fd >= 0) return;
        if (!IsPathUmd(path)) return;
        SGX_ERR(0xAE1, "open error (%s,%X)\n", path, *pfd);
        WaitOneSec(abort);
    }
}

void FileCmdClose(void *f, int fd, volatile int *abort) {
    int r;
    if (fd < 0) return;
    r = sceIoClose(fd);
    if (r < 0) SGX_ERR(0xAED, "close error (%d, %X)\n", fd, r);
}

long long sceIoLseek(int fd, long long offset, int whence);
int sceIoRead(int fd, void *data, int size);
void FileCmdRead(void *path, int fd, int pos, void *buf, int size, volatile int *abort) {
    while (*abort == 0) {
        long long o;
        int r;
        if (IsPathUmd(path)) UmdWaitReadable();
        o = sceIoLseek(fd, pos, 0);
        r = o;
        if (o >= 0) r = sceIoRead(fd, buf, size);
        if (r == size) return;
        if (!IsPathUmd(path)) return;
        SGX_ERR(0xB03, "read error (%s,%X)\n", path, r);
        WaitOneSec(abort);
    }
}

typedef struct { int id; int cmd; void *path; int a; int b; int c; int d; int abort; } FreqCmd;
int sceKernelGetThreadStackFreeSize(int thid);
int sceKernelSetEventFlag(int evid, unsigned int bits);
int FreqMain(void) {
    char *w = (char *)gWork_1207F0;
    int id;
    for (;;) {
        sceKernelWaitSema(*(int *)(w + 0x4B8), 1, NULL);
        if (*(int *)(w + 0x4B0) == 0) break;
        sceKernelWaitSema(*(int *)(w + 0x4C0), 1, NULL);
        *(FreqCmd *)(w + 0x4DC) = ((FreqCmd *)*(char **)(w + 0x4C8))[*(int *)(w + 0x4D4)];
        *(int *)(w + 0x4D4) = (*(int *)(w + 0x4D4) + 1) % *(int *)(w + 0x4CC);
        *(int *)(w + 0x4D8) -= 1;
        sceKernelSignalSema(*(int *)(w + 0x4C0), 1);
        sceKernelSignalSema(*(int *)(w + 0x4BC), 1);
        switch (((FreqCmd *)(w + 0x4DC))->cmd) {
        case 0:
            FileCmdRopen(((FreqCmd *)(w + 0x4DC))->path, (int *)((FreqCmd *)(w + 0x4DC))->a, (int *)((FreqCmd *)(w + 0x4DC))->b, &((FreqCmd *)(w + 0x4DC))->abort);
            break;
        case 1:
            FileCmdClose(((FreqCmd *)(w + 0x4DC))->path, ((FreqCmd *)(w + 0x4DC))->a, &((FreqCmd *)(w + 0x4DC))->abort);
            break;
        case 2:
            FileCmdRead(((FreqCmd *)(w + 0x4DC))->path, ((FreqCmd *)(w + 0x4DC))->a, ((FreqCmd *)(w + 0x4DC))->b, (void *)((FreqCmd *)(w + 0x4DC))->c, ((FreqCmd *)(w + 0x4DC))->d, &((FreqCmd *)(w + 0x4DC))->abort);
            break;
        }
        sceKernelWaitSema(*(int *)(w + 0x4C0), 1, NULL);
        id = ((FreqCmd *)(w + 0x4DC))->id;
        ((FreqCmd *)(w + 0x4DC))->id = -1;
        ((FreqCmd *)(w + 0x4DC))->cmd = -1;
        sceKernelSignalSema(*(int *)(w + 0x4C0), 1);
        sceKernelSetEventFlag(*(int *)(w + 0x4C4), 1 << id);
    }
    if (gSgxDebugFlags & 4) sgxPrintf("Freq free stack (%d/%d)\n", sceKernelGetThreadStackFreeSize(0), gWork_1207F0[0x4AC / 4]);
    return 0;
}

int FreqAdd(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    int *w = gWork_1207F0;
    int *e;
    sceKernelWaitSema(w[0x4BC / 4], 1, NULL);
    sceKernelWaitSema(w[0x4C0 / 4], 1, NULL);
    e = (int *)(w[0x4C8 / 4] + w[0x4D0 / 4] * 32);
    e[0] = a0;
    e[1] = a1;
    e[2] = a2;
    e[3] = a3;
    e[4] = a4;
    e[5] = a5;
    e[6] = a6;
    e[7] = 0;
    w[0x4D0 / 4] = (w[0x4D0 / 4] + 1) % w[0x4CC / 4];
    w[0x4D8 / 4]++;
    sceKernelSignalSema(w[0x4C0 / 4], 1);
    return sceKernelSignalSema(w[0x4B8 / 4], 1);
}

int FreqRopen(int a, int b, int c, int d) {
    return FreqAdd(a, 0, b, c, d, 0, 0);
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void FreqClose(int arg0, int arg1, int arg2) {
    FreqRemove(arg0);
    FreqAdd(arg0, 1, arg1, arg2, 0, 0, 0);
    FreqSync(arg0, 1);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", FreqRead);

void FreqRemove(int id) {
    int i;
    sceKernelWaitSema(gWork_1207F0[0x4C0 / 4], 1, NULL);
    for (i = 0; i < gWork_1207F0[0x4D8 / 4]; i++) {
        int *e = (int *)(gWork_1207F0[0x4C8 / 4] + ((gWork_1207F0[0x4D4 / 4] + i) % gWork_1207F0[0x4CC / 4]) * 32);
        if (e[0] == id) {
            e[0] = -1;
            e[1] = -1;
        }
    }
    if (gWork_1207F0[0x4DC / 4] == id) ((volatile int *)gWork_1207F0)[0x4F8 / 4] = 1;
    sceKernelSignalSema(gWork_1207F0[0x4C0 / 4], 1);
    FreqSync(id, 1);
}

int FreqSync(int id, int wait) {
    int found;
    for (;;) {
        int i;
        sceKernelWaitSema(gWork_1207F0[0x4C0 / 4], 1, NULL);
        found = 0;
        for (i = 0; i < gWork_1207F0[0x4D8 / 4]; i++) {
            int *e = (int *)(gWork_1207F0[0x4C8 / 4] + ((gWork_1207F0[0x4D4 / 4] + i) % gWork_1207F0[0x4CC / 4]) * 32);
            if (e[0] == id) {
                found = 1;
                break;
            }
        }
        if (gWork_1207F0[0x4DC / 4] == id) found = 1;
        sceKernelSignalSema(gWork_1207F0[0x4C0 / 4], 1);
        if (found && wait) sceKernelWaitEventFlag(gWork_1207F0[0x4C4 / 4], 1 << id, 0x20, NULL, NULL);
        else break;
    }
    return found;
}

int sgxVoAllocDevice(int, int, int, int, int, int);
int sgxVoAlloc(char *v)
{
	switch (**(int **)(v + 0x48)) {
	case 1:
		if (*(int *)(v + 0x18) < 4) {
			if (*(int *)(v + 0x18) < 2) goto fail;
			return sgxVoAllocDevice(1, *(int *)(v + 0x14), *(int *)(v + 4), *(int *)(v + 8), *(int *)(v + 0xC), *(int *)(v + 0x10));
		}
	case 2:
		if (*(int *)(v + 0x18) != 4) goto fail;
		return sgxVoAllocDevice(2, *(int *)(v + 0x14), -1, 0, 0, 0);
	}
fail:
	return -1;
}

extern char *D_00120860;
typedef struct { char pad[4]; unsigned char used:1; } SgxVo;
void sgxVoFree(int i)
{
    SgxVo *v = (SgxVo *)D_00120860;
    v = (SgxVo *)((char *)v + i * 48);
    v->used = 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/sgxpsp", VoVolume);

typedef struct { char pad[0x3B8]; short pitch[32]; } PspWorkSP_;
#define SASV_(id) ((char *)(gWork_1207F0[0x47C / 4] + (id) * 0x6C))
#define SASSET_(id, off, val, bit) { char *v_ = SASV_(id); *(int *)(v_ + (off)) = (val); *(int *)(v_ + 4) |= (bit); }
void VoCtrlSas(void *ev, int cmd, int arg, int c)
{
	char *e = ev;
	int id = *(int *)(e + 0x1C);
	switch (cmd) {
	case 0: {
		char *p = (char *)arg;
		if (*(int *)(p + 0x18) == 2) {
			SASSET_(id, 0x14, *(int *)(p + 0x24), 0x10);
			SASSET_(id, 8, 1, 2);
		} else {
			SASSET_(id, 0xC, *(int *)(*(char **)(p + 0x48) + 8) + *(int *)(p + 0x2C), 4);
			SASSET_(id, 0x10, *(int *)(p + 0x44), 8);
			SASSET_(id, 0x30, 0, 0x800);
			SASSET_(id, 0x34, 0, 0x1000);
			SASSET_(id, 8, 0, 2);
		}
		e[5] = 1;
		e[4] = (e[4] | 2) & ~0x10;
		break;
	}
	case 1:
		SASSET_(id, 8, 2, 2);
		break;
	case 2:
		SASSET_(id, 8, 3, 2);
		e[5] = 1;
		e[4] &= ~2;
		break;
	case 3:
		VoVolume(e, arg);
		break;
	case 4:
		{
			char *v = SASV_(id);
			((PspWorkSP_ *)gWork_1207F0)->pitch[id] = arg;
			*(int *)(v + 0x2C) = arg;
			*(int *)(v + 4) |= 0x400;
		}
		break;
	case 5:
		SASSET_(id, 0x18, arg, 0x20);
		e[5] = 1;
		break;
	case 6:
		SASSET_(id, 0x30, arg, 0x800);
		SASSET_(id, 0x34, c, 0x1000);
		break;
	}
}

typedef struct { char pad[0x3F8]; short pitch[16]; } PspWorkP_;
void VoVolume(void *, int);
void VoCtrlAt3(void *ev, int cmd, int arg, int c)
{
	char *e = ev;
	if (cmd == 0) {
		char *p = (char *)arg;
		int *src = *(int **)(p + 0x48);
		int r;
		if (src[0] == 1) {
			r = At3PlayMem(*(int *)(p + 0), *(int *)(p + 0x24), *(int *)(p + 0x20), src[2] + *(int *)(p + 0x2C), *(int *)(p + 0x28), *(int *)(p + 0x38) < 0 ? -1 : *(int *)(p + 0x40));
		} else if (src[0] == 2) {
			r = At3PlayFile(*(int *)(p + 0), *(int *)(p + 0x24), *(int *)(p + 0x20), src[2], src[1] + *(int *)(p + 0x2C), *(int *)(p + 0x28), *(int *)(p + 0x38) < 0 ? -1 : *(int *)(p + 0x40), *(int *)(p + 0x4C));
		} else {
			goto clr;
		}
		*(int *)(e + 0x1C) = r;
		if (r < 0) return;
	clr:
		e[4] &= ~0x12;
		return;
	}
	if (*(int *)(e + 0x1C) < 0) return;
	switch (cmd) {
	case 1:
	case 2:
		At3Stop(*(int *)(e + 0x1C));
		*(int *)(e + 0x1C) = -1;
		break;
	case 3:
		VoVolume(e, arg);
		break;
	case 4:
		((PspWorkP_ *)gWork_1207F0)->pitch[*(int *)(e + 0x1C)] = arg;
		At3SetPitch(*(int *)(e + 0x1C), arg);
		break;
	case 5:
		At3Pause(*(int *)(e + 0x1C), arg);
		break;
	}
}

void sgxVoCtrl(int v, int a, int b, int c) {
    char *e = (char *)gWork_1207F0[0x70 / 4] + v * 48;
    switch (*(int *)(e + 0x18)) {
    case 0:
        break;
    case 1:
        VoCtrlSas(e, a, b, c);
        break;
    case 2:
        VoCtrlAt3(e, a, b, c);
        break;
    }
}

int VoiceToDeviceIndex(int v, int *dev, int *idx) {
    int *w = gWork_1207F0;
    int r = 0;
    if (v >= 0 && v <= w[0x74 / 4] - 1) {
        r = 1;
        *dev = *(int *)(w[0x70 / 4] + v * 48 + 0x18);
        *idx = *(int *)(w[0x70 / 4] + v * 48 + 0x1C);
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void sgxPspGetVoiceCount(void) {
    sgxVoGetSlotNum();
}


int sceSasGetEnvelope(int);
extern const float D_0010B604;
float sgxPspVoGetEnvelope(int v)
{
    int dev, idx;
    if (!VoiceToDeviceIndex(v, &dev, &idx)) return 0.0f;
    if (dev != 1) return 0.0f;
    return (float)(sceSasGetEnvelope(idx) >> 16) * D_0010B604;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

float sgxPspGetVoiceEnvelope(int v) {
    return sgxPspVoGetEnvelope(v);
}

typedef struct { char pad[0x78]; short vol[96][4]; short pitch[96]; } SgxPspVoTab;
extern const float D_0010B608;
float sgxPspVoGetVolume(int v, int ch)
{
    int dev, idx;
    if (!VoiceToDeviceIndex(v, &dev, &idx)) return 0.0f;
    return (float)((SgxPspVoTab *)gWork_1207F0)->vol[dev * 32 + idx][ch] * D_0010B608;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

float sgxPspGetVoiceVolume(int v, int ch) {
    return sgxPspVoGetVolume(v, ch);
}

extern const float D_0010B60C;
float sgxPspVoGetPitch(int v)
{
    int dev, idx;
    if (!VoiceToDeviceIndex(v, &dev, &idx)) return 0.0f;
    return (float)((SgxPspVoTab *)gWork_1207F0)->pitch[dev * 32 + idx] * D_0010B60C;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

float sgxPspGetVoicePitch(int v) {
    return sgxPspVoGetPitch(v);
}

int sgxPspAt3GetLocalID(int id) {
    int i;
    for (i = 0; i < gWork_1207F0[0x450 / 4]; i++) {
        unsigned char *e = (unsigned char *)(i * 0x60B0 + gWork_1207F0[0x44C / 4]);
        if (e[0x34] && *(int *)(e + 8) == id) return i;
    }
    return -1;
}

int sceSasSetEffect(int, int);
int sceSasSetEffectType(int);
void sgxEffSetType(int ch, unsigned int type)
{
	int t;
	switch (type) {
	case 0:
		sceSasSetEffect(1, 0);
		sceSasSetEffectVolume(0, 0);
		return;
	case 1: t = 0; break;
	case 2: t = 1; break;
	case 3: t = 2; break;
	case 4: t = 3; break;
	case 5: t = 4; break;
	case 6: t = 5; break;
	case 7: t = 6; break;
	case 8: t = 7; break;
	case 9: t = 8; break;
	default: return;
	}
	sceSasSetEffectType(t);
	sceSasSetEffect(1, 1);
	sceSasSetEffectVolume(gWork_1207F0[0x46C / 4], gWork_1207F0[0x470 / 4]);
	sceSasSetEffectParam(gWork_1207F0[0x474 / 4], gWork_1207F0[0x478 / 4]);
}
const float D_0010B604 = 1.0f / 16384.0f;
const float D_0010B608 = 1.0f / 4096.0f;
const float D_0010B60C = 1.0f / 4096.0f;

void sgxEffSetDepth(int ch, int l, int r)
{
    int a = CLAMP(l, 0, 128);
    int b = CLAMP(r, 0, 128);
    gWork_1207F0[0x46C / 4] = a << 5;
    gWork_1207F0[0x470 / 4] = b << 5;
    sceSasSetEffectVolume(a << 5, b << 5);
}

void sgxEffSetParam(int ch, int which, int v)
{
    int a;
    switch (which) {
    case 0: a = CLAMP(v, 0, 127); gWork_1207F0[0x474 / 4] = a; break;
    case 1: a = CLAMP(v, 0, 127); gWork_1207F0[0x478 / 4] = a; break;
    default: return;
    }
    sceSasSetEffectParam(gWork_1207F0[0x474 / 4], gWork_1207F0[0x478 / 4]);
}

extern short gaSgxSin90Tbl[];
int sgxSin12(int a)
{
    int i, f, y0, y1;
    a &= 0xFFF;
    i = a >> 3;
    f = a & 7;
    if (a < 0x400) {
        y0 = gaSgxSin90Tbl[i];
        y1 = gaSgxSin90Tbl[i + 1];
    } else if (a < 0x800) {
        y0 = gaSgxSin90Tbl[0x100 - i];
        y1 = gaSgxSin90Tbl[0xFF - i];
    } else if (a < 0xC00) {
        y0 = -gaSgxSin90Tbl[i - 0x100];
        y1 = -gaSgxSin90Tbl[i - 0xFF];
    } else {
        y0 = -gaSgxSin90Tbl[0x200 - i];
        y1 = -gaSgxSin90Tbl[0x1FF - i];
    }
    return y0 + (((y1 - y0) * f) >> 3);
}
