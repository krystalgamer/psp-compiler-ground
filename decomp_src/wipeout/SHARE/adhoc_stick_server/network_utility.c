/* Sony's adhoc_stick_server sample: network_utility.c (netconf and message dialog utilities) */
/* cflags: -O2 */
#include "common.h"

/* declarations recovered from DWARF (statics: the module's .bss keeps them) */
enum _anon1 {
    SCE_UTILITY_NETCONF_TYPE_CONNECT_APNET = 0,
    SCE_UTILITY_NETCONF_TYPE_STATUS_APNET = 1,
    SCE_UTILITY_NETCONF_TYPE_CONNECT_ADHOC = 2,
    SCE_UTILITY_NETCONF_TYPE_RECONNECT_APNET = 3,
    SCE_UTILITY_NETCONF_TYPE_CREATE_ADHOC = 4,
    SCE_UTILITY_NETCONF_TYPE_JOIN_ADHOC = 5,
};
typedef enum _anon1 SceUtilityNetconfType;
struct SceNetAdhocctlGroupName;
typedef char SceChar8;
struct SceNetAdhocctlGroupName { /* size 0x8 */
    SceChar8 data[8];
};
typedef struct SceUtilityNetconfParam SceUtilityNetconfParam;
struct SceUtilityNetconfParam;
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
typedef struct SceUtilityNetconfAdhocParam SceUtilityNetconfAdhocParam;
struct SceUtilityNetconfAdhocParam;
struct SceUtilityNetconfAdhocParam { /* size 0xc */
    unsigned char group_name[8];
    unsigned int timeout;
};
typedef unsigned int SceUInt32;
struct SceUtilityNetconfParam { /* size 0x44 */
    SceUtilityParamBase base;
    int type;
    SceUtilityNetconfAdhocParam *adhoc_param;
    SceUInt32 browser_available;
    SceUInt32 browser_flag;
    SceUInt32 wifisvc_available;
};
typedef struct SceUtilityMsgDialogParam SceUtilityMsgDialogParam;
struct SceUtilityMsgDialogParam;
struct SceUtilityMsgDialogParam { /* size 0x244 */
    SceUtilityParamBase base;
    int result;
    int type;
    unsigned int errorNum;
    char msgString[512];
    int optionType;
    int buttonResult;
};
extern SceUtilityNetconfParam netconfParam;
extern SceUtilityNetconfAdhocParam netconfAdhocParam;
extern SceUtilityMsgDialogParam msgdialog_param;

#define SCE_UTILITY_COMMON_STATUS_NONE     0
#define SCE_UTILITY_COMMON_STATUS_RUNNING  2
#define SCE_UTILITY_COMMON_STATUS_FINISHED 3

int printf(const char *fmt, ...);
void *memset(void *s, int c, unsigned int n);
void *memcpy(void *d, const void *s, unsigned int n);
int sceUtilityNetconfInitStart(SceUtilityNetconfParam *param);
int sceUtilityNetconfShutdownStart(void);
int sceUtilityNetconfUpdate(int n);
int sceUtilityNetconfGetStatus(void);
int sceUtilityMsgDialogInitStart(SceUtilityMsgDialogParam *param);
int sceUtilityMsgDialogShutdownStart(void);
int sceUtilityMsgDialogUpdate(int n);
int sceUtilityMsgDialogGetStatus(void);

static int utility_init_netconf(SceUtilityNetconfType type, struct SceNetAdhocctlGroupName *group_name)
{
	int ret;

	memset(&netconfParam, 0, sizeof(netconfParam));
	netconfParam.base.size = sizeof(netconfParam);
	netconfParam.base.message_lang = 0;
	netconfParam.base.ctrl_assign = 0;
	netconfParam.base.main_thread_priority = 0x11;
	netconfParam.base.sub_thread_priority = 0x13;
	netconfParam.base.font_thread_priority = 0x12;
	netconfParam.base.sound_thread_priority = 0x10;
	netconfParam.type = type;
	if (group_name == NULL) {
		memset(&netconfAdhocParam, 0, sizeof(netconfAdhocParam));
	} else {
		memcpy(&netconfAdhocParam, group_name, sizeof(netconfAdhocParam));
	}
	netconfParam.adhoc_param = &netconfAdhocParam;
	ret = sceUtilityNetconfInitStart(&netconfParam);
	if (ret != 0) {
		printf("sceUtilityNetconfInitStart failed - 0x%x\n", ret);
	}
	return ret;
}


