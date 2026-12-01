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
extern char D_0010144C[], D_00101468[], D_001014A4[];

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010144C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101468);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", SequenceExec);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001014A4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001014AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001014DC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001014F8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010151C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101540);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101564);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101594);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001015C0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001015F0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101620);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101648);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101680);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001016A4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001016DC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101710);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101748);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010176C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010179C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001017C0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001017E4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101814);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010183C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_00101848);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010184C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001018AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_001018FC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/script/sequence", D_0010194C);

int SequenceGetVariableInt(Seq *s, int self, SeqCmd *c, int n)
{
	int kind, val, idx;
	int ret = 0;
	switch (n) {
	default:
		consPrintf(D_0010144C, D_00101468, 0x2F1, "SequenceGetVariableInt", D_001014A4);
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
		consPrintf(D_0010144C, D_00101468, 0x316, "SequenceGetVariableInt", D_001014A4);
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
		consPrintf(D_0010144C, D_00101468, 0x35A, "SequenceGetVariableFlt", D_001014A4);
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
		consPrintf(D_0010144C, D_00101468, 0x37F, "SequenceGetVariableFlt", D_001014A4);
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
		consPrintf(D_0010144C, D_00101468, 0x3C3, "SequenceSetVariable", D_001014A4);
		goto err;
	case 0:
		if (c->flt0 == 1) {
			consPrintf(D_0010144C, D_00101468, 0x3C8, "SequenceSetVariable", D_001014A4);
			goto err;
		}
		kind = c->op[0].v.kind; val = c->op[0].v.val; idx = c->op[0].v.idx;
		break;
	case 1:
		if (c->flt1 == 1) {
			consPrintf(D_0010144C, D_00101468, 0x3D2, "SequenceSetVariable", D_001014A4);
			goto err;
		}
		kind = c->op[1].v.kind; val = c->op[1].v.val; idx = c->op[1].v.idx;
		break;
	case 2:
		if (c->flt2 == 1) {
			consPrintf(D_0010144C, D_00101468, 0x3DC, "SequenceSetVariable", D_001014A4);
			goto err;
		}
		kind = c->op[2].v.kind; val = c->op[2].v.val; idx = c->op[2].v.idx;
		break;
	}
	switch (kind) {
	default:
	err:
		consPrintf(D_0010144C, D_00101468, 0x3E8, "SequenceSetVariable", D_001014A4);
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
		consPrintf(D_0010144C, D_00101468, 0x417, "SequenceOperation", D_001014A4);
		return 1;
	}
	ret = 0.0f;
	switch (c->cmp) {
	default:
		consPrintf(D_0010144C, D_00101468, 0x425, "SequenceOperation", D_001014A4);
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
		consPrintf(D_0010144C, D_00101468, 0x4D6, "SequenceCompare", D_001014A4);
		return 1;
	}
	ret = 0.0f;
	switch (c->cmp) {
	default:
		consPrintf(D_0010144C, D_00101468, 0x4E4, "SequenceCompare", D_001014A4);
		break;
	case 0: case 1: case 2: case 3: case 4: case 5:
		{
		int a = SequenceGetVariableInt(s, self, c, 1);
		int b = SequenceGetVariableInt(s, self, c, 2);
		switch (c->cmp) {
		default:
			consPrintf(D_0010144C, D_00101468, 0x4F3, "SequenceCompare", D_001014A4);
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
			consPrintf(D_0010144C, D_00101468, 0x509, "SequenceCompare", D_001014A4);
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





