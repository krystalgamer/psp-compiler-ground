/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
#include "../minmax.h"
void consPrintf(const char *, ...);
int sceMpegInit();                                  /* extern */
int semaInit(M2C_UNK *);                            /* extern */
M2C_UNK thrEntry(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK thrMake(M2C_UNK *, M2C_UNK, M2C_UNK *);     /* extern */
extern unsigned char D_000FDBFC;
extern unsigned char D_000FDC10;
extern unsigned char D_000FDC20;
extern unsigned char D_000FDC3C;
extern unsigned char D_000FDC44;
extern int MovSema;
extern unsigned char ThrMovie;
void movAudio(void);
int sceMpegFinish();                                /* extern */
int semaTerm(int);                                  /* extern */
M2C_UNK semaLock(int);                              /* extern */
M2C_UNK semaUnlock(int);
extern char *StreamPtr;
extern int StreamSize;
void *memcpy(void *, const void *, unsigned int);
typedef struct MovBlk { struct MovBlk *next; void *buf; } MovBlk;
extern MovBlk *pHead, *pDrop;
extern int AudioBlock;
int _memFree();
int sceWaveAudioWriteBlocking(int, int, int, void *);
void sceKernelDelayThread(int);
void movLock(void);
void movUnlock(void);
extern unsigned char Mpeg, VideoAu;
extern void *pVideoStream;
extern void *pVideoRenderBuf[2];
extern void *pVideoRender;
extern int D_00119B74;
int sceMpegGetAvcAu(void *, void *, void *, void *);
int sceMpegAvcDecode(void *, void *, int, void *, int *);

int movInit(void) {
    int temp_v0;

    if (sceMpegInit() != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x5F, "movInit", &D_000FDBFC);
    }
    temp_v0 = semaInit(&D_000FDC3C);
    MovSema = temp_v0;
    if (temp_v0 <= 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x63, "movInit", &D_000FDC44);
    }
    thrMake(&ThrMovie, 0x12, &D_000FDC3C);
    thrEntry(&ThrMovie, (M2C_UNK *)movAudio, 0, 0);
    return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/movie", D_000FDBFC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/movie", D_000FDC10);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/movie", D_000FDC20);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/movie", D_000FDC3C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/movie", D_000FDC44);

int movTerm(void) {
    if (semaTerm(MovSema) != 1) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x73, "movTerm", "Ret == TRUE");
    }
    MovSema = -1;
    if (sceMpegFinish() != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x79, "movTerm", &D_000FDBFC);
    }
    return 1;
}

void movLock(void) {
    if (MovSema > 0) {
        semaLock(MovSema);
    }
}

void movUnlock(void) {
    if (MovSema > 0) {
        semaUnlock(MovSema);
    }
}

