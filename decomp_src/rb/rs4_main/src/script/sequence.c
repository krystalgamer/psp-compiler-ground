/* cflags: -Os -fno-strength-reduce */
#include "common.h"

typedef struct {
	unsigned int f0 : 5;
	unsigned int kind : 5;
	signed int val : 10;
	signed int idx : 10;
	unsigned int f30 : 2;
} SeqVar;
typedef struct {
	unsigned int f0 : 8;
	unsigned int cmp : 8;
	unsigned int flt0 : 1;
	unsigned int flt1 : 1;
	unsigned int flt2 : 1;
	unsigned int f19 : 13;
	union { float f; SeqVar v; } op[3];
} SeqCmd;
typedef struct { char pad[0x14]; float time; } SeqTime;
typedef struct { char pad[0x30]; void *actor; SeqTime *tm; } Seq;
void consPrintf(const char *, ...);
float NoticeGetVariable(void *, int, int);
float ActorGetVariable(void *, int, int);
int NoticeSetVariable(void *, int, int, float);
int ActorSetVariable(void *, int, int, float);

typedef struct {
	char pad0[0x48];
	int nSchedule;
	char pad4C[0x54 - 0x4C];
	int nEvent;
	char pad58[0x60 - 0x58];
	int nRole;
	char pad64[0x7C - 0x64];
	int nPhase;
	char pad80[0x88 - 0x80];
	int nSound;
	int nEffect;
	int nMotion;
	int nProgram;
	char pad98[0x154 - 0x98];
	int nNode;
} ScrInfo;
typedef struct { char pad[0xC]; void *wait; int f10; } SeqWait;
#define FALSE 0
#define cassert(e, l) if (!(e)) consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", l, "SequenceExec", #e)
int SequenceGetVariableInt(Seq *s, int self, SeqCmd *c, int n);
float SequenceGetVariableFlt(Seq *s, int self, SeqCmd *c, int n);
int SequenceSetVariable(Seq *s, int self, SeqCmd *c, int n, float v);
int SequenceOperation(Seq *s, int self, SeqCmd *c);
int SequenceCompare(Seq *s, int self, SeqCmd *c);
int sceKernelGetGPI(void);
int *ctrlStateV(int);
void *ActorGetTask(void *, int);
int ActorGetNum(void *);
void *ScheduleGetTask(void *, int);
int ScheduleGetNum(void *);
void *EventGetTask(void *, int);
int EventGetNum(void *);
void *SoundGetTask(void *, int);
int SoundGetNum(void *);
int i3dCollisionGetInfo(void *, void *);
int i3dCollisionCheck(void *, void *);
int taskProc(void *, int, void *, int);
void *taskMake(void *, int (*)(), void *, int);
int taskKill(void *, int, int);
int ActorTask();
int EventTask();
int ScheduleTask();
int SoundTask();
int EffectTask();
int ProgramTask();
int gameGetGameMode(void);
int gameGetCapacity(void);
int gameGetEntry(void);
int gameGetAdvantage(void);
int gameGetHandicap(void);
int gameGetDifficult(void);
void gameSetWinner(int);
void gameSetResult(float);
void gameSetOsioki(int);
void gameSetOsiokiWinnerHP(int);
void gameSetOsiokiWinnerBanana(int);
void gameSetOsiokiWinnerExt(int);
void gameSetOsiokiLoserHP(int);
void gameSetOsiokiLoserBanana(int);
void gameSetOsiokiLoserExt(int);
void gameSetFinish(int);
void drawPrintf(const char *, ...);
SeqCmd *SequenceExec(Seq *s, SeqCmd *c, int self)
{
	ScrInfo *pScript;
	int ret;

	if (s && c) {
		pScript = s->actor;
		ret = 1;
		cassert(pScript, 0x4B);
		do {
			switch (c->f0) {
			default:
				consPrintf("pCode : %p\n", c);
				cassert(FALSE, 0x53);
				break;
			case 0:
				SequenceOperation(s, self, c);
				c++;
				break;
			case 1:
				SequenceCompare(s, self, c);
				c++;
				break;
			case 2:
				{
					int a;
					int b;
					int *st;
					st = ctrlStateV(self);
					a = 0;
					switch (c->cmp) {
					default: cassert(FALSE, 0x66); break;
					case 0: a = st[0]; break;
					case 3: a = st[2]; break;
					case 2: a = ~st[0]; break;
					case 1: a = st[1]; break;
					}
					b = SequenceGetVariableInt(s, self, c, 2);
					SequenceSetVariable(s, self, c, 0, (a & b) == b ? 1.0f : 0.0f);
				}
				c++;
				break;
			case 3:
				{
					int a;
					int b;
					void *t;
					void *t2;
					int info0[4], info1[4];
					a = SequenceGetVariableInt(s, self, c, 1);
					b = SequenceGetVariableInt(s, self, c, 2);
					if (a == -1)
						a = self;
					t = ActorGetTask(pScript, a);
					t2 = ActorGetTask(pScript, b);
					if (t && t2) {
						i3dCollisionGetInfo(t, info0);
						i3dCollisionGetInfo(t2, info1);
						SequenceSetVariable(s, self, c, 0, i3dCollisionCheck(info0, info1));
					}
				}
				c++;
				break;
			case 4:
				{
					int a;
					int b;
					a = SequenceGetVariableInt(s, self, c, 1);
					b = SequenceGetVariableInt(s, self, c, 2);
					if (ActorGetTask(pScript, a)) {
						if (sceKernelGetGPI() & 8)
							consPrintf("Warning !! : The actor has already appeared.\n");
					} else if (b >= 0 && b < pScript->nRole) {
						taskMake(s, ActorTask, 0, a | (b << 16));
					} else {
						if (sceKernelGetGPI() & 8)
							consPrintf("Warning !! : Invalid Role\n");
					}
				}
				c++;
				break;
			case 5:
				switch (c->op[2].v.kind) {
				default:
					cassert(FALSE, 0xAD);
					break;
				case 0: case 1: case 4: case 16: case 17: case 18: case 19:
					{
						int a;
						int n, m;
						int i;
						void *t;
						a = SequenceGetVariableInt(s, self, c, 2);
						a = a == -1 ? self : a;
						t = ActorGetTask(pScript, a);
						if (t) {
							taskProc(t, 0x62, 0, a);
							n = ScheduleGetNum(pScript);
							for (i = 0; i < n; i++) {
								t = ScheduleGetTask(pScript, i);
								if (t)
									taskProc(t, 0x62, 0, a);
							}
							m = EventGetNum(pScript);
							for (i = 0; i < m; i++) {
								t = EventGetTask(pScript, i);
								if (t)
									taskProc(t, 0x62, 0, a);
							}
						} else {
							if (sceKernelGetGPI() & 8)
								consPrintf("Warning !! : The actor has already left it.\n");
						}
					}
					break;
				case 5:
					{
						int b;
						int n;
						int i;
						void *t;
						b = SequenceGetVariableInt(s, self, c, 2);
						if (b >= 0 && b < pScript->nRole) {
							n = ActorGetNum(pScript);
							for (i = 0; i < n; i++) {
								t = ActorGetTask(pScript, i);
								if (t)
									taskProc(t, 0x63, 0, b);
							}
						} else {
							consPrintf("Error !! : Leave : Invalid Role\n");
						}
					}
					break;
				case 14:
					{
						int n;
						int i;
						void *t;
						n = ActorGetNum(pScript);
						for (i = 0; i < n; i++) {
							t = ActorGetTask(pScript, i);
							if (t)
								taskKill(t, 0, 0);
						}
					}
					break;
				}
				c++;
				break;
			case 6:
				{
					int a;
					int x;
					void *t;
					x = SequenceGetVariableInt(s, self, c, 1);
					if (x >= 0 && x < pScript->nPhase) {
						switch (c->op[2].v.kind) {
						default:
							cassert(FALSE, 0xF7);
							break;
						case 0: case 1: case 4: case 16: case 17: case 18: case 19:
							a = SequenceGetVariableInt(s, self, c, 2);
							if (a == -1)
								a = self;
							t = ActorGetTask(pScript, a);
							if (t) {
								taskProc(t, 0x60, 0, x | 0xFFFF0000);
							} else {
								if (sceKernelGetGPI() & 8)
									consPrintf("Warning !! : The actor has already left it.\n");
							}
							break;
						case 5:
							{
								int b;
								int n;
								int i;
								b = SequenceGetVariableInt(s, self, c, 2);
								if (b >= 0 && b < pScript->nRole) {
									n = ActorGetNum(pScript);
									for (i = 0; i < n; i++) {
										t = ActorGetTask(pScript, i);
										if (t)
											taskProc(t, 0x60, 0, x | (b << 16));
									}
								} else {
									consPrintf("Error !! : Phase : Invalid Role\n");
								}
							}
							break;
						case 14:
							{
								int n;
								int i;
								void *t;
								n = ActorGetNum(pScript);
								for (i = 0; i < n; i++) {
									t = ActorGetTask(pScript, i);
									if (t)
										taskProc(t, 0x60, 0, x | 0xFFFF0000);
								}
							}
							break;
						}
					} else {
						consPrintf("Error !! : Phase : Invalid Phase\n");
					}
				}
				c++;
				break;
			case 7:
				{
					int a;
					int b;
					int n;
					int x;
					void *t;
					void *t2;
					x = c->cmp;
					a = SequenceGetVariableInt(s, self, c, 0);
					n = SequenceGetVariableInt(s, self, c, 2);
					b = SequenceGetVariableInt(s, self, c, 1);
					if (a == -1)
						a = self;
					t = ActorGetTask(pScript, a);
					t2 = ActorGetTask(pScript, b);
					if (t == NULL) {
						if (sceKernelGetGPI() & 8)
							consPrintf("Warning !! : Attach : Parent Task Undefined\n");
					} else if (n >= 0 && n < pScript->nNode) {
						if (t2 == NULL) {
							if (sceKernelGetGPI() & 8)
								consPrintf("Warning !! : Attach : Attach Task Undefined\n");
						} else {
							taskProc(t2, 0x66, t, n | (x << 16));
						}
					} else {
						consPrintf("Error !! : Attach : Parent Invalid Node\n");
					}
				}
				c++;
				break;
			case 8:
				{
					int a;
					void *t;
					a = SequenceGetVariableInt(s, self, c, 2);
					t = ActorGetTask(pScript, a);
					if (t == NULL) {
						if (sceKernelGetGPI() & 8)
							consPrintf("Warning !! : Remove : Remove Task Undefined\n");
					} else {
						taskProc(t, 0x67, 0, 0);
					}
				}
				c++;
				break;
			case 9:
				{
					int n;
					void *t;
					n = SequenceGetVariableInt(s, self, c, 2);
					if (n >= 0 && n < pScript->nSchedule) {
						t = ScheduleGetTask(pScript, n);
						if (t == NULL) {
							if (sceKernelGetGPI() & 8)
								consPrintf("Warning !! : The schedule has already been deleted.\n");
						} else {
							taskKill(t, 0, 0);
						}
					} else {
						consPrintf("Error !! : Schedule : Invalid Schedule\n");
					}
				}
				c++;
				break;
			case 10:
				{
					int n;
					void *t;
					n = SequenceGetVariableInt(s, self, c, 2);
					if (n >= 0 && n < pScript->nEvent) {
						switch (c->cmp) {
						default:
							cassert(FALSE, 0x167);
							break;
						case 0:
							if (EventGetTask(pScript, n)) {
								if (sceKernelGetGPI() & 8)
									consPrintf("Warning !! : The event has already been registered.\n");
							} else {
								taskMake(s, EventTask, 0, n | (self << 16));
							}
							break;
						case 1:
							t = EventGetTask(pScript, n);
							if (t == NULL) {
								if (sceKernelGetGPI() & 8)
									consPrintf("Warning !! : The event has already been deleted.\n");
							} else {
								taskKill(t, 0, 0);
							}
							break;
						}
					} else {
						consPrintf("Error !! : Event : Invalid Event\n");
					}
				}
				c++;
				break;
			case 11:
				switch (c->cmp) {
				default:
					cassert(FALSE, 0x187);
					break;
				case 0:
				case 1:
					break;
				}
				c++;
				break;
			case 12:
				switch (c->cmp) {
				case 0: SequenceSetVariable(s, self, c, 0, gameGetGameMode()); break;
				case 1: SequenceSetVariable(s, self, c, 0, gameGetCapacity()); break;
				case 2: SequenceSetVariable(s, self, c, 0, gameGetEntry()); break;
				case 3: SequenceSetVariable(s, self, c, 0, gameGetAdvantage()); break;
				case 4: SequenceSetVariable(s, self, c, 0, gameGetHandicap()); break;
				case 5: SequenceSetVariable(s, self, c, 0, gameGetDifficult()); break;
				case 6: SequenceSetVariable(s, self, c, 0, ((float *)s->tm)[6]); break;
				case 7: gameSetWinner(SequenceGetVariableInt(s, self, c, 0)); break;
				case 8: gameSetResult(SequenceGetVariableFlt(s, self, c, 0)); break;
				case 9: gameSetOsioki(SequenceGetVariableInt(s, self, c, 0)); break;
				case 10: gameSetOsiokiWinnerHP(SequenceGetVariableInt(s, self, c, 0)); break;
				case 11: gameSetOsiokiWinnerBanana(SequenceGetVariableInt(s, self, c, 0)); break;
				case 12: gameSetOsiokiWinnerExt(SequenceGetVariableInt(s, self, c, 0)); break;
				case 13: gameSetOsiokiLoserHP(SequenceGetVariableInt(s, self, c, 0)); break;
				case 14: gameSetOsiokiLoserBanana(SequenceGetVariableInt(s, self, c, 0)); break;
				case 15: gameSetOsiokiLoserExt(SequenceGetVariableInt(s, self, c, 0)); break;
				case 16: gameSetFinish(SequenceGetVariableInt(s, self, c, 0)); break;
				}
				c++;
				break;
			case 13:
				c = NULL;
				goto end;
			case 14:
				c++;
				break;
			case 15:
				{
					int n;
					int x;
					void *t;
					x = c->cmp == 1;
					n = SequenceGetVariableInt(s, self, c, 2);
					if (n >= 0 && n < pScript->nSchedule) {
						if (ScheduleGetTask(pScript, n)) {
							if (sceKernelGetGPI() & 8)
								consPrintf("Warning !! : The schedule has already been registered.\n");
						} else {
							t = taskMake(s, ScheduleTask, 0, n | (self << 16));
							if (x && t) {
								((SeqWait *)s->tm)->wait = t;
								ret = 0;
							}
						}
					} else {
						consPrintf("Error !! : Schedule : Invalid Schedule\n");
					}
				}
				c++;
				break;
			case 16:
				{
					int a;
					int n;
					int i;
					int x;
					int hi;
					void *t;
					x = c->cmp;
					hi = (unsigned int)x >> 1;
					switch (x) {
					case 0:
						a = SequenceGetVariableInt(s, self, c, 1);
						n = SequenceGetVariableInt(s, self, c, 2);
						if (n >= 0 && n < pScript->nSound) {
							t = taskMake(s, SoundTask, ActorGetTask(pScript, a), n);
							if (hi == 1 && t) {
								((SeqWait *)s->tm)->wait = t;
								ret = 0;
							}
						} else {
							consPrintf("Error !! : Sound : Invalid Sound\n");
						}
						break;
					case 1:
						switch (c->op[2].v.kind) {
						default:
							cassert(FALSE, 0x237);
							break;
						case 9:
							{
								int n = SequenceGetVariableInt(s, self, c, 2);
								if (n >= 0 && n < pScript->nSound) {
									void *t = SoundGetTask(pScript, n);
									if (t) {
										taskKill(t, 0, 0);
									} else {
										if (sceKernelGetGPI() & 8)
											consPrintf("Warning !! : The sound has already been muted.\n");
									}
								} else {
									consPrintf("Error !! : Sound : Invalid Sound\n");
								}
							}
							break;
						case 14:
							{
								int n, i;
								void *t;
								n = SoundGetNum(pScript);
								for (i = 0; i < n; i++) {
									t = SoundGetTask(pScript, i);
									if (t)
										taskKill(t, 0, 0);
								}
							}
							break;
						}
						break;
					}
				}
				c++;
				break;
			case 17:
				{
					int a;
					int n;
					int x;
					void *t;
					x = c->cmp == 1;
					a = SequenceGetVariableInt(s, self, c, 1);
					n = SequenceGetVariableInt(s, self, c, 2);
					if (n >= 0 && n < pScript->nEffect) {
						t = taskMake(s, EffectTask, ActorGetTask(pScript, a), n);
						if (x && t) {
							((SeqWait *)s->tm)->wait = t;
							ret = 0;
						}
					} else {
						consPrintf("Error !! : Effect : Invalid Effect\n");
					}
				}
				c++;
				break;
			case 18:
				{
					int a;
					int n;
					int x;
					int hi;
					int lo;
					void *t;
					x = c->cmp;
					hi = x / 2;
					lo = x % 2;
					a = SequenceGetVariableInt(s, self, c, 1);
					n = SequenceGetVariableInt(s, self, c, 2);
					if (n >= 0 && n < pScript->nMotion) {
						a = a == -1 ? self : a;
						t = ActorGetTask(pScript, a);
						if (t) {
							taskProc(t, 0x61, s, n | (lo << 16));
							if (hi == 1) {
								((SeqWait *)s->tm)->wait = t;
								((SeqWait *)s->tm)->f10 = 100;
								ret = 0;
							}
						} else {
							if (sceKernelGetGPI() & 8)
								consPrintf("Warning !! : The actor has already left it.\n");
						}
					} else {
						consPrintf("Error !! : Motion : Invalid Motion\n");
					}
				}
				c++;
				break;
			case 19:
				{
					int n;
					int x;
					void *t;
					x = c->cmp == 1;
					n = SequenceGetVariableInt(s, self, c, 1);
					if (n >= 0 && n < pScript->nProgram) {
						t = taskMake(s, ProgramTask, (void *)SequenceGetVariableInt(s, self, c, 2), n);
						if (x && t) {
							((SeqWait *)s->tm)->wait = t;
							ret = 0;
						}
					} else {
						consPrintf("Error !! : Program : Invalid Program\n");
					}
				}
				c++;
				break;
			case 20:
				switch (c->cmp) {
				default:
					cassert(FALSE, 0x2A0);
					break;
				case 0:
					if (SequenceGetVariableInt(s, self, c, 1))
						c += SequenceGetVariableInt(s, self, c, 2);
					else
						c++;
					break;
				case 1:
					if (SequenceGetVariableInt(s, self, c, 1) == 0)
						c += SequenceGetVariableInt(s, self, c, 2);
					else
						c++;
					break;
				case 3:
					c += SequenceGetVariableInt(s, self, c, 2);
					break;
				}
				break;
			case 21:
				break;
			case 22:
				{
					float f;
					unsigned char *name;
					f = SequenceGetVariableFlt(s, self, c, 2);
					name = (unsigned char *)&c->op[0];
					if (*name) {
						if (sceKernelGetGPI() & 0x10)
							drawPrintf("%3s : %f\n", (char *)name, f);
					} else {
						if (sceKernelGetGPI() & 0x10)
							drawPrintf("%f\n", f);
					}
				}
				c++;
				break;
			case 23:
				{
					float f;
					unsigned char *name;
					f = SequenceGetVariableFlt(s, self, c, 2);
					name = (unsigned char *)&c->op[0];
					if (*name) {
						if (sceKernelGetGPI() & 8)
							consPrintf("%3s : %f\n", (char *)name, f);
					} else {
						if (sceKernelGetGPI() & 8)
							consPrintf("%f\n", f);
					}
				}
				c++;
				break;
			}
		} while (ret);
	}
end:
	return c;
}

