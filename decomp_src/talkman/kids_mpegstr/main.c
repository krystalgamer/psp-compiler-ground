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
typedef unsigned int SceUInt32;
struct SceMpegRingbuffer { /* size 0x80 */
    SceUInt32 reserved[32];
};
typedef struct SceMpegStream SceMpegStream;
struct SceMpegStream;
typedef SceUInt32 SceMpegStreamId;
typedef unsigned char SceUChar8;
typedef short int SceShort16;
struct SceMpegStream { /* size 0x80 */
    SceUInt32 reserved[32];
};
typedef struct SceMpegAu SceMpegAu;
struct SceMpegAu;
typedef struct SceMpegTimeStamp SceMpegTimeStamp;
struct SceMpegTimeStamp;
struct SceMpegTimeStamp { /* size 0x8 */
    SceUInt32 MSB_ts;
    SceUInt32 ts;
};
struct SceMpegAu { /* size 0x40 */
    SceMpegTimeStamp pts;
    SceMpegTimeStamp dts;
    SceUChar8 *pEsBuf;
    SceInt32 iEsSize;
    SceUChar8 reserved[40];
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

extern char local_host[128];
extern SceChar8 ret_exec_com[256];
extern int _gp[];
extern const int __begin_of_section_lib_ent[1];
extern const int __end_of_section_lib_ent[1];
extern const int __begin_of_section_lib_stub[1];
extern const int __end_of_section_lib_stub[1];
extern const struct _scemoduleinfo __psp_moduleinfo;
extern unsigned int __psp_module_sdk_version;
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
int sceKernelWaitThreadEndCB(SceUID thid, SceUInt32 *timeout);
int sceKernelCheckCallback(void);
int main(int argc, const char *const *argv)
{
	SceMpeg mpeg;
	SceMpegRingbuffer ringbuf;
	SceMpegStream *pStream[2];
	SceMpegAu avcAu;
	SceMpegAu atracAu;
	SceChar8 filename[256];
	StrFile strFile;
	SceInt32 bufferSize, workSize, fileSize;
	SceInt32 audioEsSize, audioOutSize;
	SceInt32 streamOffset;
	SceInt32 ret;
	t_displayBuffer *pDisp = NULL;
	t_ringBuffer *pRing = NULL;
	t_soundBuffer *pSound = NULL;
	t_avSyncControl *pAvSync = NULL;
	t_conditionCtrl *pCtrl = NULL;
	t_mpegStreamData *pStreamData;
	SceMpegHandle avcEsBuf = NULL;
	SceChar8 *pPSPStream = NULL;
	SceChar8 *pWorkBuf = NULL;
	SceChar8 *pAudioBuf = NULL;
	SceUID exit_cb;
	int i;

	pStream[0] = NULL; pStream[1] = NULL;

	exit_cb = sceKernelCreateCallback("ExitGame", exit_func, &pCtrl);
	if (exit_cb <= 0) {
		printf("fatal error: sceKernelCreateCallback() 0x%x\n", exit_cb);
		goto term4;
	}
	sceKernelRegisterExitCallback(exit_cb);

	if (strstr(argv[0], "host0:") == NULL) {
		strcpy(local_host, "disc0:/PSP_GAME/USRDIR/");
		strcpy(filename, "disc0:/PSP_GAME/USRDIR/ppttm/demo01.pmf");
	} else {
		strcpy(local_host, "host0:");
		strcpy(filename, "host0:ppttm/demo01.pmf");
	}
	printf("mode %s\n", local_host);
	puts(filename);
	sceKernelPowerTick(6);
	audioFlag = 1;

	for (i = 0; i < argc; i++) {
		if (strcmp("-off", argv[i]) == 0)
			audioFlag = 0;
		else if (strstr(argv[i], ".pmf") != NULL || strstr(argv[i], ".PMF") != NULL)
			strcpy(filename, argv[i]);
		printf("arg %s\n", argv[i]);
	}
	printf("check: %s\n", filename);
	/* LoadExec argument lists: double-NUL terminated */
	if (strstr(filename, "op") != NULL)
		strcpy(ret_exec_com, "op\0\0");
	if (strstr(filename, "ed") != NULL)
		strcpy(ret_exec_com, "ed\0\0");
	if (strstr(filename, "staff") != NULL)
		strcpy(ret_exec_com, "staff\0");

	if (strFileAssign(&strFile, filename) < 0) {
		puts("fatal error : strFileAssign()");
		goto term4;
	}
	ret = loadModuleVideo();
	if (ret != 0) {
		printf("fatal error : loadModuleVideo() 0x%x\n", ret);
		goto term4;
	}
	ret = sceMpegInit();
	if (ret != 0) {
		printf("fatal error : sceMpegInit() 0x%x\n", ret);
		goto term3;
	}
	bufferSize = sceMpegRingbufferQueryMemSize(960);
	if (bufferSize < 0) {
		printf("fatal error : sceMpegRingbufferQueryMemSize 0x%x\n", bufferSize);
		goto term3;
	}
	workSize = sceMpegQueryMemSize(0);
	if (workSize < 0) {
		printf("fatal error : sceMpegQueryMemSize 0x%x\n", workSize);
		goto term3;
	}
	pPSPStream = malloc(bufferSize);
	if (pPSPStream == NULL) {
		puts("fatal error : malloc pPSPStream");
		goto term3;
	}
	pWorkBuf = malloc(workSize);
	if (pWorkBuf == NULL) {
		printf("fatal error : malloc pWorkBuf\n;");
		goto term3;
	}
	ret = sceMpegRingbufferConstruct(&ringbuf, 960, pPSPStream, bufferSize, ringbufferCallBack, &strFile);
	if (ret != 0) {
		printf("fatal error : sceMpegRingbufferConstruct() 0x%x\n", ret);
		goto term3;
	}
	ret = sceMpegCreate(&mpeg, pWorkBuf, workSize, &ringbuf, 512, 0, 0);
	if (ret != 0) {
		printf("fatal error : sceMpegCreate() 0x%x\n", ret);
		goto term3;
	}
	if (strFileOpenCB(&strFile, filename, 1) < 0) {
		puts("fatal error : strFileOpen()");
		goto term3;
	}
	if (readHeader(&mpeg, &strFile, &fileSize, &streamOffset) != 0) {
		puts("fatal error : readHeader");
		goto term3;
	}
	pStream[0] = sceMpegRegistStream(&mpeg, 0, 0);
	if (pStream[0] == NULL) {
		puts("fatal error : sceMpegRegistStream() AVC");
		goto term3;
	}
	if (audioFlag == 1) {
		pStream[1] = sceMpegRegistStream(&mpeg, 1, 0);
		if (pStream[1] == NULL) {
			puts("fatal error : sceMpegRegistStream() ATRAC");
			goto term3;
		}
	}
	avcEsBuf = sceMpegMallocAvcEsBuf(&mpeg);
	if (avcEsBuf == NULL) {
		puts("fatal error : sceMpegMallocAvcEsBuf()");
		goto term3;
	}
	ret = sceMpegInitAu(&mpeg, avcEsBuf, &avcAu);
	if (ret != 0) {
		printf("fatal error : sceMpegInitAu() AVC 0x%x\n", ret);
		goto term3;
	}
	if (audioFlag == 1) {
		ret = sceMpegQueryAtracEsSize(&mpeg, &audioEsSize, &audioOutSize);
		if (ret != 0) {
			printf("fatal error : sceMpegQueryAtracEsSize() 0x%x\n", ret);
			goto term3;
		}
		pAudioBuf = memalign(64, audioEsSize);
		if (pAudioBuf == NULL) {
			puts("fatal error : memalign audioEsSize");
			goto term3;
		}
		ret = sceMpegInitAu(&mpeg, pAudioBuf, &atracAu);
		if (ret != 0) {
			printf("fatal error : sceMpegInitAu() 0x%x\n", ret);
			goto term3;
		}
	}
	sceCtrlSetSamplingMode(0);
	pStreamData = malloc(sizeof(t_mpegStreamData));
	if (pStreamData == NULL)
		goto term2;
	decode_setStreamData(pStreamData, pStream[0], &avcAu, pStream[1], &atracAu);
	pCtrl = malloc(sizeof(t_conditionCtrl));
	if (pCtrl == NULL)
		goto term2;
	if (control_create(pCtrl) < 0) {
		puts("fatal error : control_create() ");
		goto term2;
	}
	pDisp = malloc(sizeof(t_displayBuffer));
	if (pDisp == NULL)
		goto term2;
	if (dispbuf_create(pDisp, 0x88000, 4, pCtrl) < 0) {
		puts("fatal error : displayCreate()");
		goto term2;
	}
	if (audioFlag == 1) {
		pSound = malloc(sizeof(t_soundBuffer));
		if (pSound == NULL)
			goto term2;
		if (soundbuf_create(pSound, audioOutSize, 4, pCtrl) < 0) {
			puts("fatal error soundbuf_create()");
			goto term2;
		}
	}
	pRing = malloc(sizeof(t_ringBuffer));
	if (pRing == NULL)
		goto term2;
	if (read_create(pRing, &ringbuf, pCtrl) < 0) {
		puts("fatal error read_create()");
		goto term2;
	}
	pAvSync = malloc(sizeof(t_avSyncControl));
	if (pAvSync == NULL)
		goto term2;
	if (avsync_create(pAvSync, pDisp, pSound, 6) < 0) {
		puts("fatal error avsync_create()");
		goto term2;
	}
	sceKernelChangeThreadPriority(sceKernelGetThreadId(), 0x3F);
	dispThread = sceKernelCreateThread("displayThread", dispbuf_func, 0x3E, 0x800, 0, NULL);
	readThread = sceKernelCreateThread("readThread", read_func, 0x40, 0x800, 0, NULL);
	if (audioFlag == 1)
		soundThread = sceKernelCreateThread("soundThread", soundbuf_func, 0x3D, 0x800, 0, NULL);
	playInfo.playMode = 0;
	for (;;) {
		{
			extern SceInt32 count __asm__("D_000132C8");  /* static SceInt32 count (the module's .bss is asm) */

			if (count != 0) {
				puts("END.....");
				goto term1;
			}
			printf("********** PlayMovie (%d) **********\n", count++);
		}
		if (strFileLseek(&strFile, streamOffset, 0) < 0) {
			puts("fatal error : strFileLseek()");
			goto term1;
		}
		if (audioFlag == 1)
			soundbuf_reset(pSound);
		dispbuf_reset(pDisp);
		read_reset(pRing, fileSize);
		avsync_reset(pAvSync);
		control_reset(pCtrl);
		if (audioFlag == 1)
			sceKernelStartThread(soundThread, 4, &pAvSync);
		sceKernelStartThread(dispThread, 4, &pAvSync);
		sceKernelStartThread(readThread, 4, &pRing);
		ret = playMovie(&mpeg, &ringbuf, pStreamData, pRing, pAvSync, pCtrl);
		if (ret == 0) {
			if (audioFlag == 1)
				sceKernelWaitThreadEnd(soundThread, NULL);
			sceKernelWaitThreadEnd(dispThread, NULL);
			sceKernelWaitThreadEnd(readThread, NULL);
		} else if (ret < 0) {
			puts("fatal error: playMovie()");
			goto term1;
		} else if (playInfo.playMode == 1) {
			if (audioFlag == 1)
				sceKernelWaitThreadEnd(soundThread, NULL);
			sceKernelWaitThreadEnd(dispThread, NULL);
			sceKernelWaitThreadEnd(readThread, NULL);
			if (sceMpegFlushAllStream(&mpeg) != 0) {
				puts("fatal error : sceMpegFlushAllStream()");
				goto term1;
			}
			playInfo.playMode = 0;
		} else if (playInfo.playMode == 10) {
			goto term1;
		}
	}
term1:
	puts("term1");
	sceKernelPowerTick(0);
	if (audioFlag == 1)
		sceKernelWaitThreadEnd(soundThread, NULL);
	sceKernelWaitThreadEnd(dispThread, NULL);
	sceKernelWaitThreadEndCB(readThread, NULL);
	if (audioFlag == 1)
		sceKernelDeleteThread(soundThread);
	sceKernelDeleteThread(dispThread);
	sceKernelDeleteThread(readThread);
term2:
	puts("term2");
	if (pRing != NULL) {
		read_delete(pRing);
		free(pRing);
		pRing = NULL;
	}
	if (pAvSync != NULL) {
		avsync_delete(pAvSync);
		free(pAvSync);
		pAvSync = NULL;
	}
	if (pSound != NULL) {
		soundbuf_delete(pSound);
		free(pSound);
	}
	if (pDisp != NULL) {
		dispbuf_delete(pDisp);
		free(pDisp);
	}
	if (pCtrl != NULL) {
		control_delete(pCtrl);
		free(pCtrl);
		pCtrl = NULL;
	}
	if (pStreamData != NULL)
		free(pStreamData);
term3:
	puts("term3");
	if (audioFlag == 1) {
		if (pAudioBuf != NULL)
			free(pAudioBuf);
	}
	if (avcEsBuf != NULL)
		sceMpegFreeAvcEsBuf(&mpeg, avcEsBuf);
	if (pStream[0] != NULL) {
		sceMpegUnRegistStream(&mpeg, pStream[0]);
		pStream[0] = NULL;
	}
	if (audioFlag == 1) {
		if (pStream[1] != NULL) {
			sceMpegUnRegistStream(&mpeg, pStream[1]);
			pStream[1] = NULL;
		}
	}
	strFileClose(&strFile);
	sceMpegDelete(&mpeg);
	sceMpegRingbufferDestruct(&ringbuf);
	sceMpegFinish();
	if (pWorkBuf != NULL)
		free(pWorkBuf);
	if (pPSPStream != NULL)
		free(pPSPStream);
	unloadModuleVideo();
term4:
	puts("term4");
	strFileUnassign(&strFile);
	sceKernelCheckCallback();
	if (exit_cb > 0)
		sceKernelDeleteCallback(exit_cb);
	puts("program end");
	{
		int i;
		char *g_data;
		SceKernelLoadExecParam execParam;
		char retprxname[256];

		g_data = ret_exec_com;
		for (i = 0; g_data[i] != '\0' || g_data[i + 1] != '\0'; i++)
			;
		execParam.size = sizeof(execParam);
		execParam.args = i + 1;
		execParam.argp = g_data;
		execParam.key = NULL;
		strcpy(retprxname, local_host);
		strcat(retprxname, "lin2.psp.prx");
		sceKernelLoadExec(retprxname, &execParam);
	}
	return 0;
}




















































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

const char D_00011EEC[] = "fatal error : sceMpegQueryStreamOffset()";
const char D_00011F18[] = "fatal error : sceMpegQueryStreamSize()";
const char D_00011F40[] = "fatal error : strFileReadRetry() 0x%x\n";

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
		printf(D_00011F40, iReadSize);
		ret = -1;
		goto term;
	}

	if (sceMpegQueryStreamOffset(pMpeg, stream_buf, strOffset) != 0) {
		puts(D_00011EEC);
		ret = -1;
		goto term;
	}

	if (sceMpegQueryStreamSize(stream_buf, pFilesize) != 0) {
		puts(D_00011F18);
		ret = -1;
		goto term;
	}

	if (strFileLseek(pStrFile, 0, 0) < 0) {
		puts("fatal error : strFileLseek()");
		ret = -1;
		goto term;
	}

	ret = 0;

term:
	return ret;
}

extern int D_000132CC;
extern int D_000132D0;

int pad_read(t_displayBuffer *pDisp) {
    SceCtrlData buf;
    int temp_v1;
    int var_a0;

    D_000132CC = D_000132D0;
    sceCtrlReadBufferPositive(&buf, 1);
    var_a0 = 1;
    temp_v1 = buf.Buttons & ~D_000132CC;
    D_000132D0 = buf.Buttons;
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
