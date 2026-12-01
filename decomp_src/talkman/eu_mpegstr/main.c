#include "common.h"

/* declarations recovered from DWARF */
typedef void SceVoid;
typedef int SceInt32;
struct _anon1;
typedef int SceUID;
typedef char SceChar8;
struct _anon1 { /* size 0x10 */
    SceUID fd;
    SceChar8 assignName[10];
};
typedef struct _anon1 StrFile;
typedef struct t_conditionCtrl t_conditionCtrl;
struct t_conditionCtrl;
struct t_conditionCtrl { /* size 0x8 */
    SceUID controlFlag;
    SceUID waitFlag;
};
typedef struct SceMpeg SceMpeg;
struct SceMpeg;
struct SceMpeg { /* size 0x4 */
    void *sys;
};
typedef struct SceMpegRingbuffer SceMpegRingbuffer;
struct SceMpegRingbuffer;
typedef SceInt32 (*SceMpegRBCallback)(void *, SceInt32, void *);
struct SceMpegRingbuffer { /* size 0x2c */
    SceInt32 m_iBufsize;
    SceInt32 m_iRpos;
    SceInt32 m_iWpos;
    SceInt32 m_iInlen;
    SceInt32 m_iTypeSize;
    void *m_pBuf;
    SceMpegRBCallback callback;
    void *m_CallbackData;
    void *pPack;
    SceInt32 iSemaRB;
    void *mp;
};
typedef struct SceMpegStream SceMpegStream;
struct SceMpegStream;
typedef unsigned int SceUInt32;
typedef SceUInt32 SceMpegStreamId;
typedef unsigned char SceUChar8;
typedef short int SceShort16;
struct SceMpegStream { /* size 0x40 */
    SceMpegStreamId qStreamId;
    SceMpegStreamId qStreamIdMask;
    void *m_pRAPICtrlStream;
    SceUChar8 *m_pRAPI;
    SceInt32 m_iAuNum;
    SceInt32 m_iPesPacketForwardSize;
    SceInt32 m_iPesPacketForwardFlag;
    SceShort16 m_iPesPacketAULocator;
    SceShort16 reserved;
    SceInt32 m_iPesPacketNum;
    SceInt32 m_iAuSize;
    SceInt32 m_iBoundarySize;
    SceInt32 m_iAuSizeOfProceed;
    SceUInt32 m_iGetAuMode;
    SceInt32 m_iPayloadHeaderRemainderFlag;
    SceInt32 m_iPayloadHeaderRemainderSize;
    SceChar8 m_cPayloadHeaderBuf[4];
};
typedef struct SceMpegAu SceMpegAu;
struct SceMpegAu;
typedef struct SceMpegTimeStamp SceMpegTimeStamp;
struct SceMpegTimeStamp;
struct SceMpegTimeStamp { /* size 0x8 */
    SceUInt32 MSB_ts;
    SceUInt32 ts;
};
struct SceMpegAu { /* size 0x18 */
    SceMpegTimeStamp pts;
    SceMpegTimeStamp dts;
    SceUChar8 *pEsBuf;
    SceInt32 iEsSize;
};
typedef struct t_displayBuffer t_displayBuffer;
struct t_displayBuffer;
struct t_displayBuffer { /* size 0x28 */
    SceUID lockSema;
    SceUID delayFlag;
    SceChar8 **buf;
    SceUInt32 *pts;
    SceInt32 write;
    SceInt32 read;
    SceInt32 count;
    SceInt32 size;
    SceInt32 displayMode;
    t_conditionCtrl *pCtrl;
};
typedef struct t_ringBuffer t_ringBuffer;
struct t_ringBuffer;
struct t_ringBuffer { /* size 0x10 */
    SceInt32 dataLen;
    SceInt32 statusFlag;
    SceMpegRingbuffer *pRingbuf;
    t_conditionCtrl *pCtrl;
};
typedef struct t_soundBuffer t_soundBuffer;
struct t_soundBuffer;
struct t_soundBuffer { /* size 0x28 */
    SceUID lockSema;
    SceChar8 **buf;
    SceUInt32 *pts;
    SceInt32 write;
    SceInt32 read;
    SceInt32 count;
    SceInt32 size;
    SceInt32 bufSize;
    t_conditionCtrl *pCtrl;
    SceUInt32 soundLatestPts;
};
typedef struct t_avSyncControl t_avSyncControl;
struct t_avSyncControl;
typedef struct t_avSync_Video t_avSync_Video;
struct t_avSync_Video;
struct t_avSync_Video { /* size 0x18 */
    SceUInt32 *pts;
    SceInt32 write;
    SceInt32 read;
    SceInt32 count;
    SceInt32 size;
    SceUInt32 videoLatestPts;
};
struct t_avSyncControl { /* size 0x20 */
    t_displayBuffer *pDisp;
    t_soundBuffer *pSound;
    t_avSync_Video video;
};
typedef struct t_mpegStreamData t_mpegStreamData;
struct t_mpegStreamData;
struct t_mpegStreamData { /* size 0x10 */
    SceMpegStream *pAvcStream;
    SceMpegAu *pAvcAu;
    SceMpegStream *pAtracStream;
    SceMpegAu *pAtracAu;
};
typedef SceUChar8 *SceMpegHandle;
typedef struct SceKernelLoadExecParam SceKernelLoadExecParam;
struct SceKernelLoadExecParam;
typedef unsigned int SceSize;
struct SceKernelLoadExecParam { /* size 0x10 */
    SceSize size;
    SceSize args;
    const void *argp;
    const char *key;
};
typedef struct SceCtrlData SceCtrlData;
struct SceCtrlData;
struct SceCtrlData { /* size 0x10 */
    unsigned int TimeStamp;
    unsigned int Buttons;
    unsigned char Lx;
    unsigned char Ly;
    unsigned char Rsrv[6];
};
struct _scemoduleinfo;
struct _scemoduleinfo { /* size 0x34 */
    short unsigned int modattribute;
    unsigned char modversion[2];
    char modname[27];
    char terminal;
    void *gp_value;
    const void *ent_top;
    const void *ent_end;
    const void *stub_top;
    const void *stub_end;
};
typedef struct t_playInfo t_playInfo;
struct t_playInfo;
struct t_playInfo { /* size 0x8 */
    SceInt32 playMode;
    SceUInt32 timestamp;
};