int SequenceGetVariableInt(Seq *s, int self, SeqCmd *c, int n)
{
	int kind, val, idx;
	int ret = 0;
	switch (n) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x2F1, "SequenceGetVariableInt", "FALSE");
		goto err;
	case 0:
		if (c->flt0 == 1) return c->op[0].f;
		kind = c->op[0].v.kind; val = c->op[0].v.val; idx = c->op[0].v.idx;
		break;
	case 1:
		if (c->flt1 == 1) return c->op[1].f;
		kind = c->op[1].v.kind; val = c->op[1].v.val; idx = c->op[1].v.idx;
		break;
	case 2:
		if (c->flt2 == 1) return c->op[2].f;
		kind = c->op[2].v.kind; val = c->op[2].v.val; idx = c->op[2].v.idx;
		break;
	}
	switch (kind) {
	default:
	err:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x316, "SequenceGetVariableInt", "FALSE");
		break;
	case 0:
		ret = s->tm->time;
		break;
	case 1:
		ret = NoticeGetVariable(s->actor, val, idx);
		break;
	case 16:
		val = s->tm->time; ret = ActorGetVariable(s->actor, val, idx);
		break;
	case 17:
		{
		void *a = s->actor;
		val = NoticeGetVariable(a, val, idx); ret = ActorGetVariable(a, val, idx);
		}
		break;
	case 18: case 19:
		ret = ActorGetVariable(s->actor, val == -1 ? self : val, idx);
		break;
	case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
		ret = val;
		break;
	}
	return ret;
}