extern int MpegHdl;
extern unsigned char Ring;
extern int StreamOfs;
extern void *pAudioDecBuf;
extern int pAudioStream;
extern void *pAudioTmpBuf;
extern void *pRingBuf;
extern void *pVideoDecBuf;
extern int AudioInit;
extern unsigned char AudioAu;
extern int AudioTmpSize;
int movPutCB(void *buf, int n);
void *_memAlloc(int, void *, int);
int sceMpegRingbufferQueryMemSize(int);
int sceMpegRingbufferConstruct(void *, int, void *, int, void *, void *);
int sceMpegQueryMemSize(int);
int sceMpegCreate(void *, void *, int, void *, int, int, int);
void *sceMpegRegistStream(void *, int, int);
int sceMpegMallocAvcEsBuf(void *);
int sceMpegInitAu(void *, int, void *);
int sceMpegQueryAtracEsSize(void *, int *, int *);
int sceMpegQueryStreamOffset(void *, char *, int *);
int sceMpegQueryStreamSize(char *, int *);
char *sceGeEdramGetAddr(void);
int sceWaveAudioSetSample(int, int);
int sceWaveAudioSetVolume(int, int, int);
int sceWaveAudioSetFormat(int, int);
int movPrepare(char **pdata)
{
	int ringSize, mpegSize, esSize;
	char *vram;

	ringSize = sceMpegRingbufferQueryMemSize(0x400);
	if (ringSize <= 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0x99, "movPrepare", "RingSize > 0");
	pRingBuf = _memAlloc(ringSize, &D_000FDC10, 0x9B);
	if (pRingBuf == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0x9C, "movPrepare", "pRingBuf");
	if (sceMpegRingbufferConstruct(&Ring, 0x400, pRingBuf, ringSize, (void *)movPutCB, NULL) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xA6, "movPrepare", &D_000FDBFC);
	mpegSize = sceMpegQueryMemSize(0);
	if (mpegSize <= 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xAB, "movPrepare", "MpegSize > 0");
	pVideoDecBuf = _memAlloc(mpegSize, &D_000FDC10, 0xAE);
	if (pVideoDecBuf == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xAF, "movPrepare", "pVideoDecBuf");
	if (sceMpegCreate(&Mpeg, pVideoDecBuf, mpegSize, &Ring, 0x200, 0, 0) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xBA, "movPrepare", &D_000FDBFC);
	pVideoStream = sceMpegRegistStream(&Mpeg, 0, 0);
	if (pVideoStream == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xBF, "movPrepare", "pVideoStream != SCE_NULL");
	pAudioStream = (int)sceMpegRegistStream(&Mpeg, 1, 0);
	if (pAudioStream == 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xC4, "movPrepare", "pAudioStream != SCE_NULL");
	MpegHdl = sceMpegMallocAvcEsBuf(&Mpeg);
	if (MpegHdl == 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xC9, "movPrepare", "MpegHdl != SCE_NULL");
	if (sceMpegInitAu(&Mpeg, MpegHdl, &VideoAu) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xCC, "movPrepare", &D_000FDBFC);
	esSize = 0;
	if (sceMpegQueryAtracEsSize(&Mpeg, &esSize, &AudioTmpSize) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xD3, "movPrepare", &D_000FDBFC);
	pAudioTmpBuf = _memAlloc(AudioTmpSize, &D_000FDC10, 0xD5);
	if (pAudioTmpBuf == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xD6, "movPrepare", "pAudioTmpBuf");
	pAudioDecBuf = _memAlloc(esSize, &D_000FDC10, 0xD9);
	if (pAudioDecBuf == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xDA, "movPrepare", "pAudioDecBuf");
	if (sceMpegInitAu(&Mpeg, (int)pAudioDecBuf, &AudioAu) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xDD, "movPrepare", &D_000FDBFC);
	AudioInit = 1;
	if (sceMpegQueryStreamOffset(&Mpeg, *pdata, &StreamOfs) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xE5, "movPrepare", &D_000FDBFC);
	if (sceMpegQueryStreamSize(*pdata, &StreamSize) != 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0xE8, "movPrepare", &D_000FDBFC);
	StreamPtr = *pdata + StreamOfs;
	vram = sceGeEdramGetAddr() + 0xCC000;
	pVideoRenderBuf[1] = vram + 0x88000;
	pVideoRenderBuf[0] = vram;
	pVideoRender = NULL;
	sceWaveAudioSetSample(1, 0x800);
	sceWaveAudioSetVolume(1, 0x8000, 0x8000);
	sceWaveAudioSetFormat(1, 0);
	return 1;
}

int sceMpegAvcDecodeFlush(void *);
int sceMpegDelete(void *);
int sceMpegFreeAvcEsBuf(void *, int);
int sceMpegRingbufferDestruct(void *);
int sceMpegUnRegistStream(void *, int);
extern int MpegHdl;
extern unsigned char Ring;
extern int StreamOfs;
extern void *pAudioDecBuf;
extern int pAudioStream;
extern void *pAudioTmpBuf;
extern void *pRingBuf;
extern int pTail;
extern void *pVideoDecBuf;