extern int returnflag;
extern int saveflag;
extern char local_host[128];
extern int _gp[];
extern const int __begin_of_section_lib_ent[1];
extern const int __end_of_section_lib_ent[1];
extern const int __begin_of_section_lib_stub[1];
extern const int __end_of_section_lib_stub[1];
extern const struct _scemoduleinfo __psp_moduleinfo;
extern unsigned int __PSPEXP__module_info[2];
extern unsigned int __PSPREN__module_info___psp_moduleinfo[2];
extern SceInt32 sce_newlib_heap_kb_size;
extern SceInt32 audioFlag;
extern SceUID dispThread;
extern SceUID readThread;
extern SceUID soundThread;
extern t_playInfo playInfo;

static SceInt32 ringbufferCallBack(SceVoid *pBuf, SceInt32 iNum, SceVoid *CallbackData);
static int exit_func(int count, int arg1, void *arg2);
int main(int argc, const char *const *argv);
static SceInt32 checkDecodeEnd(t_conditionCtrl *pCtrl);
static SceInt32 checkPlayerErrCondition(t_conditionCtrl *pCtrl);
static SceInt32 setPlayerEndCondition(t_conditionCtrl *pCtrl);
static SceInt32 playMovie(SceMpeg *pMpeg, SceMpegRingbuffer *pRB, t_mpegStreamData *pStreamData, t_ringBuffer *pRingCtrl, t_avSyncControl *pAvSync, t_conditionCtrl *pCtrl);
static SceInt32 readHeader(SceMpeg *pMpeg, StrFile *pStrFile, SceInt32 *pFilesize, SceInt32 *strOffset);

/* SDK functions (tools/sdk_protos.h) */
int sceCtrlReadBufferPositive(SceCtrlData *data, int count);

int printf(const char *fmt, ...);
int printf(const char *fmt, ...);
static SceInt32 ringbufferCallBack(SceVoid *pBuf, SceInt32 iNum, SceVoid *CallbackData)
{
	SceInt32 iReadSize;
	SceInt32 sectorSize = 2048;

	iReadSize = strFileRead((StrFile *)CallbackData, pBuf, iNum * sectorSize);
	if (iReadSize < 0) {
		printf("iReadSize = 0x%x\n", iReadSize);
		return iReadSize;
	}
	if (iReadSize % sectorSize != 0)
		return -1;
	return iReadSize / sectorSize;
}

