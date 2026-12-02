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
struct _info { /* size 0x204 */
    enum connect_state state;
    char url[512];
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
int net_init(void);
void net_term(void);
int utility_htmlviewer(void);
int utility_update_htmlviewer(int *done_flag, int *error_code);
void pad_read(void);
void SetupNowLoading(void);
void RenderNowLoading(void);
void RemoveNowLoading(void);

static int callback(int count, int arg1, void *arg2);
static void gu_init(void);
static void draw_headline(void);
static void draw_top(void);
static void draw_app_frame(void);
static void start_htmlviewer(void);
static void check_htmlviewer(void);
static void update_frame(void);
void change_state(enum connect_state state, int error_code);
int main(int argc, char **argv);
static void NowLoading();

static int callback(int count, int arg1, void *arg2)
{
	sceKernelExitGame();
	return 0;
}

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

static void draw_headline(void)
{
	char mess_buff[128];
	int x;
	int y;

	snprintf(mess_buff, sizeof(mess_buff), "************ UTILITY INET SAMPLE ***********");
	x = (480 - strlen(mess_buff) * 8) / 2 + 1;
	y = 11;
	sceGuDebugPrint(x, y, 0xffffff, mess_buff);
}

static void draw_top(void)
{
	char mess_buff[128];
	int y;
	int color;

	draw_headline();
	snprintf(mess_buff, sizeof(mess_buff), "PUSH CIRCLE BUTTON TO BROWSE HOMEPAGE");
	y = 121;
	color = 0xffffff;
	sceGuDebugPrint((480 - strlen(mess_buff) * 8) / 2 + 1, y, color, mess_buff);
}

static void draw_app_frame(void)
{
	sceGuStart(0, disp_list, sizeof(disp_list));
	sceGuClear(7);
	switch (_info.state) {
	case STATE_TOP:
		draw_top();
		break;
	default:
		break;
	}
	sceGuFinish();
	sceGuSync(0, 0);
}

static void start_htmlviewer(void)
{
	int ret;

	ret = net_init();
	if (ret < 0) {
		change_state(STATE_RETURN, 0);
		return;
	}
	ret = utility_htmlviewer();
	if (ret < 0) {
		net_term();
		change_state(STATE_RETURN, 0);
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
		change_state(STATE_RETURN, 0);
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

/* the string of main's static arg (its .data stays asm) */
INCLUDE_RODATA("tmp/asm/browser/tales/nonmatchings/main", D_00019EE0);

int main(int argc, char **argv)
{
	SceUID ExitCallBack;
	int ret;

	ExitCallBack = sceKernelCreateCallback("ExitGame", callback, NULL);
	sceKernelRegisterExitCallback(ExitCallBack);
	memset(&_info, 0, sizeof(_info));
	if (argc != 2) {
		int i;

		puts("usage: main.prx <URL>");
		for (i = 0; i < argc; i++) {
			printf("%s ", argv[i]);
		}
		printf("\nargc == %d\n", argc);
		return 0;
	}
	strncpy(_info.url, argv[1], sizeof(_info.url) - 1);
	gu_init();
	sceCtrlSetSamplingMode(1);
	sceCtrlSetSamplingCycle(0);
	change_state(STATE_HTMLVIEWER_START, 0);
	draw_app_frame();
	while (1) {
		pad_read();
		update_frame();
		sceDisplayWaitVblankStartCB();
		sceGuSwapBuffers();
		if (_info.state == STATE_RETURN) {
			extern SceKernelLoadExecParam param __asm__("D_0003C840");	/* static SceKernelLoadExecParam param; */
			extern const char *arg __asm__("D_0003BEDC");	/* static const char *arg = "BOOT.BIN\0NOLOGO"; */
			int n;

			for (n = 0; arg[n] != '\0' || arg[n + 1] != '\0'; n++)
				;
			param.size = sizeof(param);
			param.args = n;
			param.argp = (void *)arg;
			param.key = NULL;
			NowLoading();
			sceDisplaySetHoldMode(1);
			sceKernelLoadExec("disc0:/PSP_GAME/SYSDIR/BOOT.BIN", &param);
		}
	}
	return 0;
}

static void NowLoading()
{
	int i;

	SetupNowLoading();
	for (i = 0; i < 2; i++) {
		sceGuStart(0, disp_list, sizeof(disp_list));
		RenderNowLoading();
		sceGuFinish();
		sceGuSync(0, 0);
		sceDisplayWaitVblankStart();
		sceGuSwapBuffers();
	}
	RemoveNowLoading();
}
