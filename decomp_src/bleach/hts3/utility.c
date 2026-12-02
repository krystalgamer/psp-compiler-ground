#include "common.h"

struct _anon1;
struct _anon2;
struct _anon2 { /* size 0x30 */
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
typedef struct _anon2 SceUtilityParamBase;
struct _anon3;
struct _anon3 { /* size 0x10 */
    const char *url;
    const char *caption;
    int reserved1;
    int status;
};
typedef struct _anon3 SceUtilityHtmlViewerBookmark;
struct _anon4;
struct _anon4 { /* size 0x8 */
    const char *dirname;
    const char *filename;
};
typedef struct _anon4 SceUtilityHtmlViewerFileParam;
struct _anon5;
struct _anon5 { /* size 0x18 */
    unsigned int cookie_mode;
    unsigned int cache_size;
    const char *home_url;
    unsigned int char_size;
    unsigned int disp_mode;
    unsigned int connect_mode;
};
typedef struct _anon5 SceUtilityHtmlViewerConfig;
struct _anon6;
struct _anon6 { /* size 0x10 */
    unsigned int flag;
    const char *url;
    const char *user;
    const char *password;
};
typedef struct _anon6 SceUtilityHtmlViewerAuthInfo;
struct _anon7;
struct _anon7 { /* size 0x10 */
    void *addr;
    unsigned int buffer_size;
    int status;
    unsigned int data_size;
};
typedef struct _anon7 SceUtilityHtmlViewerBuffer;
struct _anon8;
typedef int (*SceUtilityHtmlViewerUserMethodCallback)(int, int, char **, void *, unsigned int *, void **);
struct _anon8 { /* size 0x14 */
    const char *plugin;
    const char *name;
    SceUtilityHtmlViewerUserMethodCallback callback;
    void *usrdata;
    unsigned int flag;
};
typedef struct _anon8 SceUtilityHtmlViewerUserMethodInfo;
struct _anon9;
typedef int (*SceUtilityHtmlViewerPluginInstanceNewCallback)(const char *, void *, int, char **, char **, void *);
typedef int (*SceUtilityHtmlViewerPluginInstanceDestroyCallback)(const char *, void *, void *);
struct _anon9 { /* size 0xc */
    SceUtilityHtmlViewerPluginInstanceNewCallback PluginInstanceNew;
    SceUtilityHtmlViewerPluginInstanceDestroyCallback PluginInstanceDestroy;
    void *usrdata;
};
typedef struct _anon9 SceUtilityHtmlViewerPluginCallback;
struct _anon1 { /* size 0x80: an older SDK's, ending at max_heap_usage */
    SceUtilityParamBase base;
    void *heap_addr;
    unsigned int heap_size;
    unsigned int num_bookmark;
    SceUtilityHtmlViewerBookmark *bookmark;
    const char *initial_url;
    unsigned int num_tab;
    unsigned int ui_level;
    unsigned int flag;
    SceUtilityHtmlViewerFileParam download;
    SceUtilityHtmlViewerFileParam upload;
    SceUtilityHtmlViewerConfig temp_config;
    unsigned int auto_disconnect;
    unsigned int max_heap_usage;
};
typedef struct _anon1 SceUtilityHtmlViewerParam;
typedef int SceUID;
struct _info;
enum connect_state {
    STATE_TOP = 0,
    STATE_HTMLVIEWER_START = 1,
    STATE_HTMLVIEWER_RUNNING = 2,
    STATE_RETURN = 3,
};
struct _info { /* size 0x204 */
    enum connect_state state;
    char url[512];
};

extern SceUtilityHtmlViewerParam htmlviewer_param;
extern SceUID vplid;
extern struct _info _info;


int utility_getsavedata_state(void);
int utility_htmlviewer(void);
int utility_update_htmlviewer(int *done_flag, int *error_code);
SceUID sceKernelCreateVpl(const char *name, int part, int attr, unsigned int size, void *opt);
int sceKernelAllocateVpl(SceUID uid, unsigned int size, void **data, unsigned int *timeout);
int sceKernelFreeVpl(SceUID uid, void *data);
int sceKernelDeleteVpl(SceUID uid);
int sceUtilitySavedataGetStatus(void);
int sceUtilityHtmlViewerInitStart(SceUtilityHtmlViewerParam *param);
int sceUtilityHtmlViewerGetStatus(void);
int sceUtilityHtmlViewerUpdate(int n);
int sceUtilityHtmlViewerShutdownStart(void);
void *memset(void *, int, unsigned int);
int printf(const char *, ...);

#define HEAP_SIZE (8 * 1024 * 1024)
#define HOME_URL "http://www.playstation.jp/scej-psp/special/bleachheat3-bhts/"

int utility_getsavedata_state(void)
{
	return sceUtilitySavedataGetStatus();
}

#ifdef NON_MATCHING
/* near miss: hts5's source order (which matches there) with flag = 2 and char_size = 1 added;
   two stores (flag, initial_url) are scheduled differently, no order found */
int utility_htmlviewer(void)
{
	int ret;

	vplid = sceKernelCreateVpl("SceUtilInetSampleVpl", 2, 0, HEAP_SIZE + 256, NULL);
	if (vplid < 0) {
		printf("sceKernelCreateVpl failed. ret = 0x%x\n", vplid);
		return vplid;
	}
	memset(&htmlviewer_param, 0, sizeof(htmlviewer_param));
	htmlviewer_param.base.size = sizeof(htmlviewer_param);
	htmlviewer_param.base.sound_thread_priority = 0x10;
	htmlviewer_param.base.main_thread_priority = 0x11;
	htmlviewer_param.base.font_thread_priority = 0x12;
	htmlviewer_param.base.sub_thread_priority = 0x13;
	htmlviewer_param.heap_size = HEAP_SIZE;
	htmlviewer_param.num_tab = 2;
	htmlviewer_param.ui_level = 1;
	htmlviewer_param.base.message_lang = 0;
	htmlviewer_param.temp_config.cookie_mode = 3;
	htmlviewer_param.base.ctrl_assign = 0;
	htmlviewer_param.initial_url = HOME_URL;
	htmlviewer_param.temp_config.home_url = HOME_URL;
	htmlviewer_param.flag = 2;
	htmlviewer_param.temp_config.char_size = 1;
	htmlviewer_param.temp_config.connect_mode = 0;
	ret = sceKernelAllocateVpl(vplid, HEAP_SIZE, &htmlviewer_param.heap_addr, NULL);
	if (ret < 0) {
		printf("sceKernelAllocateVpl() failed. ret = 0x%x\n", ret);
		sceKernelDeleteVpl(vplid);
		vplid = -1;
		return ret;
	}
	ret = sceUtilityHtmlViewerInitStart(&htmlviewer_param);
	if (ret < 0) {
		printf("sceUtilityHtmlViewerInitStart() failed. ret = 0x%x\n", ret);
		sceKernelFreeVpl(vplid, htmlviewer_param.heap_addr);
		sceKernelDeleteVpl(vplid);
		vplid = -1;
		return ret;
	}
	return ret;
}
#else
INCLUDE_ASM("tmp/asm/bleach/hts3/nonmatchings/utility", utility_htmlviewer);
#endif

int utility_update_htmlviewer(int *done_flag, int *error_code)
{
	int ret = 0;
	int status;

	status = sceUtilityHtmlViewerGetStatus();
	switch (status) {
	case 1:
		break;
	case 2:
		ret = sceUtilityHtmlViewerUpdate(1);
		if (ret < 0) {
			printf("sceUtilityHtmlViewerUpdate() failed. ret = 0x%x\n", ret);
		}
		break;
	case 0:
		if (htmlviewer_param.heap_addr != NULL) {
			sceKernelFreeVpl(vplid, htmlviewer_param.heap_addr);
			sceKernelDeleteVpl(vplid);
			vplid = -1;
			htmlviewer_param.heap_addr = NULL;
		}
		if (htmlviewer_param.base.result == 0) {
			*done_flag = 1;
		} else {
			*done_flag = -1;
			if (htmlviewer_param.base.result < 0) {
				printf("htmlviewer_param.base.result = 0x%x\n", htmlviewer_param.base.result);
				*error_code = htmlviewer_param.base.result;
			}
		}
		break;
	case 3:
		ret = sceUtilityHtmlViewerShutdownStart();
		if (ret < 0) {
			printf("sceUtilityHtmlViewerShutdownStart() failed. ret = 0x%x\n", ret);
		}
		break;
	case 4:
		break;
	}
	return ret;
}