void sceKernelExitGame(void);
int sceKernelWaitThreadEnd(SceUID thid, SceUInt32 *timeout);
int sceKernelPowerTick(int type);
void sceKernelExitGame(void);
static int exit_func(int count, int arg1, void *arg2)
{
	t_conditionCtrl *pCtrl = *(t_conditionCtrl **)arg2;

	if (pCtrl != NULL)
		setPlayerEndCondition(pCtrl);
	strFileUmdReadBreak();
	if (audioFlag == 1) {
		if (soundThread > 0)
			sceKernelWaitThreadEnd(soundThread, 0);
	}
	if (dispThread > 0)
		sceKernelWaitThreadEnd(dispThread, 0);
	if (readThread > 0)
		sceKernelWaitThreadEnd(readThread, 0);
	sceKernelPowerTick(0);
	sceKernelExitGame();
	return 0;
}

void *memcpy(void *d, const void *s, unsigned int n);
int sceKernelCreateCallback(const char *name, void *func, void *arg);
int sceKernelRegisterExitCallback(int cbid);
int sceKernelDeleteCallback(int cbid);
char *strcpy(char *d, const char *s);
char *strcat(char *d, const char *s);
char *strstr(const char *s1, const char *s2);
int strcmp(const char *s1, const char *s2);
int puts(const char *s);
int sceAudioRoutingSetMode(int mode);
SceInt32 strFileAssign(StrFile *file, const char *filename);
SceInt32 strFileOpenCB(StrFile *file, const char *filename, SceInt32 mode);
SceInt32 strFileClose(StrFile *file);
SceInt32 strFileUnassign(StrFile *file);
long long strFileLseek(StrFile *file, long long offset, SceInt32 whence);
SceInt32 loadModuleVideo(void);
SceInt32 unloadModuleVideo(void);
SceInt32 sceMpegInit(SceVoid);
SceInt32 sceMpegRingbufferQueryMemSize(SceInt32 iPackNum);
SceInt32 sceMpegQueryMemSize(SceInt32 iReserved);
SceInt32 sceMpegRingbufferConstruct(SceMpegRingbuffer *rb, SceInt32 iPackNum, SceVoid *pData, SceInt32 iSize, void *callback, SceVoid *cbdata);
SceInt32 sceMpegCreate(SceMpeg *mpeg, SceVoid *pData, SceInt32 iSize, SceMpegRingbuffer *rb, SceInt32 iFrameWidth, SceInt32 iReserved1, SceInt32 iReserved2);
SceMpegStream *sceMpegRegistStream(SceMpeg *mpeg, SceInt32 iStreamID, SceInt32 iStreamNum);
SceMpegHandle sceMpegMallocAvcEsBuf(SceMpeg *mpeg);
SceInt32 sceMpegInitAu(SceMpeg *mpeg, SceVoid *pEsBuffer, SceMpegAu *pAu);
SceInt32 sceMpegQueryAtracEsSize(SceMpeg *mpeg, SceInt32 *iEsSize, SceInt32 *iOutSize);
SceInt32 sceMpegFreeAvcEsBuf(SceMpeg *mpeg, SceMpegHandle buf);
SceInt32 sceMpegUnRegistStream(SceMpeg *mpeg, SceMpegStream *stream);
SceInt32 sceMpegDelete(SceMpeg *mpeg);
SceVoid sceMpegRingbufferDestruct(SceMpegRingbuffer *rb);
SceVoid sceMpegFinish(SceVoid);
SceInt32 sceMpegFlushAllStream(SceMpeg *mpeg);
int sceCtrlSetSamplingMode(int mode);
void *malloc(unsigned int size);
void *memalign(unsigned int align, unsigned int size);
void free(void *p);
SceInt32 decode_setStreamData(t_mpegStreamData *pStreamData, SceMpegStream *pStreamV, SceMpegAu *pAvcAu, SceMpegStream *pStreamA, SceMpegAu *pAtracAu);
SceInt32 control_create(t_conditionCtrl *pCtrl);
SceInt32 control_delete(t_conditionCtrl *pCtrl);
SceInt32 control_reset(t_conditionCtrl *pCtrl);
SceInt32 dispbuf_create(t_displayBuffer *pDisp, SceInt32 dispSize, SceInt32 dispNum, t_conditionCtrl *pCtrl);
SceInt32 dispbuf_delete(t_displayBuffer *pDisp);
SceInt32 dispbuf_reset(t_displayBuffer *pDisp);
SceInt32 soundbuf_create(t_soundBuffer *pSound, SceInt32 size, SceInt32 num, t_conditionCtrl *pCtrl);
SceInt32 soundbuf_delete(t_soundBuffer *pSound);
SceInt32 soundbuf_reset(t_soundBuffer *pSound);
SceInt32 read_create(t_ringBuffer *pRing, SceMpegRingbuffer *pRB, t_conditionCtrl *pCtrl);
SceInt32 read_delete(t_ringBuffer *pRing);
SceInt32 read_reset(t_ringBuffer *pRing, SceInt32 fileSize);
SceInt32 avsync_create(t_avSyncControl *pAvSync, t_displayBuffer *pDisp, t_soundBuffer *pSound, SceInt32 videoNum);
SceInt32 avsync_delete(t_avSyncControl *pAvSync);
SceInt32 avsync_reset(t_avSyncControl *pAvSync);
int dispbuf_func(SceSize size, void *argp);
int read_func(SceSize size, void *argp);
int soundbuf_func(SceSize size, void *argp);
int sceKernelGetThreadId(void);
int sceKernelChangeThreadPriority(int thid, int priority);
int sceKernelCreateThread(const char *name, void *entry, int prio, int stacksize, unsigned int attr, void *option);
int sceKernelStartThread(int thid, unsigned int arglen, void *argp);
int sceKernelDeleteThread(int thid);
int sceKernelLoadExec(const char *file, SceKernelLoadExecParam *param);
INCLUDE_ASM("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", main);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012238);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012248);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012258);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001226C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012278);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012288);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012298);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000122AC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000122BC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000122CC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000122E0);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000122F0);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012300);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012314);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012324);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012334);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012348);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012358);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012368);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001237C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001238C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001239C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000123B0);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000123C0);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000123D0);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000123E4);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000123F4);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012404);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012418);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012428);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012438);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001244C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001245C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001246C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001247C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001248C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001249C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000124AC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000124BC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000124CC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000124DC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000124EC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000124FC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001250C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001251C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001252C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001253C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001254C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001255C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001256C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001257C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001258C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001259C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000125AC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000125BC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000125CC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000125DC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000125EC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000125FC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001260C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001261C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001262C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012654);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012670);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012690);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_0001269C);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000126BC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000126EC);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012710);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012734);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012760);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_00012780);

