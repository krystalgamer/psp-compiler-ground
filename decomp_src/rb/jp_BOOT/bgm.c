#include "common.h"

/* declarations recovered from DWARF */
struct _anon1;
typedef int SceInt32;
struct _anon1 { /* size 0xc */
    SceInt32 atracId;
    SceInt32 fd;
    SceInt32 outputChannel;
};
typedef struct _anon1 ScePlayArg;
typedef int SceUID;
typedef unsigned char SceUChar8;

extern SceUID thid;
extern SceUChar8 aucReadBuf0[1048578];

int BgmInit(void);
int BgmTerm(void);
int BgmStart(void);
int BgmEnd(void);


SceInt32 init_atrac3plus(char *filename, SceUChar8 *pucReadBuf, SceInt32 iInputBufferSize, SceInt32 ioutputChannel, ScePlayArg *pPlayArg);
SceInt32 play_atrac3plus(unsigned int args, void *argp);
int printf(const char *fmt, ...);
SceUID sceKernelCreateThread(const char *name, void *entry, int initPriority, int stackSize, unsigned int attr, void *option);
int sceKernelStartThread(SceUID thid, unsigned int arglen, void *argp);
int BgmInit(void)
{
	ScePlayArg playArg0;
	SceInt32 status;

	status = init_atrac3plus("disc0:/PSP_GAME/USRDIR/SOUND/menu_bgm_44khz.at3", aucReadBuf0, 0x100000, 1, &playArg0);
	if (status < 0) {
		printf("init_atrac3plus error :0x%08X\n", status);
		return -1;
	}
	thid = sceKernelCreateThread("at3pplay", play_atrac3plus, 0x3D, 0x10000, 0, 0);
	if (thid < 0) {
		status = thid;
		printf("sceKernelCreateThread:0x%08X\n", status);
		return -1;
	}
	status = sceKernelStartThread(thid, sizeof(playArg0), &playArg0);
	if (status != 0) {
		printf("sceKernelStartThread:0x%08X\n", status);
		return -1;
	}
	return 0;
}

int sceKernelDeleteThread(int thid);
int printf(const char *fmt, ...);
int BgmTerm(void)
{
	SceInt32 thread_status;
	SceInt32 status;
	int ret;

	ret = 0;
	status = sceKernelWaitThreadEnd(thid, NULL);
	if (status != 0) {
		printf("sceKernelWaitThread: 0x%08X\n", status);
		ret = -1;
	}
	status = sceKernelDeleteThread(thid);
	if (status != 0) {
		printf("sceKernelDeleteThread: 0x%08X\n", status);
		ret = -1;
	}
	return ret;
}

int sceKernelWakeupThread(int thid);
int sceKernelChangeThreadPriority(int thid, int prio);
int BgmStart(void)
{
	sceKernelWakeupThread(thid);
	sceKernelChangeThreadPriority(thid, 16);
	at3plus_setfade(1);
	return 0;
}

int BgmEnd(void)
{
	sceKernelChangeThreadPriority(thid, 16);
	at3plus_setfade(2);
	return 0;
}
