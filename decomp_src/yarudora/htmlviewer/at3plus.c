#include "common.h"

/* declarations recovered from DWARF */
typedef unsigned char SceUChar8;
typedef int SceInt32;
struct _anon1;
typedef int SceUID;
struct _anon1 { /* size 0x10 */
    SceInt32 atracID;
    SceUID finishflag;
    SceInt32 outputChannel;
    SceInt32 iEndSample;
};
typedef struct _anon1 SceAtracArg;
typedef int SceSSize;
typedef unsigned int SceSize;
typedef unsigned int SceUInt32;

SceInt32 init_atrac3plus(SceUChar8 *pucReadBuf, SceInt32 iInputBufferSize, SceInt32 iOutputChannel, SceAtracArg *pPlayArg);
int play_atrac3plus(SceSize args, void *argp);
void finish_atrac3plus(SceAtracArg *pPlayArg);
static void release_arg(SceAtracArg *pPlayArg);

typedef short SceShort16;
int printf(const char *, ...);
void *memcpy(void *, const void *, unsigned int);
void *memset(void *, int, unsigned int);
int sceAtracSetDataAndGetID(void *, SceSize);
int sceAtracGetSoundSample(int, int *, int *, int *);
int sceAtracSetLoopNum(int, int);
int sceAtracReleaseAtracID(int);
int sceAtracGetRemainFrame(int, int *);
int sceAtracDecodeData(int, SceShort16 *, int *, int *, int *);
int sceAtracGetInternalErrorInfo(int, int *);
SceUID sceKernelCreateEventFlag(const char *, int, int, void *);
int sceKernelDeleteEventFlag(SceUID);
int sceKernelSetEventFlag(SceUID, unsigned int);
int sceKernelPollEventFlag(SceUID, unsigned int, unsigned int, unsigned int *);
int sceKernelExitThread(int);
int sceWaveAudioSetSample(int, int);
int sceWaveAudioWriteBlocking(int, int, int, void *);



int printf(const char *, ...);
void *memcpy(void *, const void *, unsigned int);
void *memset(void *, int, unsigned int);
int sceAtracSetDataAndGetID(void *, SceSize);
int sceAtracGetSoundSample(int, int *, int *, int *);
int sceAtracSetLoopNum(int, int);
int sceAtracReleaseAtracID(int);
int sceAtracGetRemainFrame(int, int *);
int sceAtracDecodeData(int, SceShort16 *, int *, int *, int *);
int sceAtracGetInternalErrorInfo(int, int *);
SceUID sceKernelCreateEventFlag(const char *, int, int, void *);
int sceKernelDeleteEventFlag(SceUID);
int sceKernelSetEventFlag(SceUID, unsigned int);
int sceKernelPollEventFlag(SceUID, unsigned int, unsigned int, unsigned int *);
int sceKernelExitThread(int);
int sceWaveAudioSetSample(int, int);
int sceWaveAudioWriteBlocking(int, int, int, void *);
SceInt32 init_atrac3plus(SceUChar8 *pucReadBuf, SceInt32 iInputBufferSize, SceInt32 iOutputChannel, SceAtracArg *pPlayArg)
{
    SceSSize filesize;
    SceInt32 status;
    SceInt32 iLoopStartSample, iLoopEndSample;

    pPlayArg->atracID = -1;
    pPlayArg->finishflag = -1;
    pPlayArg->outputChannel = iOutputChannel;
    pPlayArg->atracID = sceAtracSetDataAndGetID(pucReadBuf, iInputBufferSize);
    if (pPlayArg->atracID < 0) {
        status = pPlayArg->atracID;
        printf("status = 0x%x(in sceAtracSetDataAndGetID)\n", status);
        goto RELEASE_ARG;
    }
    pPlayArg->finishflag = sceKernelCreateEventFlag("finishflag", 0, 0, 0);
    if (pPlayArg->finishflag < 0) {
        status = pPlayArg->finishflag;
        printf("status = 0x%x(in sceKernelCreateEventflag)\n", status);
        goto RELEASE_ARG;
    }
    status = sceAtracGetSoundSample(pPlayArg->atracID, &pPlayArg->iEndSample, &iLoopStartSample, &iLoopEndSample);
    if (status < 0) {
        printf("status = 0x%x(in sceAtracGetSoundSample)\n", status);
        goto RELEASE_ARG;
    }
    status = sceAtracSetLoopNum(pPlayArg->atracID, -1);
    if (status < 0) {
        printf("status = 0x%x(in sceAtracSetLoopNum)\n", status);
    }
    return 0;

RELEASE_ARG:
    release_arg(pPlayArg);
    return status;
}

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", play_atrac3plus);

void finish_atrac3plus(SceAtracArg *pPlayArg)
{
    SceInt32 status;

    status = sceKernelSetEventFlag(pPlayArg->finishflag, 1);
    if (status < 0) {
        printf("status = 0x%x(in sceKernelSetEventFlag)\n", status);
    }
}


static void release_arg(SceAtracArg *pPlayArg)
{
    SceInt32 status;

    if (pPlayArg->atracID >= 0) {
        status = sceAtracReleaseAtracID(pPlayArg->atracID);
        if (status < 0) {
            printf("status = 0x%x(in sceAtracReleaseID)\n", status);
        }
    }
    if (pPlayArg->finishflag >= 0) {
        sceKernelDeleteEventFlag(pPlayArg->finishflag);
    }
}

/* bgm_at3 and the icons are a separate 16-aligned object in the original link */
__asm__(".section .rodata\n\t.space 4\n\t.previous");
INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", bgm_at3);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", D_0007F304);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", _icon0);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", _icon1);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", _pic1);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", _snd0);

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/at3plus", _icon_new);
