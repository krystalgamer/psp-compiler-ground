#include "common.h"
#include <stdio.h>
#include <thread.h>
#include <libwave.h>
#include "game.h"

int sceWaveSetVolume(int voice, int vol_l, int vol_r);
int bgm_play(int no);

extern int NextBgm;
extern int PlayFlag;
extern unsigned char *VagBuff;
extern int VoiceSize[128];
extern int VoiceMax;
extern int TestSoundNo;
extern unsigned char *VagAdd[128];
extern int iFadeOutFlag;
extern int VoiceCh;
extern int NowBgm;
extern char *bgm_name[];
int at3_bgm_play_end(int fade);
int GetKeyHit(void);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
int at3_bgm_play(const char *path);


INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC24);

INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC30);

INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC3C);

INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC48);

INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC54);

INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC60);

INCLUDE_RODATA("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", D_0002EC6C);

void vag_read(void);

int sound_init(void)
{
	int ret;
	int i;

	ret = sceWaveInit();
	if (ret != 0) {
		printf("sceWaveInit error:%d\n", ret);
		return -1;
	}
	iFadeOutFlag = 0;
	for (i = 0; i < 8; i++)
		sceWaveSetVolume(i, 127, 127);
	sceWaveAudioSetVolume(0, 0x7fff, 0x7fff);
	sceWaveAudioSetVolume(1, 0x7fff, 0x7fff);
	sceWaveAudioSetVolume(2, 0x7fff, 0x7fff);
	VoiceMax = 0;
	TestSoundNo = 0;
	VoiceCh = 0;
	vag_read();
	printf("wave int\n");
	if (sceWaveStart(18) != 0) {
		printf("sceWaveStart error\n");
		return -1;
	}
	return 0;
}

void vag_read(void)
{
	int size = 0x64000;
	int i;
	int sz;

	if (load_file("wave/vag.pak", (void **)&VagBuff, &size) == 0) {
		printf("vag.pak read error!\n");
		do
			sceKernelDelayThreadCB(200000);
		while (load_file("wave/vag.pak", (void **)&VagBuff, &size) == 0);
	}
	VoiceMax = VagBuff[0];
	VagAdd[0] = VagBuff + VoiceMax * 4 + 0x34;
	for (i = 0; i < VoiceMax; i++) {
		VoiceSize[i] = ((VagBuff[i * 4 + 7] * 256 + VagBuff[i * 4 + 6]) * 256 + VagBuff[i * 4 + 5]) * 256 + VagBuff[i * 4 + 4];
		VagAdd[i + 1] = VagAdd[i] + VoiceSize[i];
	}
	printf("VOICE MAX = %d\n", VoiceMax);
}

void bgm_stop(void)
{
	NextBgm = -1;
	iFadeOutFlag = 1;
	at3_bgm_play_end(1);
}

#ifdef NON_MATCHING
/* Close (diff 9): the PlayFlag/iFadeOutFlag stores and the NowBgm load get other scratch registers. */
int bgm_play(int no)
{
	char path[256];

	if (NowBgm == no)
		return no;
	if (PlayFlag == 0) {
		NextBgm = -1;
		NowBgm = no;
		sprintf(path, "disc0:/PSP_GAME/USRDIR/wave/%s", bgm_name[no]);
		while (at3_bgm_play(path) < 0)
			wait_umd();
		PlayFlag = 1;
		iFadeOutFlag = 0;
		return 0;
	}
	NextBgm = no;
	iFadeOutFlag = 1;
	at3_bgm_play_end(1);
	return -1;
}
#else
INCLUDE_ASM("tmp/asm/puzzle_bobble/BOOT_JP/nonmatchings/sound", bgm_play);
#endif

/* int (implicitly, in the original): falling off the end of a non-void function emits a
 * clobber of v0 that keeps the play path's join block from being threaded to the return. */
int se_play(int no)
{
	int i; /* never initialized in the original either */

	if (no == 6) {
		sceWaveStop(6);
		sceWaveSetVoice(6, VagAdd[6], VoiceSize[6] - 0x30, 0);
		sceWavePlay(6, 127, 127);
		return;
	}
	if (no == 21) {
		sceWaveStop(7);
		sceWaveSetVoice(7, VagAdd[21], VoiceSize[21] - 0x30, 0);
		sceWavePlay(7, 127, 127);
		return;
	}
	while (sceWaveGetStat(VoiceCh) != 0) {
		if (++VoiceCh >= 6)
			VoiceCh = 0;
		if (++i >= 7)
			return;
	}
	sceWaveStop(VoiceCh);
	sceWaveSetVoice(VoiceCh, VagAdd[no], VoiceSize[no] - 0x30, 0);
	sceWavePlay(VoiceCh, 127, 127);
	if (++VoiceCh >= 6)
		VoiceCh = 0;
}

void snd_test(void)
{
	char buf[32];
	int key = GetKeyHit();

	if (key & 0x100) {
		if (TestSoundNo > 0) {
			TestSoundNo--;
			printf("SE %d\n", TestSoundNo);
			se_play(TestSoundNo);
		}
	}
	if (key & 0x200) {
		if (TestSoundNo < VoiceMax - 1) {
			TestSoundNo++;
			printf("SE %d\n", TestSoundNo);
			se_play(TestSoundNo);
		}
	}
	sprintf(buf, "SE = %d", TestSoundNo);
	sceGuDebugPrint(0, 0, 0x20202, buf);
}

void next_bgm(void) {
    if ((PlayFlag == 0) && (NextBgm >= 0)) {
        printf("NEXT PLAY = %d\n", NextBgm);
        bgm_play(NextBgm);
        NextBgm = -1;
    }
}