float SequenceGetVariableFlt(Seq *s, int self, SeqCmd *c, int n)
{
	int kind, val, idx;
	float ret = 0.0f;
	switch (n) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x35A, "SequenceGetVariableFlt", "FALSE");
		goto err;
	case 0:
		if (c->flt0 == 1) return c->op[0].f;
		kind = c->op[0].v.kind; val = c->op[0].v.val; idx = c->op[0].v.idx;
		break;
	case 1:
		if (c->flt1 == 1) return c->op[1].f;
		kind = c->op[1].v.kind; val = c->op[1].v.val; idx = c->op[1].v.idx;
		break;
	case 2:
		if (c->flt2 == 1) return c->op[2].f;
		kind = c->op[2].v.kind; val = c->op[2].v.val; idx = c->op[2].v.idx;
		break;
	}
	switch (kind) {
	default:
	err:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x37F, "SequenceGetVariableFlt", "FALSE");
		break;
	case 0:
		ret = s->tm->time;
		break;
	case 1:
		ret = NoticeGetVariable(s->actor, val, idx);
		break;
	case 16:
		val = s->tm->time; ret = ActorGetVariable(s->actor, val, idx);
		break;
	case 17:
		{
		void *a = s->actor;
		val = NoticeGetVariable(a, val, idx); ret = ActorGetVariable(a, val, idx);
		}
		break;
	case 18: case 19:
		ret = ActorGetVariable(s->actor, val == -1 ? self : val, idx);
		break;
	case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
		ret = val;
		break;
	}
	return ret;
}