int movCleanup(void) {
    void *temp_s1;
    void *var_s2;

    if (sceMpegAvcDecodeFlush(&Mpeg) != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x10F, "movCleanup", &D_000FDBFC);
    }
    if (sceMpegFreeAvcEsBuf(&Mpeg, MpegHdl) != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x113, "movCleanup", &D_000FDBFC);
    }
    if (sceMpegUnRegistStream(&Mpeg, pVideoStream) != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x117, "movCleanup", &D_000FDBFC);
    }
    if (sceMpegUnRegistStream(&Mpeg, pAudioStream) != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x11B, "movCleanup", &D_000FDBFC);
    }
    if (sceMpegDelete(&Mpeg) != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x11F, "movCleanup", &D_000FDBFC);
    }
    if (sceMpegRingbufferDestruct(&Ring) != 0) {
        consPrintf(&D_000FDC20, &D_000FDC10, 0x123, "movCleanup", &D_000FDBFC);
    }
    if (pAudioTmpBuf != NULL) {
        _memFree(pAudioTmpBuf, &D_000FDC10, 0x127);
    }
    if (pAudioDecBuf != NULL) {
        _memFree(pAudioDecBuf, &D_000FDC10, 0x129);
    }
    if (pVideoDecBuf != NULL) {
        _memFree(pVideoDecBuf, &D_000FDC10, 0x12A);
    }
    if (pRingBuf != NULL) {
        _memFree(pRingBuf, &D_000FDC10, 0x12B);
    }
    pVideoRenderBuf[0] = NULL;
    var_s2 = pHead;
    pVideoRender = 0;
    StreamPtr = 0;
    StreamOfs = 0;
    pRingBuf = NULL;
    MpegHdl = 0;
    pVideoDecBuf = NULL;
    pAudioDecBuf = NULL;
    pVideoRenderBuf[1] = NULL;
    pAudioTmpBuf = NULL;
    StreamSize = 0;
    movLock();
    if (var_s2 != NULL) {
        do {
            temp_s1 = M2C_FIELD(var_s2, void **, 0);
            _memFree(M2C_FIELD(var_s2, void **, 4), &D_000FDC10, 0x149);
            _memFree(var_s2, &D_000FDC10, 0x14A);
            var_s2 = temp_s1;
        } while (temp_s1 != NULL);
    }
    if (pDrop != NULL) {
        _memFree(M2C_FIELD(pDrop, void **, 4), &D_000FDC10, 0x150);
        _memFree(pDrop, &D_000FDC10, 0x151);
    }
    pTail = 0;
    pDrop = NULL;
    pHead = NULL;
    AudioBlock = 0;
    movUnlock();
    return 1;
}

int movPutCB(void *buf, int n)
{
	int size;
	int ret = 0;
	if (StreamPtr != NULL && StreamSize != 0) {
		size = amin(n << 11, StreamSize);
		StreamSize -= size;
		memcpy(buf, StreamPtr, size);
		ret = (unsigned int)(size + 0x7FF) >> 11;
		StreamPtr += size;
	}
	return ret;
}

extern int D_00119B70;
extern unsigned char Ring;
extern int AudioInit;
int sceMpegRingbufferAvailableSize(void *);
int sceMpegRingbufferPut(void *, int, int);
int movDecodeVideo(void);
int movDecodeAudio(void);
int movProc(void)
{
	int n;
	D_00119B70 ^= 1;
	if (D_00119B70 != 0)
		return 1;
	n = sceMpegRingbufferAvailableSize(&Ring);
	if (n < 0)
		consPrintf(&D_000FDC20, &D_000FDC10, 0x18D, "movProc", "FreePack >= 0");
	if (sceMpegRingbufferPut(&Ring, 0x400, n) < 0)
		return 0;
	n = sceMpegRingbufferAvailableSize(&Ring);
	if (n < 0)
		return 0;
	if (n >= 0x400)
		return -1;
	movDecodeVideo();
	movDecodeAudio();
	AudioInit = 0;
	return 1;
}

