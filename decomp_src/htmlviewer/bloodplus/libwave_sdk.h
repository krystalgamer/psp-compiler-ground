/* cflags: -O2 -frename-registers */
#include "common.h"

typedef struct {
	void *data;
	int size;
	int vol_l;
	int vol_r;
	int unk10;
	int unk14;
	int flags;
	int stat;
	int pos;
	int unk24;
	int unk28;
	int unk2C;
	int unk30;
	int unk34;
	int unk38;
	int unk3C;
	int unk40;
	int unk44;
	int unk48;
} SceWaveVoice;

typedef struct {
	int thid;
	int ch;
	int prio;
} SceWaveMain;

extern volatile int D_005CA2B4;
extern volatile int D_005CA2B8;
extern char D_005CA2BC[];
extern char D_005CA32C[];
extern SceWaveVoice D_005CB13C[8];
extern SceWaveVoice D_005CB39C[8];
extern SceWaveMain D_005CB5FC;
extern void *D_005CB608;
extern void *D_005CB60C;
extern int D_005CB610[3];

int sceAudioChReserve(int channel, int samplecount, int format);
int sceAudioChRelease(int channel);
int sceAudioSetChannelDataLen(int channel, int samplecount);
int sceAudioChangeChannelVolume(int channel, int leftvol, int rightvol);

int sceWaveGetStat(unsigned int ch);
int sceWaveStop(unsigned int ch);
int sceAudioOutputPanned(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputPannedBlocking(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputBlocking(int channel, int vol, void *buffer);
int sceAudioChangeChannelConfig(int channel, int format);
int sceAudioGetChannelRestLength(int channel);
int sceKernelCreateThread(const char *name, void *entry, int initPriority, int stackSize, unsigned int attr, void *option);
int sceKernelStartThread(int thid, unsigned int arglen, void *argp);
int sceKernelDelayThread(unsigned int delay);
int sceKernelWaitThreadEnd(int thid, unsigned int *timeout);
int sceKernelDeleteThread(int thid);
int sceKernelExitThread(int status);
extern char D_005CA33C[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_000063EC(char *buf);
static int func_000065D4(short *dst, unsigned char *src, int *h1, int *h2);
static void func_00006718(int ch, void *dst);
static void func_000069C4(int ch, void *dst);
static void func_00006F34(int ch, short *out, short *src);
static int func_000062D0(unsigned int args, void *argp);