int SequenceSetVariable(Seq *s, int self, SeqCmd *c, int n, float v)
{
	int kind, val, idx;
	switch (n) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x3C3, "SequenceSetVariable", "FALSE");
		goto err;
	case 0:
		if (c->flt0 == 1) {
			consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x3C8, "SequenceSetVariable", "FALSE");
			goto err;
		}
		kind = c->op[0].v.kind; val = c->op[0].v.val; idx = c->op[0].v.idx;
		break;
	case 1:
		if (c->flt1 == 1) {
			consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x3D2, "SequenceSetVariable", "FALSE");
			goto err;
		}
		kind = c->op[1].v.kind; val = c->op[1].v.val; idx = c->op[1].v.idx;
		break;
	case 2:
		if (c->flt2 == 1) {
			consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x3DC, "SequenceSetVariable", "FALSE");
			goto err;
		}
		kind = c->op[2].v.kind; val = c->op[2].v.val; idx = c->op[2].v.idx;
		break;
	}
	switch (kind) {
	default:
	err:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x3E8, "SequenceSetVariable", "FALSE");
		break;
	case 0:
		s->tm->time = v;
		break;
	case 1:
		NoticeSetVariable(s->actor, val, idx, v);
		break;
	case 16:
		val = s->tm->time; ActorSetVariable(s->actor, val, idx, v);
		break;
	case 17:
		{
		void *a = s->actor;
		val = NoticeGetVariable(a, val, idx); ActorSetVariable(a, val, idx, v);
		}
		break;
	case 18: case 19:
		ActorSetVariable(s->actor, val == -1 ? self : val, idx, v);
		break;
	}
	return 0;
}