int movDecodeVideo(void)
{
	int n;
	int r;

	r = sceMpegGetAvcAu(&Mpeg, pVideoStream, &VideoAu, NULL);
	if (r != 0)
		return 0;
	n = 0;
	r = sceMpegAvcDecode(&Mpeg, &VideoAu, 512, &pVideoRenderBuf[D_00119B74], &n);
	if (r != 0)
		return 0;
	if (n <= 0)
		return 0;
	pVideoRender = pVideoRenderBuf[D_00119B74];
	D_00119B74 ^= 1;
	return 1;
}

extern unsigned char AudioAu;
extern int AudioTmpSize;
int sceMpegGetAtracAu(void *, int, void *, void *);
int sceMpegAtracDecode(void *, void *, void *, int);
void *_memAlloc(int, void *, int);
int movDecodeAudio(void)
{
	MovBlk *b;

	if (AudioBlock >= 9)
		return 1;
	if (sceMpegGetAtracAu(&Mpeg, pAudioStream, &AudioAu, NULL) != 0)
		return 0;
	if (sceMpegAtracDecode(&Mpeg, &AudioAu, pAudioTmpBuf, AudioInit) != 0)
		return 0;
	if (AudioInit != 0)
		return 1;
	b = _memAlloc(8, &D_000FDC10, 0x1DA);
	if (b == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0x1DB, "movDecodeAudio", "pAudio");
	b->next = NULL;
	b->buf = _memAlloc(AudioTmpSize, &D_000FDC10, 0x1DE);
	if (b->buf == NULL)
		consPrintf(&D_000FDC20, &D_000FDC10, 0x1DF, "movDecodeAudio", "pAudio->pBuf");
	memcpy(b->buf, pAudioTmpBuf, AudioTmpSize);
	movLock();
	if (pHead == NULL)
		pHead = b;
	if ((MovBlk *)pTail != NULL)
		((MovBlk *)pTail)->next = b;
	pTail = (int)b;
	AudioBlock++;
	movUnlock();
	return 1;
}

extern float D_00112150[8], D_00112170[8], D_00112190[4];
void *i3dGetStage(void);
void *I3dRenderStage__OpenPacket(void *, float);
void I3dRenderStage__ClosePacket(void *, void *);
void *xuTexMode(void *, int, int, int, int);
void *xuTexImage(void *, int, int, int, int, void *);
void *xuEnable(void *, int);
void *xuTexFilter(void *, int, int);
void *xuTexFunc(void *, int, int);
void *xuTexWrap(void *, int, int);
void *xuTexFlush(void *);
void *I3dPk2dPrim_DrawSpriteFTU(void *, float *, float *, float *, float *, float *);
int movDraw(void)
{
	void *st;
	void *pk;
	int r = 0;
	if (pVideoRender != 0) {
		st = i3dGetStage();
		pk = I3dRenderStage__OpenPacket(st, 0.0f);
		pk = xuTexMode(pk, 3, 0, 0, 0);
		pk = xuTexImage(pk, 0, 0x200, 0x200, 0x200, pVideoRender);
		pk = xuEnable(pk, 9);
		pk = xuTexFilter(pk, 7, 1);
		pk = xuTexFunc(pk, 0, 0);
		pk = xuTexWrap(pk, 1, 1);
		pk = xuTexFlush(pk);
		pk = I3dPk2dPrim_DrawSpriteFTU(pk, &D_00112150[0], &D_00112150[4], &D_00112170[0], &D_00112170[4], D_00112190);
		I3dRenderStage__ClosePacket(st, pk);
		r = 1;
	}
	return r;
}

void movAudio(void)
{
	for (;;) {
		if (pHead) {
			if (sceWaveAudioWriteBlocking(1, 0x8000, 0x8000, pHead->buf) < 0) continue;
			movLock();
			if (pDrop) {
				_memFree(pDrop->buf, &D_000FDC10, 0x231);
				_memFree(pDrop, &D_000FDC10, 0x232);
				pDrop = 0;
				AudioBlock--;
			}
			pDrop = pHead;
			if (pHead) pHead = pHead->next;
			movUnlock();
		} else {
			sceKernelDelayThread(1000);
		}
	}
}
