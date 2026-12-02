/* cflags: -O2 -fno-strict-aliasing */
#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int strcmp(const char *a, const char *b);
int I3cRoot__CheckIdString(signed char *arg0) {
    return (strcmp(arg0, "I3D_I3C") == 0) ? 0 : 3;
}


typedef struct { unsigned short num; short p2; int p4; unsigned int child; } I3cNodeP;
void UnpackNode_(I3cNodeP *node, unsigned int base)
{
	unsigned int c = node->child;
	int n = node->num;
	if (c < base) {
		if (c == 0xFFFFFFFF) {
			node->child = 0;
			c = 0;
		}
		if (c != 0)
			node->child = c + base;
	}
	if (n != 0 && !(n & 0x8000)) {
		I3cNodeP *ch = (I3cNodeP *)node->child;
		int i;
		for (i = 0; i < n; i++)
			UnpackNode_(&ch[i], base);
	}
}

void PackNode_(I3cNodeP *node, unsigned int base)
{
	int n = node->num;
	char *c;
	if (n != 0 && !(n & 0x8000)) {
		I3cNodeP *ch = (I3cNodeP *)node->child;
		int i;
		for (i = 0; i < n; i++)
			PackNode_(&ch[i], base);
	}
	c = (char *)node->child;
	if ((unsigned int)c >= base) {
		int ofs = -base;
		if (c == (char *)0xFFFFFFFF) {
			node->child = 0;
			c = 0;
		}
		if (c != NULL)
			node->child = (unsigned int)(c + ofs);
	}
}

static inline void I3cFix_(unsigned int *p, unsigned int base)
{
	unsigned int v = *p;
	if (v == 0xFFFFFFFF) {
		*p = 0;
		v = 0;
	}
	if (v != 0)
		*p = v + base;
}
typedef struct { unsigned int p0; unsigned short num; short p6; unsigned int grp; } I3cEntP_;
typedef struct { char pad[0x24]; unsigned int a; unsigned int node; unsigned int b; } I3cGrpP_;
typedef struct { char pad[0x10]; unsigned char packed; char p11[3]; unsigned short nent; unsigned short ntab; unsigned int ent; unsigned int tab; } I3cRootP_;
#define I3C_FIX_(lv, base) I3cFix_(&(lv), (unsigned int)(base))
int I3cRoot__Unpack(I3cRootP_ *r)
{
	int i, j, n, m, k;
	if (r->packed == 0) return 0;
	n = r->nent;
	I3C_FIX_(r->ent, r);
	for (i = 0; i < n; i++) {
		I3cEntP_ *e = (I3cEntP_ *)r->ent + i;
		m = e->num;
		I3C_FIX_(e->p0, r);
		I3C_FIX_(e->grp, r);
		for (j = 0; j < m; j++) {
			I3C_FIX_(((I3cGrpP_ *)e->grp)[j].node, r);
			I3C_FIX_(((I3cGrpP_ *)e->grp)[j].a, r);
			I3C_FIX_(((I3cGrpP_ *)e->grp)[j].b, r);
			UnpackNode_((I3cNodeP *)((I3cGrpP_ *)e->grp)[j].node, (unsigned int)r);
		}
	}
	k = r->ntab;
	I3C_FIX_(r->tab, r);
	for (i = 0; i < k; i++)
		I3C_FIX_(((unsigned int *)r->tab)[i], r);
	r->packed = 0;
	return 0;
}

int I3cRoot__Pack(I3cRootP_ *r)
{
	int i, j, n, m, k;
	int ofs;
	if (r->packed == 1) return 0;
	n = r->ntab;
	for (i = 0, ofs = -(int)r; i < n; i++)
		I3cFix_(&((unsigned int *)r->tab)[i], ofs);
	I3cFix_(&r->tab, ofs);
	k = r->nent;
	for (i = 0; i < k; i++) {
		I3cEntP_ *e = (I3cEntP_ *)(i * 12 + r->ent);
		m = e->num;
		for (j = 0; j < m; j++) {
			PackNode_((I3cNodeP *)((I3cGrpP_ *)e->grp)[j].node, (unsigned int)r);
			I3cFix_(&((I3cGrpP_ *)e->grp)[j].b, ofs);
			I3cFix_(&((I3cGrpP_ *)e->grp)[j].a, ofs);
			I3cFix_(&((I3cGrpP_ *)e->grp)[j].node, ofs);
		}
		I3cFix_(&e->grp, ofs);
		I3cFix_(&e->p0, ofs);
	}
	I3cFix_(&r->ent, ofs);
	r->packed = 1;
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
unsigned short I3cRoot__Get_nNode(void *arg0) {
    return M2C_FIELD(arg0, unsigned short *, 0x14);
}

void *I3cRoot__GetNodeName(char *r, unsigned short i)
{
	if (i < *(unsigned short *)(r + 0x14))
		return *(void **)(*(char **)(r + 0x18) + i * 12);
	return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
unsigned short I3cRoot__Get_nGroup(void *arg0) {
    return M2C_FIELD(arg0, unsigned short *, 0x16);
}

void *I3cRoot__GetGroupName(char *r, unsigned short i)
{
	if (i < *(unsigned short *)(r + 0x16))
		return (*(void ***)(r + 0x1C))[i];
	return 0;
}

int strcmp(const char *, const char *);
int I3cRoot__GetNodeIndexByName(char *r, char *name)
{
	int n = *(unsigned short *)(r + 0x14);
	int i;
	for (i = 0; i < n; i++) {
		if (strcmp(name, *(char **)(*(char **)(r + 0x18) + i * 12)) == 0)
			return i;
	}
	return -1;
}

int strcmp(const char *, const char *);
int I3cRoot__GetGroupIndexByName(char *r, char *name)
{
	int n = *(unsigned short *)(r + 0x16);
	int i;
	for (i = 0; i < n; i++) {
		if (strcmp(name, (*(char ***)(r + 0x1C))[i]) == 0)
			return i;
	}
	return -1;
}

unsigned short I3cRoot__GetNodeEnable(char *r, unsigned short i)
{
	if (i < *(unsigned short *)(r + 0x14))
		return *(unsigned short *)(*(char **)(r + 0x18) + i * 12 + 6);
	return 0xFFFF;
}

unsigned short I3cRoot__SetNodeEnable(char *r, unsigned short idx, unsigned short en)
{
	char *n;
	int old;
	if (idx >= *(unsigned short *)(r + 0x14))
		return 0xFFFF;
	n = (char *)(idx * 12 + *(int *)(r + 0x18));
	old = *(unsigned short *)(n + 6);
	*(unsigned short *)(n + 6) = en;
	return old;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3cRoot__GetBothFaceEnable(void *arg0) {
    return M2C_FIELD(arg0, unsigned char *, 0x12) == 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int I3cRoot__SetBothFaceEnable(void *arg0, int arg1) {
    int temp_v0;

    temp_v0 = M2C_FIELD(arg0, unsigned char *, 0x12) == 1;
    M2C_FIELD(arg0, unsigned char *, 0x12) = (unsigned char) ((arg1 & 0xFF) != 0);
    return temp_v0;
}