int utility_update_netconf(void)
{
	int ret = 0;
	int status;

	status = sceUtilityNetconfGetStatus();
	if (status == SCE_UTILITY_COMMON_STATUS_RUNNING) {
		ret = sceUtilityNetconfUpdate(1);
		if (ret < 0) {
			printf("sceUtilityNetconfUpdate() failed. ret = 0x%x\n", ret);
		}
	}
	return ret;
}

int utility_net_connect(struct SceNetAdhocctlGroupName *group_name)
{
	return utility_init_netconf(SCE_UTILITY_NETCONF_TYPE_CONNECT_ADHOC, group_name);
}

int utility_check_connect_completed(int *done_flag)
{
	int ret;
	int status;

	ret = status = sceUtilityNetconfGetStatus();
	if (status < 0) {
		goto end;
	}
	switch (status) {
	case SCE_UTILITY_COMMON_STATUS_NONE:
		if (netconfParam.base.result < 0) {
			printf("netconfParam.base.result = 0x%x\n", netconfParam.base.result);
			ret = netconfParam.base.result;
			*done_flag = -1;
		} else if (netconfParam.base.result == 0) {
			*done_flag = 1;
		} else {
			printf("netconf utility result = 0x%x\n", netconfParam.base.result);
			*done_flag = -1;
		}
		break;
	case SCE_UTILITY_COMMON_STATUS_FINISHED:
		ret = sceUtilityNetconfShutdownStart();
		if (ret < 0) {
			printf("sceUtilityNetconfShutdownStart() failed. ret = 0x%x\n", ret);
		}
		break;
	}
end:
	return ret;
}

int utility_msgdialog(int error_code)
{
	int ret;

	memset(&msgdialog_param, 0, sizeof(msgdialog_param));
	msgdialog_param.base.size = sizeof(msgdialog_param);
	msgdialog_param.base.message_lang = 0;
	msgdialog_param.base.ctrl_assign = 0;
	msgdialog_param.base.main_thread_priority = 0x11;
	msgdialog_param.base.sub_thread_priority = 0x13;
	msgdialog_param.base.font_thread_priority = 0x12;
	msgdialog_param.base.sound_thread_priority = 0x10;
	msgdialog_param.type = 0;
	msgdialog_param.errorNum = error_code;
	ret = sceUtilityMsgDialogInitStart(&msgdialog_param);
	if (ret != 0) {
		printf("sceUtilityMsgDialogInitStart failed - 0x%x\n", ret);
	}
	return ret;
}

int utility_update_msgdialog(void)
{
	int ret = 0;
	int status;

	status = sceUtilityMsgDialogGetStatus();
	if (status == SCE_UTILITY_COMMON_STATUS_RUNNING) {
		ret = sceUtilityMsgDialogUpdate(1);
		if (ret < 0) {
			printf("sceUtilityMsgDialogUpdate() failed. ret = 0x%x\n", ret);
		}
	}
	return ret;
}

int utility_check_msgdialog_completed(int *done_flag)
{
	int ret;
	int status;

	ret = status = sceUtilityMsgDialogGetStatus();
	if (status < 0) {
		goto end;
	}
	switch (status) {
	case SCE_UTILITY_COMMON_STATUS_NONE:
		if (msgdialog_param.base.result == 0) {
			*done_flag = 1;
		} else {
			printf("msgdialog utility result = 0x%x\n", msgdialog_param.base.result);
			*done_flag = -1;
		}
		break;
	case SCE_UTILITY_COMMON_STATUS_FINISHED:
		ret = sceUtilityMsgDialogShutdownStart();
		if (ret < 0) {
			printf("sceUtilityMsgDialogShutdownStart() failed. ret = 0x%x\n", ret);
		}
		break;
	}
end:
	return ret;
}