INCLUDE_RODATA("tmp/asm/talkman/eu_mpegstr/nonmatchings/main", D_000127A8);

int startCheck(t_avSyncControl *pAvSync, t_ringBuffer *pRingCtrl, t_conditionCtrl *pCtrl) {
    int var_a0;

    if (audioFlag != 1) {
        if (((dispbuf_getCapacity(pAvSync->pDisp) == 0) && (read_isFull(pRingCtrl) != 0)) || (var_a0 = -1, (checkDecodeEnd(pCtrl) == 1))) {
            goto block_5;
        }
    } else {
        if ((dispbuf_getCapacity(pAvSync->pDisp) != 0) || (soundbuf_getCapacity(pAvSync->pSound) != 0)) {
            goto block_9;
        }
        if (read_isFull(pRingCtrl) == 0) {
block_9:
            var_a0 = -1;
            if (checkDecodeEnd(pCtrl) == 1) {
                goto block_6;
            }
        } else {
block_5:
block_6:
            control_setCondition(pCtrl, 1);
            var_a0 = 0;
        }
    }
    return var_a0;
}

static SceInt32 checkDecodeEnd(t_conditionCtrl *pCtrl)
{
	SceUInt32 cond;

	control_getCondition(pCtrl, &cond);
	if (cond & 8)
		return 1;
	return -1;
}

int puts(const char *s);
int puts(const char *s);
static SceInt32 checkPlayerErrCondition(t_conditionCtrl *pCtrl)
{
	SceUInt32 cond;

	control_getCondition(pCtrl, &cond);
	if (cond & 0x800) {
		puts("fatal error : player error occured");
		return -1;
	}
	return 0;
}

static SceInt32 setPlayerEndCondition(t_conditionCtrl *pCtrl)
{
	control_setCondition(pCtrl, 0xFF);
	return 0;
}

