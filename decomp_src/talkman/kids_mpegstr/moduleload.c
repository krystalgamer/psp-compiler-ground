#include "common.h"

/* declarations recovered from DWARF */
typedef char SceChar8;
typedef struct SceKernelLMOption SceKernelLMOption;
struct SceKernelLMOption;
typedef unsigned int SceSize;
typedef int SceUID;
struct SceKernelLMOption { /* size 0x14 */
    SceSize size;
    SceUID mpidtext;
    SceUID mpiddata;
    unsigned int flags;
    char position;
    char access;
    char creserved[2];
};
typedef struct SceKernelSMOption SceKernelSMOption;
struct SceKernelSMOption;
struct SceKernelSMOption { /* size 0x14 */
    SceSize size;
    SceUID mpidstack;
    SceSize stacksize;
    int priority;
    unsigned int attribute;
};
typedef int SceInt32;
struct _anon1;
struct _anon1 { /* size 0x8 */
    const SceChar8 *name;
    SceInt32 partition;
};

extern SceUID moduleIDs[4];
extern const struct _anon1 moduleInfo[4];
extern char local_host[128];
extern char modulename[256];

static SceUID load_module(const SceChar8 *filename, SceKernelLMOption *lm_opt, SceKernelSMOption *sm_opt);
static SceInt32 unload_module(SceUID mid);
SceInt32 unloadModuleVideo(void);
SceInt32 loadModuleVideo(void);


INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/moduleload", D_00012330);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/moduleload", D_00012348);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/moduleload", D_00012360);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/moduleload", D_00012378);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/moduleload", moduleInfo);

int printf(const char *fmt, ...);
int strncmp(const char *s1, const char *s2, unsigned int n);
char *strcpy(char *dst, const char *src);
char *strcat(char *dst, const char *src);
void *memset(void *s, int c, unsigned int n);
int sceUmdWaitDriveStatCB(int stat, unsigned int timeout);
SceUID sceKernelLoadModule(const char *path, int flags, SceKernelLMOption *option);
int sceKernelStartModule(SceUID modid, SceSize argsize, void *argp, int *status, SceKernelSMOption *option);
int sceKernelDelayThreadCB(unsigned int usec);
static SceUID load_module(const SceChar8 *filename, SceKernelLMOption *lm_opt, SceKernelSMOption *sm_opt)
{
	SceUID mid;
	SceInt32 ret;

	for (;;) {
		if (strncmp((const char *)filename, "disc0:", 5) == 0) {
			ret = sceUmdWaitDriveStatCB(0x20, 0);
			if (ret < 0) {
				mid = ret;
				goto end;
			}
		}
		mid = sceKernelLoadModule((const char *)filename, 0, lm_opt);
		if (mid < 0) {
			if (mid == (int)0x80020064 || mid == (int)0x8002012D || mid == (int)0x80020190 ||
			    mid == (int)0x8002012F || mid == (int)0x80010002 || mid == (int)0x80020130 ||
			    mid == (int)0x80020143)
				goto failed;
			printf("Retry to Load Module: 0x%08x\n", mid);
			sceKernelDelayThreadCB(3000000);
			continue;
		}
		break;
failed:
		printf("sceKernelLoadModule Failed: 0x%08x\n", mid);
		return mid;
	}
	ret = sceKernelStartModule(mid, 0, 0, 0, sm_opt);
	if (ret < 0) {
		printf("fatal error : cannot start %s 0x%08x\n", filename, ret);
		return ret;
	}
end:
	return mid;
}


int sceKernelStopModule(SceUID modid, SceSize argsize, void *argp, int *status, SceKernelSMOption *option);
int sceKernelUnloadModule(SceUID modid);
static SceInt32 unload_module(SceUID mid)
{
	SceInt32 ret;

	ret = sceKernelStopModule(mid, 0, NULL, NULL, NULL);
	if (ret < 0) {
		printf("fatal error : cannot stop module 0x%08x\n", ret);
		return ret;
	}
	ret = sceKernelUnloadModule(mid);
	if (ret < 0) {
		printf("fatal error : cannot unload module 0x%08x\n", ret);
		return ret;
	}
	return 0;
}

SceInt32 unloadModuleVideo(void)
{
	SceInt32 i;

	for (i = 3; i >= 0; i--) {
		if (moduleIDs[i] >= 0) {
			if (unload_module(moduleIDs[i]) < 0) {
				printf("fatal error : cannot unload module %s\n", moduleInfo[i].name);
				return -1;
			}
		}
	}
	return 0;
}

SceInt32 loadModuleVideo(void)
{
	SceKernelLMOption mode;
	SceInt32 i;

	for (i = 0; i < 4; i++) {
		memset(&mode, 0, sizeof(SceKernelLMOption));
		mode.flags = 0;
		mode.size = 0x14;
		mode.position = 0;
		mode.access = 1;
		mode.mpiddata = moduleInfo[i].partition;
		mode.mpidtext = moduleInfo[i].partition;
		strcpy(modulename, local_host);
		strcat(modulename, (const char *)moduleInfo[i].name);
		moduleIDs[i] = load_module((const SceChar8 *)modulename, &mode, NULL);
		if (moduleIDs[i] < 0) {
			printf("fatal error : cannot load Module %s\n", moduleInfo[i].name);
			unloadModuleVideo();
			return -1;
		}
	}
	return 0;
}

/* 24 unreferenced bytes the original has after this unit's strings */
const unsigned int D_000124C8[6] = { 0x3D72795C, 0x30606360, 0x89747B7E, 0x32778873, 0x32323232, 0x44474447 };
