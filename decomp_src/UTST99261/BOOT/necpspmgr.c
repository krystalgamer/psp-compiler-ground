#include "common.h"
#include <psptypes.h>
#include <utility/utility_netconf.h>
#include <libgu.h>
#include <stdio.h>
#include "rxstate.h"
#include "menumgr.h"

void DevPatchInit(void);
void DevPatchTerm(void);
int necApConfigGetVersion(void);

/* the static data stays in the asm .data/.bss for now; names that other
   files also use are splat's unique ones */
extern TMenuMgr *curMenu_29C080;
#define curMenu curMenu_29C080
extern int g_State_29C084;
#define g_State g_State_29C084
extern rxStateMachine g_MoveState_29C100;
#define g_MoveState g_MoveState_29C100
extern SceUtilityNetconfParam *g_Param_29C088;
#define g_Param g_Param_29C088
extern int oldstate;
extern int oldtimeout;
extern char g_PacketBuff_29C140[131072];
#define g_PacketBuff g_PacketBuff_29C140
extern char *CfgTable_1F845C[11];
#define CfgTable CfgTable_1F845C
extern char *Cfg2Table_1F8488[11];
#define Cfg2Table Cfg2Table_1F8488
extern char *CfgDoneTable_1F84B4[4];
#define CfgDoneTable CfgDoneTable_1F84B4
extern char *CfgFailTable_1F84C4[5];
#define CfgFailTable CfgFailTable_1F84C4

typedef struct {
	char ssid[36];
	int authproto;
	char wep[16];
} NecApResult;
extern TMenuMgr rootMenu_29C0D8;
#define rootMenu rootMenu_29C0D8
extern char *CfgAbortTable[];
extern char *cnfname_1F84E0;
#define cnfname cnfname_1F84E0
extern char utf8name_1F84E4[];
#define utf8name utf8name_1F84E4
extern int D_0029C094;
#define apState D_0029C094
extern NecApResult D_0029C0A0;
#define apResult D_0029C0A0
int necApConfigStart(int prio);
int necApConfigEnd(void);
int necApConfigGetState(int *st);
int necApConfigGetResult(NecApResult *p);
int CnfSaveInitStart(char *cnfname, char *utf8name, char *ssid, char *wep, int authproto);
int CnfSaveGetStatus(void);
int CnfSaveUpdate(int animation_speed);
int CnfSaveShutdownStart(void);

/* the asm of NecNetconfUpdate calls DrawMenu by splat's unique name */
#define DrawMenu DrawMenu_E6020

static void DrawMenu(void)
{
	sceGuStart(0, g_PacketBuff, sizeof(g_PacketBuff));
	if (curMenu)
		MenuMgrDraw(curMenu);
	sceGuFinish();
}

static char **GetStrTable(int id)
{
	char **result;

	switch (id) {
	case 3:
		result = Cfg2Table;
		break;
	case 4:
		result = CfgDoneTable;
		break;
	case 5:
		result = CfgFailTable;
		break;
	case 1:
	default:
		result = CfgTable;
		break;
	}
	return result;
}

int NecNetconfGetStatus(void)
{
	return g_State;
}

/* the menu tables' strings */
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_0014080C);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140834);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_0014086C);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140874);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140878);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_001408B0);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_001408C4);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140900);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140910);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140938);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_0014095C);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140994);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_001409B0);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_001409E8);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140A00);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140A3C);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140A48);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140A80);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140AA0);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140AD8);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140AE0);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/necpspmgr", D_00140B0C);

int NecNetconfInitStart(SceUtilityNetconfParam *param)
{
	int libver;

	g_Param = param;
	g_State = 2;
	rxStateInit(&g_MoveState);
	oldstate = 0;
	oldtimeout = 0;
	DevPatchInit();
	libver = necApConfigGetVersion();
	printf("nec_ap_set lib Ver.%d.%02d\n", ((libver & 0xf000) >> 12) * 10 + ((libver & 0xf00) >> 8),
	       ((libver & 0xf0) >> 4) * 10 + (libver & 0xf));
	return 0;
}

int NecNetconfShutdownStart(void)
{
	DevPatchTerm();
	g_State = 4;
	return 0;
}

int NecNetconfUpdate(int animation_speed)
{
	int ret;

	if (g_State != 2)
		return 0;
	RX_BEGIN(&g_MoveState);
	puts("start");
	necApConfigStart(50);
	curMenu = MenuMgrCreate(&rootMenu, CfgTable, 0, 40);
	for (;;) {
		if (curMenu->ExitCode == 0) {
			MenuMgrMove(curMenu);
			if (curMenu->ExitCode == 0)
				goto getstate;
			puts("abort");
			MenuMgrDestroy(curMenu);
			curMenu = MenuMgrCreate(&rootMenu, CfgAbortTable, 0, 40);
#line 208
			RX_YIELD();
			necApConfigEnd();
			puts("abort end");
		}
getstate:
		necApConfigGetState(&apState);
		if (oldstate != apState) {
			oldstate = apState;
			MenuMgrDestroy(curMenu);
			curMenu = MenuMgrCreate(&rootMenu, GetStrTable(apState), 0, 40);
		}
		if (apState == 4)
			break;
		if (apState == 5)
			break;
#line 227
		RX_YIELD();
	}
	if (necApConfigGetResult(&apResult) < 0)
		apState = 5;
	MenuMgrDestroy(curMenu);
	curMenu = MenuMgrCreate(&rootMenu, GetStrTable(apState), 0, 40);
	necApConfigEnd();
#line 244
	while (curMenu->ExitCode == 0) { MenuMgrMove(curMenu); RX_YIELD(); }
	MenuMgrDestroy(curMenu);
	curMenu = NULL;
	if (apState == 5)
		goto finish;
	puts("cnfsave");
	necApConfigGetResult(&apResult);
	CnfSaveInitStart(cnfname, utf8name, apResult.ssid, apResult.wep, apResult.authproto);
#line 259
	RX_MARK();
	ret = CnfSaveGetStatus();
	if (ret == 2) {
		CnfSaveUpdate(animation_speed);
		RX_LEAVE();
	}
	if (ret != 3)
		RX_LEAVE();
	CnfSaveShutdownStart();
finish:
	puts("finish");
	g_State = 3;
#line 280
	RX_YIELD();
	RX_END();
	DrawMenu();
	return 0;
}