static SceInt32 playMovie(SceMpeg *pMpeg, SceMpegRingbuffer *pRB, t_mpegStreamData *pStreamData, t_ringBuffer *pRingCtrl, t_avSyncControl *pAvSync, t_conditionCtrl *pCtrl)
{
	SceInt32 audio_init_flag;
	SceInt32 ret;
	SceInt32 startFlag;

	audio_init_flag = 1;
	startFlag = -1;

	while (read_isFull(pRingCtrl) != 1) {
		ret = checkPlayerErrCondition(pCtrl);
		if (ret != 0) {
			printf("fatal error : checkPlayerErrCondition()\n");
			goto error;
		}
		control_waitDecode(pCtrl);
		sceKernelDelayThreadCB(1000);
	}

	while (1) {
		if (startFlag != 0) {
			startFlag = startCheck(pAvSync, pRingCtrl, pCtrl);
		} else {
			ret = pad_read(pAvSync->pDisp);
			if (ret != 0) {
				sceMpegAvcDecodeFlush(pMpeg);
				goto error;
			}
		}

		if (read_isEnd(pRingCtrl) == 1 && sceMpegRingbufferAvailableSize(pRB) == 0x3C0)
			break;

		ret = checkPlayerErrCondition(pCtrl);
		if (ret != 0) {
			printf("fatal error : checkPlayerErrCondition()\n");
			goto error;
		}

		if (audioFlag == 1) {
			ret = decode_audioDecode(pMpeg, pStreamData, pAvSync, audio_init_flag);
			if (ret >= 0) {
				audio_init_flag = 0;
			} else if (ret == (SceInt32)0x80618001) {
			} else {
				printf("fatal error : decode_audioDecode() 0x%x\n", ret);
				goto error;
			}
		}

		ret = decode_videoDecode(pMpeg, pStreamData, pAvSync);
		if (ret == (SceInt32)0x80618001) {
		} else if (ret < 0) {
			goto video_error;
		}

		control_waitDecode(pCtrl);
		sceKernelCheckCallback();
	}

	control_setCondition(pCtrl, 8);

	while (1) {
		ret = decode_videoDecodeEnd(pMpeg, pAvSync);
		if (ret < 0) {
			printf("fatal error : decode_videoDecodeEnd() 0x%x\n", ret);
			goto error;
		}
		control_waitDecode(pCtrl);
		if (ret == 0)
			break;
		sceKernelCheckCallback();
	}

	goto error;
video_error:
	printf("fatal error : sceMpegGetAvcAu () 0x%x\n", ret);
error:
	setPlayerEndCondition(pCtrl);
	return ret;
}

long long strFileLseek(StrFile *file, long long offset, SceInt32 whence);
SceInt32 strFileReadCB(StrFile *file, void *buff, SceSize size);
extern const char D_00012670[];

const char D_0001289C[] = "fatal error : sceMpegQueryStreamOffset()";
const char D_000128C8[] = "fatal error : sceMpegQueryStreamSize()";
const char D_000128F0[] = "fatal error : strFileReadRetry() 0x%x\n";

static SceInt32 readHeader(SceMpeg *pMpeg, StrFile *pStrFile, SceInt32 *pFilesize, SceInt32 *strOffset)
{
	SceInt32 iReadSize, ret;
	SceChar8 stream_buf[2048];

	if (strFileLseek(pStrFile, 0, 0) < 0) {
		ret = -1;
		goto term;
	}

	iReadSize = strFileReadCB(pStrFile, stream_buf, 2048);
	if (iReadSize < 2048) {
		printf(D_000128F0, iReadSize);
		ret = -1;
		goto term;
	}

	if (sceMpegQueryStreamOffset(pMpeg, stream_buf, strOffset) != 0) {
		puts(D_0001289C);
		ret = -1;
		goto term;
	}

	if (sceMpegQueryStreamSize(stream_buf, pFilesize) != 0) {
		puts(D_000128C8);
		ret = -1;
		goto term;
	}

	if (strFileLseek(pStrFile, 0, 0) < 0) {
		puts(D_00012670);
		ret = -1;
		goto term;
	}

	ret = 0;

term:
	return ret;
}

extern int D_00013C78;
extern int D_00013C7C;

int pad_read(t_displayBuffer *pDisp) {
    SceCtrlData buf;
    int temp_v1;
    int var_a0;

    D_00013C78 = D_00013C7C;
    sceCtrlReadBufferPositive(&buf, 1);
    var_a0 = 1;
    temp_v1 = buf.Buttons & ~D_00013C78;
    D_00013C7C = buf.Buttons;
    if (temp_v1 & 0x4000) {
        playInfo.playMode = 0xA;
    } else {
        var_a0 = 0;
        if (temp_v1 & 8) {
            playInfo.playMode = 0xA;
            var_a0 = 1;
        }
    }
    return var_a0;
}
