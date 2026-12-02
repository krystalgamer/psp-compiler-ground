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

extern volatile int D_0069E370;
extern volatile int D_0069E374;
extern char D_0069E378[];
extern char D_0069E3E8[];
extern SceWaveVoice D_0069F1F8[8];
extern SceWaveVoice D_0069F458[8];
extern SceWaveMain D_0069F6B8;
extern void *D_0069F6C4;
extern void *D_0069F6C8;
extern int D_0069F6CC[3];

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
extern char D_0069E3F8[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_0000631C(char *buf);
static int func_00006504(short *dst, unsigned char *src, int *h1, int *h2);
static void func_00006648(int ch, void *dst);
static void func_000068F4(int ch, void *dst);
static void func_00006E64(int ch, short *out, short *src);
static int func_00006200(unsigned int args, void *argp);



