#include "common.h"

enum connect_state {
    STATE_TOP = 0,
    STATE_HTMLVIEWER_START = 1,
    STATE_HTMLVIEWER_RUNNING = 2,
    STATE_RETURN = 3,
};
typedef int SceUID;
typedef struct SceKernelLoadExecParam SceKernelLoadExecParam;
struct SceKernelLoadExecParam;
typedef unsigned int SceSize;
struct SceKernelLoadExecParam { /* size 0x10 */
    SceSize size;
    SceSize args;
    const void *argp;
    const char *key;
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
struct _info;
struct _info { /* size 0x208 */
    enum connect_state state;
    char url[512];
    int end;
};

extern int _gp[];
extern const int __begin_of_section_lib_ent[1];
extern const int __end_of_section_lib_ent[1];
extern const int __begin_of_section_lib_stub[1];
extern const int __end_of_section_lib_stub[1];
extern const struct _scemoduleinfo __psp_moduleinfo;
extern int sce_newlib_heap_kb_size;
extern int sce_user_main_thread_attribute;
extern char disp_list[65536];
extern struct _info _info;
extern void *pCtrl;
extern SceUID exit_cb;

int sceKernelExitGame(void);
SceUID sceKernelCreateCallback(const char *name, int (*func)(int, int, void *), void *arg);
int sceKernelRegisterExitCallback(SceUID cbid);
int sceKernelLoadExec(const char *file, SceKernelLoadExecParam *param);
int sceDisplayWaitVblankStart(void);
int sceDisplayWaitVblankStartCB(void);
int sceDisplaySetHoldMode(int mode);
int sceCtrlSetSamplingCycle(int cycle);
int sceCtrlSetSamplingMode(int mode);
void sceGuInit(void);
void sceGuStart(int type, void *list, int size);
int sceGuFinish(void);
int sceGuSync(int mode, int what);
int sceGuDisplay(int state);
void sceGuDrawBuffer(int psm, void *fbp, int frame_width);
void sceGuDispBuffer(int width, int height, void *dbp, int frame_width);
void sceGuDepthBuffer(void *zbp, int frame_width);
void sceGuOffset(unsigned int x, unsigned int y);
void sceGuScissor(int x, int y, int w, int h);
void sceGuEnable(int state);
void sceGuBlendFunc(int op, int src, int dest, unsigned int srcfix, unsigned int destfix);
void sceGuTexFunc(int tfx, int tcc);
void sceGuTexFilter(int min, int mag);
void sceGuTexWrap(int u, int v);
void sceGuClearColor(unsigned int color);
void sceGuClearDepth(unsigned int depth);
void sceGuClearStencil(unsigned int stencil);
void sceGuClear(int flags);
void *sceGuSwapBuffers(void);
int sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
int snprintf(char *, unsigned int, const char *, ...);
unsigned int strlen(const char *);
char *strncpy(char *, const char *, unsigned int);
void *memset(void *, int, unsigned int);
int printf(const char *, ...);
int puts(const char *);
int putchar(int);
int sceKernelCheckCallback(void);
int sceKernelDelayThreadCB(unsigned int delay);
void sceGuTerm(void);
int control_setCondition(void *pCtrl, int condition);
int utility_getsavedata_state(void);
int net_init(void);
void net_term(void);
int utility_htmlviewer(void);
int utility_update_htmlviewer(int *done_flag, int *error_code);
void pad_read(void);
void SetupNowLoading(void);
void RenderNowLoading(void);
void RemoveNowLoading(void);

static void gu_init(void);
static void draw_app_frame(void);
static void start_htmlviewer(void);
static void check_htmlviewer(void);
static void update_frame(void);
void change_state(enum connect_state state, int error_code);
void end_browser(void);
static int setPlayerEndCondition(void *ctrl);
static int ExitFunc(int count, int arg1, void *arg2);
int main(int argc, char **argv);

static void gu_init(void)
{
	sceGuInit();
	sceGuStart(0, disp_list, sizeof(disp_list));
	sceGuDrawBuffer(3, (void *)0, 512);
	sceGuDispBuffer(480, 272, (void *)0x88000, 512);
	sceGuDepthBuffer((void *)0x110000, 512);
	sceGuOffset(0, 0);
	sceGuScissor(0, 0, 480, 272);
	sceGuEnable(2);
	sceGuBlendFunc(0, 2, 3, 0, 0);
	sceGuEnable(4);
	sceGuTexFunc(0, 1);
	sceGuTexFilter(7, 0);
	sceGuTexWrap(0, 0);
	sceGuClearColor(0);
	sceGuClearDepth(0);
	sceGuClearStencil(0);
	sceGuFinish();
	sceGuSync(0, 0);
	sceDisplayWaitVblankStart();
	sceGuDisplay(1);
}

static void draw_app_frame(void)
{
	sceGuStart(0, disp_list, sizeof(disp_list));
	sceGuClear(7);
	sceGuFinish();
	sceGuSync(0, 0);
}

static void start_htmlviewer(void)
{
	int ret;

	ret = net_init();
	if (ret < 0) {
		printf("net_init cannot     ret = %d\n", ret);
		end_browser();
		return;
	}
	ret = utility_htmlviewer();
	if (ret < 0) {
		net_term();
		end_browser();
		printf("utility_htmlviewer cannot     ret = %d\n", ret);
		return;
	}
	change_state(STATE_HTMLVIEWER_RUNNING, 0);
}

static void check_htmlviewer(void)
{
	int ret;
	int done_flag = 0;
	int error_code = 0;

	ret = utility_update_htmlviewer(&done_flag, &error_code);
	if (ret < 0) {
		return;
	}
	if (done_flag != 0) {
		net_term();
		end_browser();
		printf("utility_htmlviewer cannot     ret = %d\n", ret);
	}
}

static void update_frame(void)
{
	draw_app_frame();
	switch (_info.state) {
	case STATE_HTMLVIEWER_START:
		start_htmlviewer();
		break;
	case STATE_HTMLVIEWER_RUNNING:
		check_htmlviewer();
		break;
	default:
		break;
	}
}

void change_state(enum connect_state state, int error_code)
{
	_info.state = state;
}

void end_browser(void)
{
	SceKernelLoadExecParam param;

	param.size = sizeof(param);
	param.args = 0;
	param.argp = NULL;
	param.key = NULL;
	puts("---   relese   ---");
	puts("return path   <disc0:/PSP_GAME/SYSDIR/BOOT.BIN>");
	printf("\n");
	sceKernelLoadExec("disc0:/PSP_GAME/SYSDIR/BOOT.BIN", &param);
}

/* STAND-IN: the original has an empty string after end_browser's (no source found that emits
   it without code: printf("") stays a call with this cc1) */
__asm__(".pushsection .rodata\n.align 2\n.word 0\n.popsection");

static int setPlayerEndCondition(void *ctrl)
{
	control_setCondition(ctrl, 0xff);
	return 0;
}

#ifdef NON_MATCHING
/* near miss: the original keeps the setPlayerEndCondition call inline and the waiting loops
   out of line (block order no source form or flag tried changes; a different cc1 decision) */
static int ExitFunc(int count, int arg1, void *arg2)
{
	int i;

	if (*(void **)arg2 != NULL)
		setPlayerEndCondition(*(void **)arg2);
	i = 0;
	if (utility_getsavedata_state() != 0) {
		do {
			i++;
			if (utility_getsavedata_state() != 1)
				break;
			sceKernelDelayThreadCB(16000);
		} while (i < 120);
		i = 0;
		do {
			i++;
			if (utility_getsavedata_state() != 2)
				break;
			sceKernelDelayThreadCB(16000);
		} while (i < 60);
	}
	sceKernelExitGame();
	return 0;
}
#else
INCLUDE_ASM("tmp/asm/bleach/hts3/nonmatchings/main", ExitFunc);
#endif

int main(int argc, char **argv)
{
	exit_cb = sceKernelCreateCallback("ExitGame", ExitFunc, &pCtrl);
	sceKernelRegisterExitCallback(exit_cb);
	puts("------------   Verson  UMD     H18_05_27 17;39  OK ---------------");
	memset(&_info, 0, sizeof(_info));
	if (argc != 2) {
		puts("usage: main.prx <URL>");
	}
	change_state(STATE_HTMLVIEWER_START, 0);
	_info.end = 0;
	sceCtrlSetSamplingMode(1);
	sceCtrlSetSamplingCycle(0);
	gu_init();
	while (_info.end == 0) {
		pad_read();
		update_frame();
		sceDisplayWaitVblankStart();
		sceGuSwapBuffers();
		sceKernelCheckCallback();
	}
	sceGuTerm();
	return 0;
}