/* STAND-IN: abs.s/sqrt.s (and 1/sqrt as one sqrt.s+div.s) are non-volatile inline asm here: the original never puts them
   in a delay slot and loads the 1.0f before the abs.s; builtins and C division do both. Exact original spelling unknown. */
static __inline__ float srsqrt(float x) { float r; __asm__ ("sqrt.s %0, %1\n\tdiv.s %0, %2, %0" : "=f"(r) : "f"(x), "f"(1.0f)); return r; }
static __inline__ float sabs(float x) { float r; __asm__ ("abs.s %0, %1" : "=f"(r) : "f"(x)); return r; }
static __inline__ float ssqrt(float x) { float r; __asm__ ("sqrt.s %0, %1" : "=f"(r) : "f"(x)); return r; }
float randU(int, float);
float randS(int, float);
void *memset(void *, int, unsigned int);
float copLenVec(void *);
void copCosSin(float *, float);
float copAsin(float);
float copAcos(float);
float copAtan(float, float);
int SequenceOperation(Seq *s, int self, SeqCmd *c)
{
	float ret;
	switch (c->op[0].v.kind) {
	case 0: case 1: case 16: case 17: case 18: case 19:
		break;
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x417, "SequenceOperation", "FALSE");
		return 1;
	}
	ret = 0.0f;
	switch (c->cmp) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x425, "SequenceOperation", "FALSE");
		break;
	case 0:
		ret = SequenceGetVariableFlt(s, self, c, 2);
		break;
	case 1:
		ret = sabs(SequenceGetVariableFlt(s, self, c, 2));
		break;
	case 2:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		ret = a + b;
		}
		break;
	case 3:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		ret = a - b;
		}
		break;
	case 4:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		ret = a * b;
		}
		break;
	case 5:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		if (b == 0.0f) ret = 0.0f; else ret = a / b;
		}
		break;
	case 6:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		if (b == 0) ret = 0.0f; else ret = a % b;
		}
		break;
	case 7:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = a | b;
		}
		break;
	case 8:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = a & b;
		}
		break;
	case 9:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = a ^ b;
		}
		break;
	case 10:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = (unsigned int)a << b;
		}
		break;
	case 11:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = (unsigned int)a >> b;
		}
		break;
	case 12:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = a << b;
		}
		break;
	case 13:
		{
		int b = SequenceGetVariableInt(s, self, c, 2);
		int a = SequenceGetVariableInt(s, self, c, 1);
		ret = a >> b;
		}
		break;
	case 14:
		ret = randU(4, SequenceGetVariableFlt(s, self, c, 2));
		break;
	case 15:
		ret = randS(4, SequenceGetVariableFlt(s, self, c, 2));
		break;
	case 16:
		ret = SequenceGetVariableInt(s, self, c, 2);
		break;
	case 17:
		ret = ssqrt(sabs(SequenceGetVariableFlt(s, self, c, 2)));
		break;
	case 18:
		ret = srsqrt(sabs(SequenceGetVariableFlt(s, self, c, 2)));
		break;
	case 19:
		{
		float v[4];
		float x = SequenceGetVariableFlt(s, self, c, 2);
		float y = SequenceGetVariableFlt(s, self, c, 1);
		memset(v, 0, sizeof(v));
		v[0] = x;
		v[1] = y;
		ret = copLenVec(v);
		}
		break;
	case 20:
		{
		float cs[2];
		copCosSin(cs, SequenceGetVariableFlt(s, self, c, 2) * 0.017453292f);
		ret = cs[0];
		}
		break;
	case 21:
		{
		float cs[2];
		copCosSin(cs, SequenceGetVariableFlt(s, self, c, 2) * 0.017453292f);
		ret = cs[1];
		}
		break;
	case 22:
		ret = copAsin(SequenceGetVariableFlt(s, self, c, 2));
		break;
	case 23:
		ret = copAcos(SequenceGetVariableFlt(s, self, c, 2));
		break;
	case 24:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		ret = copAtan(a, b) * 57.29578f;
		}
		break;
	case 25:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		if (!(a < b)) a = b; ret = a;
		}
		break;
	case 26:
		{
		float b = SequenceGetVariableFlt(s, self, c, 2);
		float a = SequenceGetVariableFlt(s, self, c, 1);
		if (!(b < a)) a = b; ret = a;
		}
		break;
	}
	SequenceSetVariable(s, self, c, 0, ret);
	return 1;
}

