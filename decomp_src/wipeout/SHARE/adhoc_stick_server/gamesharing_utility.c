/* Sony's adhoc_stick_server sample (game sharing): gamesharing_utility.c */
/* cflags: -O2 */
#include "common.h"

/* declarations recovered from DWARF */
typedef struct SceUtilityGameSharingParam SceUtilityGameSharingParam;
struct SceUtilityGameSharingParam;
typedef struct SceUtilityParamBase SceUtilityParamBase;
struct SceUtilityParamBase;
struct SceUtilityParamBase { /* size 0x30 */
    unsigned int size;
    int message_lang;
    int ctrl_assign;
    int main_thread_priority;
    int sub_thread_priority;
    int font_thread_priority;
    int sound_thread_priority;
    int result;
    int reserved1;
    int reserved2;
    int reserved3;
    int reserved4;
};
struct SceNetAdhocctlGroupName;
typedef char SceChar8;
struct SceNetAdhocctlGroupName { /* size 0x8 */
    SceChar8 data[8];
};
struct SceUtilityGameSharingParam { /* size 0x64 */
    SceUtilityParamBase base;
    int reserved1;
    int reserved2;
    struct SceNetAdhocctlGroupName group_name;
    int reserved3;
    int reserved4;
    int reserved5;
    int result;
    const char *filePath;
    int serverType;
    int dataLocationType;
    const void *uploadData;
    unsigned int uploadDataSize;
};
extern SceUtilityGameSharingParam gamesharing_param;
extern char gamesharing_data[8388608];
static int testExecFileOpen(int *pFd);
int utility_update_gamesharing(void);
int utility_init_gamesharing(void);

#define SCE_O_RDONLY 0x0001
#define SCE_UTILITY_COMMON_STATUS_NONE       0
#define SCE_UTILITY_COMMON_STATUS_INITIALIZE 1
#define SCE_UTILITY_COMMON_STATUS_RUNNING    2
#define SCE_UTILITY_COMMON_STATUS_FINISHED   3
#define SCE_UTILITY_COMMON_STATUS_SHUTDOWN   4
#define UPLOAD_FILE "host0:./upload.dat"

int sceIoOpen(const char *path, int flags, int mode);
int sceIoRead(int fd, void *buf, unsigned int nbyte);
int sceIoClose(int fd);
int printf(const char *fmt, ...);
void *memset(void *s, int c, unsigned int n);
char *strncpy(char *dst, const char *src, unsigned int n);
int sceUtilityGameSharingInitStart(SceUtilityGameSharingParam *param);
int sceUtilityGameSharingShutdownStart(void);
int sceUtilityGameSharingUpdate(int n);
int sceUtilityGameSharingGetStatus(void);

static int testExecFileOpen(int *pFd)
{
	int ret;

	ret = sceIoOpen(UPLOAD_FILE, SCE_O_RDONLY, 0);
	if (ret < 0) {
		printf("Error: failed to open file '%s'\n", UPLOAD_FILE);
		printf("sceIoOpen() failed. ret = 0x%x\n", ret);
		return ret;
	}
	*pFd = ret;
	return ret;
}

int utility_update_gamesharing(void)
{
	int ret = 0;
	int status;

	status = sceUtilityGameSharingGetStatus();
	switch (status) {
	case SCE_UTILITY_COMMON_STATUS_INITIALIZE:
		break;
	case SCE_UTILITY_COMMON_STATUS_RUNNING:
		ret = sceUtilityGameSharingUpdate(1);
		if (ret != 0) {
			printf("sceUtilityGameSharingUpdate failed - %x\n", ret);
		}
		break;
	case SCE_UTILITY_COMMON_STATUS_FINISHED:
		ret = sceUtilityGameSharingShutdownStart();
		if (ret != 0) {
			printf("sceUtilityGameSharingShutdownStart failed - %x\n", ret);
		}
		break;
	case SCE_UTILITY_COMMON_STATUS_SHUTDOWN:
		break;
	case SCE_UTILITY_COMMON_STATUS_NONE:
		printf("gamesharing_param.result = 0x%x\n", gamesharing_param.result);
		ret = gamesharing_param.result;
		break;
	default:
		break;
	}
	return ret;
}

int utility_init_gamesharing(void)
{
	int ret;
	unsigned int filesize;
	int fd = -1;

	ret = testExecFileOpen(&fd);
	if (ret < 0) {
		printf("sceUtilityExecFileOpen failed - 0x%x\n", ret);
		goto error;
	}
	ret = sceIoRead(fd, gamesharing_data, sizeof(gamesharing_data));
	if (ret < 0) {
		printf("sceIoRead() failed. ret = 0x%x\n", ret);
		goto error;
	}
	filesize = ret;

	memset(&gamesharing_param, 0, sizeof(gamesharing_param));
	gamesharing_param.base.size = sizeof(gamesharing_param);
	gamesharing_param.base.ctrl_assign = 0;
	gamesharing_param.base.message_lang = 0;
	gamesharing_param.base.main_thread_priority = 0x11;
	gamesharing_param.base.sub_thread_priority = 0x13;
	gamesharing_param.base.font_thread_priority = 0x12;
	gamesharing_param.base.sound_thread_priority = 0x10;
	strncpy(gamesharing_param.group_name.data, "STICK", sizeof(gamesharing_param.group_name.data));
	gamesharing_param.serverType = 2;
	gamesharing_param.filePath = NULL;
	gamesharing_param.dataLocationType = 2;
	gamesharing_param.uploadData = gamesharing_data;
	gamesharing_param.uploadDataSize = filesize;

	ret = sceUtilityGameSharingInitStart(&gamesharing_param);
	if (ret != 0) {
		printf("sceUtilityGameSharingInitStart failed - 0x%x\n", ret);
	}
error:
	if (fd >= 0) {
		sceIoClose(fd);
	}
	return ret;
}