int SequenceCompare(Seq *s, int self, SeqCmd *c)
{
	float ret;
	switch (c->op[0].v.kind) {
	case 0: case 1: case 16: case 17: case 18: case 19:
		break;
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x4D6, "SequenceCompare", "FALSE");
		return 1;
	}
	ret = 0.0f;
	switch (c->cmp) {
	default:
		consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x4E4, "SequenceCompare", "FALSE");
		break;
	case 0: case 1: case 2: case 3: case 4: case 5:
		{
		int a = SequenceGetVariableInt(s, self, c, 1);
		int b = SequenceGetVariableInt(s, self, c, 2);
		switch (c->cmp) {
		default:
			consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x4F3, "SequenceCompare", "FALSE");
			break;
		case 0: if (a == b) ret = 1.0f; break;
		case 1: if (a != b) ret = 1.0f; break;
		case 2: if (a >= b) ret = 1.0f; break;
		case 3: if (a <= b) ret = 1.0f; break;
		case 4: if (a > b) ret = 1.0f; break;
		case 5: if (a < b) ret = 1.0f; break;
		}
		}
		break;
	case 6: case 7: case 8: case 9: case 10: case 11:
		{
		float a = SequenceGetVariableFlt(s, self, c, 1);
		float b = SequenceGetVariableFlt(s, self, c, 2);
		switch (c->cmp) {
		default:
			consPrintf("cassert : %s %d : %s : %s\n", "src/script/sequence.c", 0x509, "SequenceCompare", "FALSE");
			break;
		case 6: if (a == b) ret = 1.0f; break;
		case 7: if (a != b) ret = 1.0f; break;
		case 8: if (a >= b) ret = 1.0f; break;
		case 9: if (a <= b) ret = 1.0f; break;
		case 10: if (a > b) ret = 1.0f; break;
		case 11: if (a < b) ret = 1.0f; break;
		}
		}
		break;
	}
	SequenceSetVariable(s, self, c, 0, ret);
	return 1;
}





