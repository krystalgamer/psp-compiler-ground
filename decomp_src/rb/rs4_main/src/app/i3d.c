/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include <stdarg.h>
#include "m2c_macros.h"
extern signed char D_000FCC88;
extern unsigned char D_000FCDC0;
extern unsigned char D_000FCDCC;
extern void *pI3dTrash;
int I3cRoot__Unpack(int);                           /* extern */
int sceKernelGetGPI();                              /* extern */
extern signed char D_000FCDE0;
extern signed char D_000FCE38;
int taskProc(int, M2C_UNK, int *, M2C_UNK);         /* extern */
extern unsigned char D_000FD24C;
extern signed char D_000FD254;
extern signed char D_000FD368;
extern unsigned char D_000FD388;
extern unsigned char D_000FD394;
extern unsigned char D_000FD3A0;

#ifndef NULL
#define NULL ((void *)0)
#endif
void consPrintf(const char *, ...);
extern unsigned char D_000FCC8C;
extern unsigned char D_000FCCA8;
extern unsigned char D_000FCFE4;
extern float D_000FD4FC;
M2C_UNK I3cRoot__SetBothFaceEnable(int, M2C_UNK);   /* extern */
int i3dMakeHitAssignTbl(int, int);                  /* extern */
extern unsigned char D_000FCDF4;
extern unsigned char D_000FD060;
void *_memAlloc(M2C_UNK, M2C_UNK *, M2C_UNK);       /* extern */
extern unsigned char D_000FD2FC;
M2C_UNK _memFree(int, M2C_UNK *, M2C_UNK);          /* extern */
extern int pI3dRender;
extern int pI3dStage;
int I3dRender__SetTexInfo(int, int, int);           /* extern */
extern unsigned char D_000FCDB0;
extern unsigned char D_000FD3BC;
extern int D_001199D0;
extern int D_001199D4;
int I3rRoot__GetNodeIndexByName(int, int);          /* extern */
extern unsigned char D_000FD48C;
unsigned int I3rRoot__Get_nNode(int);                        /* extern */
extern unsigned char D_000FD4A4;
extern unsigned char D_000FD4B8;
extern unsigned char D_000FD4C4;

M2C_UNK copLetVec(int, int);                        /* extern */
M2C_UNK copSubVec(int, int, int);                   /* extern */
M2C_UNK copQuatMat(int, int);                       /* extern */
M2C_UNK copSclMat3(int, int, int);
extern const float D_000FD4F4;

extern const float D_000FD4F8;

int copLetMat();
int i3dAttachProc();

int I3dRender__BeginScene(int);
extern unsigned char D_000FCE5C, D_000FCF68, D_000FCF6C, D_000FCF70;
int resCmpExt(void *, void *);
int i3dAsmImg();
int i3dAsmMdl();
int i3dAsmMot();
int i3dReleaseImg();
int I3dPicture__Destruct(void *);
int i3dMakeStage(int, int, float);
int i3dSetTex();
extern unsigned char D_000FD358;

int I3dRenderStage__GetCurrentViewStatus(int);
int copPersVec();

int I3dRender__Destruct(void *arg0);
int I3dPicture__Get_wPixel(char *p, int lv);
int I3dPicture__Get_hPixel(char *p, int lv);
int I3dRender__GetTrashRest(void *arg0);
int I3dRender__GetTrashOverRun(void *arg0);
int I3dRender__EndScene(void *arg0);
int I3dRender__GetDisplayListStartPoint(void *arg0);
extern unsigned char D_000FCCB8, D_000FCCC8, D_000FCCD8;
int I3dRenderGetStructSize(int);
void I3dTtyPrintf(const void *, ...);
int I3dRenderInitMain(void);
int I3dRender__Construct(int, void *, int, int);
void I3dRender__SetSoftwareScissor_PSP(int, int);
int i3dInit(void)
{
	int size[1];
	int i;

	consPrintf(&D_000FCC88, "i3dInit");
	if (pI3dTrash != NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x37, "i3dInit", &D_000FCCB8);
	if (pI3dRender != 0)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x38, "i3dInit", &D_000FCCC8);
	size[0] = 0x1FC;
	for (i = 0; i < sizeof(size) / sizeof(size[0]); i++) {
		if (size[i] != I3dRenderGetStructSize(i)) {
			I3dTtyPrintf(&D_000FCCD8);
			for (;;)
				;
		}
	}
	if (I3dRenderInitMain() != 0)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x3C, "i3dInit", &D_000FCDB0);
	pI3dTrash = _memAlloc(0x200000, &D_000FCCA8, 0x3E);
	if (pI3dTrash == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x3F, "i3dInit", &D_000FCDC0);
	pI3dRender = (int)_memAlloc(0x1FC, &D_000FCCA8, 0x41);
	if (pI3dRender == 0)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x42, "i3dInit", &D_000FCDCC);
	I3dRender__Construct(pI3dRender, pI3dTrash, 0x200000, 2);
	I3dRender__SetSoftwareScissor_PSP(pI3dRender, 0);
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCC88);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCC8C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCCA8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCCB8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCCC8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCCD8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCDB0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCDC0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCDCC);

#ifndef NULL
#define NULL ((void *)0)
#endif

int i3dTerm(void) {
    M2C_UNK *temp_v0;

    temp_v0 = "i3dTerm";
    consPrintf(&D_000FCC88, temp_v0);
    if (pI3dTrash == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x52, temp_v0, &D_000FCDC0);
    }
    if (pI3dRender == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x53, temp_v0, &D_000FCDCC);
    }
    I3dRender__Destruct(pI3dRender);
    _memFree(pI3dRender, &D_000FCCA8, 0x57);
    pI3dRender = NULL;
    _memFree(pI3dTrash, &D_000FCCA8, 0x5A);
    pI3dTrash = NULL;
    return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCDE0);

typedef struct { int w[0xA0 / 4]; } I3dPictureBuf;
int I3dPicture__Construct(void *);
int I3dPicture__SetupFromGim_PSP(void *, void *, int, int);
int sceGimPictureGetChunkCount(void *, int);
int strncmp(const char *, const char *, unsigned int);

extern unsigned char D_000FCE10, D_000FCE1C, D_000FCE28, D_000FCE30;
int i3dAsmImg(char *r, char *buf)
{
	int *img;
	char *pic;
	char *gim;
	char *pic2, *end, *g2;

	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCDE0, "i3dAsmImg");
	if (*(unsigned char *)(r + 0x19) != 2)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x69, "i3dAsmImg", &D_000FCDF4);
	img = (int *)(((int)buf + 0xF) & ~0xF);
	*(int **)(r + 0x10) = img;
	pic = (char *)img + 0x10;
	__asm__("" : "+r"(img)); /* STAND-IN: hides img + 16 from CSE so pic + 0x140 / + 0xA0 stay pic-relative */
	buf = pic + 0x140;
	if (I3dPicture__Construct(pic))
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x74, "i3dAsmImg", &D_000FCDB0);
	pic2 = pic + 0xA0;
	if (I3dPicture__Construct(pic2))
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x77, "i3dAsmImg", &D_000FCDB0);
	gim = *(char **)r;
	if (strncmp(gim, (char *)&D_000FCE10, 0xB) == 0) {
		if (I3dPicture__SetupFromGim_PSP(pic, *(char **)r + *(int *)(gim + 0xC), *(int *)(r + 4) - *(int *)(gim + 0xC), 0))
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x81, "i3dAsmImg", &D_000FCDB0);
		img[0] = (int)(gim + 0x10);
	} else {
		if (I3dPicture__SetupFromGim_PSP(pic, *(char **)r, *(int *)(r + 4), 0))
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x8A, "i3dAsmImg", &D_000FCDB0);
		img[0] = (int)resArg(r, 0);
	}
	img[1] = (int)pic;
	img[2] = 0;
	img[3] = 0;
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE1C, img[0]);
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE28, I3dPicture__Get_wPixel(pic, 0));
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE30, I3dPicture__Get_hPixel(pic, 0));
	g2 = *(char **)r;
	if (sceGimPictureGetChunkCount(g2, 0) >= 2) {
		if (I3dPicture__SetupFromGim_PSP(pic2, g2, *(int *)(r + 4), 1))
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0xAA, "i3dAsmImg", &D_000FCDB0);
	} else {
		*(I3dPictureBuf *)pic2 = *(I3dPictureBuf *)pic;
	}
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE38);
	return (int)buf;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCDF4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE10);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE1C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE28);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE30);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE38);

int I3rRoot__Unpack(void *r);
unsigned short I3rRoot__Get_nTex(void *r);
char *I3rRoot__GetTexName(void *r, int i);
int resInstGetEntrySect(void *inst, int sect);
char *resInstGetDatSect(void *inst, int sect, int label);
int resGetEntrySect(int res, int sect);
void *resGetDatSect(int, int, int);
int localeIsUse(void *e);
void *resArg(void *r, unsigned int i);
int strcmp(const char *, const char *);
extern unsigned char D_000FCE60, D_000FCE6C, D_000FCE80, D_000FCE90, D_000FCEA4;
typedef struct { char *name; int a, b, c; } I3dTexInfo;
int i3dAsmMdl(char *r, char *buf)
{
	void *root;
	int n, old, i, res, sect, cnt;
	char *name, *e;
	I3dTexInfo *tex, *src, *src2;

	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCDE0, "i3dAsmMdl");
	if (*(unsigned char *)(r + 0x19) != 2)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0xEB, "i3dAsmMdl", &D_000FCDF4);
	root = *(void **)r;
	if (I3rRoot__Unpack(root))
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0xF1, "i3dAsmMdl", &D_000FCDB0);
	n = I3rRoot__Get_nTex(root);
	if (n) {
		tex = (I3dTexInfo *)(((int)buf + 0xF) & ~0xF);
		*(I3dTexInfo **)(r + 0x10) = tex;
		buf = (char *)(tex + n);
		old = 0;
		i = 0;
		if (sceKernelGetGPI() & 1)
			consPrintf("Texture Assign {\n");
		for (; i < n; i++) {
			res = *(unsigned char *)(r + 0x18) & 0xF;
			e = *(char **)(r + 0x14);
			sect = *(unsigned char *)(r + 0x19);
			name = I3rRoot__GetTexName(root, i);
			cnt = resInstGetEntrySect(e, sect);
			e = resInstGetDatSect(e, sect, 0);
			for (; cnt; cnt--, e += 0x20) {
				if (strcmp(resArg(e, 0), name) == 0 || *(int *)(e + 0x10)) {
					if (localeIsUse(e) && strcmp(resArg(e, 1), (char *)&D_000FCE5C) == 0) {
						src = *(I3dTexInfo **)(e + 0x10);
						if (src == NULL)
							consPrintf(&D_000FCC8C, &D_000FCCA8, 0x10E, "i3dAsmMdl", &D_000FCE60);
						if (strcmp(src->name, name) == 0) {
							*tex++ = *src;
							if (sceKernelGetGPI() & 1)
								consPrintf(&D_000FCE6C, name);
							break;
						}
					}
				}
			}
			if (cnt) continue;
			cnt = resGetEntrySect(res, sect);
			e = resGetDatSect(res, sect, 0);
			for (; cnt; cnt--, e += 0x20) {
				if (strcmp(resArg(e, 0), name + 1) == 0 || *(int *)(e + 0x10)) {
					if (localeIsUse(e) && strcmp(resArg(e, 1), (char *)&D_000FCE5C) == 0) {
						src2 = *(I3dTexInfo **)(e + 0x10);
						if (src2 == NULL)
							consPrintf(&D_000FCC8C, &D_000FCCA8, 0x132, "i3dAsmMdl", &D_000FCE60);
						if (strcmp(src2->name, name + 1) == 0) {
							old = 1;
							*tex = *src2;
							tex->name = name;
							tex++;
							if (sceKernelGetGPI() & 1)
								consPrintf(&D_000FCE80, name);
							break;
						}
					}
				}
			}
			if (cnt) continue;
			tex->name = 0;
			tex->a = 0;
			tex->b = 0;
			tex->c = 0;
			tex++;
			if (sceKernelGetGPI() & 1)
				consPrintf(&D_000FCE90, name);
		}
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FCE38);
		if (old)
			consPrintf(&D_000FCEA4, resArg(r, 0), resArg(r, 1));
	}
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE38);
	return (int)buf;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE5C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE60);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE6C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE80);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCE90);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCEA4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCED0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCED8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCEE4);

extern char *D_00111700[3];
int strncmp(const char *, const char *, unsigned int);
unsigned int strlen(const char *);
void _i3dAsmMotOpt(int *pOpt, char *s)
{
	int i;

	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCDE0, "_i3dAsmMotOpt");
	while (*s != 0) {
		while (*s == '_')
			s++;
		for (i = 0; i < 3; i++) {
			if (strncmp(s, D_00111700[i], strlen(D_00111700[i])) == 0) {
				switch (i) {
				case 0:
					*pOpt = 0;
					break;
				case 1:
					*pOpt = 0x111;
					break;
				default:
					if (sceKernelGetGPI() & 1)
						consPrintf("Unmounted token : '%s'.\n", D_00111700[i]);
					break;
				case 2:
					*pOpt = 0x222;
					break;
				}
				break;
			}
		}
		if (i == 3 && (sceKernelGetGPI() & 1))
			consPrintf("Undefined token : '%s'.\n", s);
		while (*s != 0 && *s != '_')
			s++;
	}
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE38);
}

int I3mRoot__Unpack(void *);
int I3mRoot__Get_nNode(void *);
char *I3mRoot__GetNodeName(void *, unsigned short);
int strncmp(const char *, const char *, unsigned int);
void _i3dAsmMotOpt(int *, char *);
int i3dAsmMot(void *arg0, char *buf)
{
	int *h;
	void *root;
	int n, i;
	char *name;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCDE0, "i3dAsmMot");
	}
	if (M2C_FIELD(arg0, unsigned char *, 0x19) != 2) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x1C3, "i3dAsmMot", &D_000FCDF4);
	}
	h = (int *)(((int)buf + 15) & ~15);
	h[0] = 0x111;
	buf = (char *)(h + 4);
	root = (void *)M2C_FIELD(arg0, int *, 0);
	M2C_FIELD(arg0, int **, 0x10) = h;
	if (I3mRoot__Unpack(root) != 0) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x1D0, "i3dAsmMot", &D_000FCDB0);
	}
	n = I3mRoot__Get_nNode(root);
	for (i = 0; i < n; i++) {
		name = I3mRoot__GetNodeName(root, i);
		if (strncmp(name, "ExOpt_", 6) == 0) {
			_i3dAsmMotOpt(h, name + 6);
			break;
		}
	}
	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCE38);
	}
	return (int)buf;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int i3dAsmHit(void *arg0, int arg1) {
    if (sceKernelGetGPI() & 1) {
        consPrintf(&D_000FCDE0, "i3dAsmHit");
    }
    if (M2C_FIELD(arg0, unsigned char *, 0x19) != 2) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x1FF, "i3dAsmHit", &D_000FCDF4);
    }
    if (I3cRoot__Unpack(M2C_FIELD(arg0, int *, 0)) != 0) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x204, "i3dAsmHit", &D_000FCDB0);
    }
    if (sceKernelGetGPI() & 1) {
        consPrintf(&D_000FCE38, "i3dAsmHit");
    }
    return arg1;
}

int I3dPicture__Destruct(void *);
int i3dReleaseImg(void *arg0)
{
	char *p;
	int b;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCC88, "i3dReleaseImg");
	}
	if (M2C_FIELD(arg0, unsigned char *, 0x19) != 2) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x221, "i3dReleaseImg", &D_000FCDF4);
	}
	b = (M2C_FIELD(arg0, int *, 0x10) + 15) & ~15;
	b += 16;
	p = (char *)b;
	if (I3dPicture__Destruct(p) != 0) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x229, "i3dReleaseImg", &D_000FCDB0);
	}
	if (I3dPicture__Destruct(p + 0xA0) != 0) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x22C, "i3dReleaseImg", &D_000FCDB0);
	}
	return 1;
}

int i3dReleaseMdl() {
    return 1;
}

int i3dReleaseMot() {
    return 1;
}

int i3dReleaseHit() {
    return 1;
}

int i3dAsmRes(void *name, int a)
{
	int ret;
	if (resCmpExt(name, &D_000FCE5C) == 0) ret = i3dAsmImg(name, a);
	else if (resCmpExt(name, &D_000FCF68) == 0) ret = i3dAsmMdl(name, a);
	else if (resCmpExt(name, &D_000FCF6C) == 0) ret = i3dAsmMot(name, a);
	else if (resCmpExt(name, &D_000FCF70) == 0) ret = i3dAsmHit(name, a);
	else ret = 0;
	return ret;
}

int i3dReleaseRes(void *name)
{
	int ret;
	if (resCmpExt(name, &D_000FCE5C) == 0) ret = i3dReleaseImg(name);
	else if (resCmpExt(name, &D_000FCF68) == 0) ret = i3dReleaseMdl(name);
	else if (resCmpExt(name, &D_000FCF6C) == 0) ret = i3dReleaseMot(name);
	else if (resCmpExt(name, &D_000FCF70) == 0) ret = i3dReleaseHit(name);
	else ret = 0;
	return ret;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCF68);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCF6C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCF70);

extern unsigned char D_000FCF88, D_000FCF8C, D_000FCFA4, D_000FCFB4;
int I3mRoot__Get_nNode(void *);
char *I3mRoot__GetNodeName(void *, unsigned short);

int i3dMakeMotAssignTbl(int mdl, int hit)
{
	int n, i, cnt;
	short *tbl;
	char *name;
	int idx;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCDE0, "i3dMakeMotAssignTbl");
	}
	n = I3mRoot__Get_nNode((void *)hit);
	tbl = NULL;
	if (n > 0)
		tbl = _memAlloc(n * 2 + 2, &D_000FCCA8, 0x277);
	if (n != 0) {
		cnt = 0;
		tbl[0] = n;
		for (i = 0; i < n; i++) {
			name = I3mRoot__GetNodeName((void *)hit, i);
			idx = name != NULL ? I3rRoot__GetNodeIndexByName(mdl, (int)name) : -1;
			tbl[i + 1] = idx >= 0 ? (short)idx : (short)-1;
			if (idx < 0) {
				if (sceKernelGetGPI() & 1)
					consPrintf(&D_000FCF8C, name != NULL ? name : (char *)&D_000FCF88);
			} else {
				cnt++;
			}
		}
		if (cnt * 100 / n < 50) {
			_memFree((int)tbl, &D_000FCCA8, 0x291);
			tbl = NULL;
			if (sceKernelGetGPI() & 1)
				consPrintf(&D_000FCFA4);
		}
	} else {
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FCFB4);
	}
	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCE38);
	}
	return (int)tbl;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCF88);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCF8C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFA4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFB4);

typedef struct { float x, y, z, w; } I3dVec;
typedef struct { I3dVec r[4]; } I3dMat;
typedef struct { I3dVec pos; float rot[4]; float scl[4]; } I3dPosture;
typedef struct {
	void *root;
	I3dMat *matLocal;
	I3dMat *matModel;
	int fC;
	char *dat;
	int vap[6];
	int nTex;
	void *tex;
	int nMot;
	void **i3m;
	int *opt;
	void **assign;
	char **motDat;
	I3dPosture *now;
	I3dPosture *motPost;
	int _50[7];
	int f6C, f70, f74, f78;
} I3dMdl;
extern unsigned char D_000FCFD0, D_000FCFD8, D_000FCFE4, D_000FCFEC, D_000FCFF8, D_000FD004, D_000FD010, D_000FD01C, D_000FD024, D_000FD030, D_000FD03C, D_000FD048;
extern const float D_000FD4F0;
void *_memAllocZero(int, void *, int);
void I3dVertexAnimParam__Clear(void *);
int I3rRoot__AssignTex(void *, void *, int);
int I3rRoot__CopyLocalBasicTransformA(void *, void *);
void copMatQuat(void *, void *);
void i3dMotUpdate(char *m, int mot, float t, float rate, int conv);
int i3dMotSetMotion(void *, int);
int i3dMotSetTime(void *, float);
int i3dMotSetSpeed(void *, float);
int i3dMotSetRate(void *, float);
int i3dMotSetSmooth(void *, float);
int i3dMotSetLoop(void *, int);
int i3dMotSetPause(void *, int);
I3dMdl *_i3dMakeMdl(char **dat, int n)
{
	I3dMdl *m;
	char *d;
	void *root, *hroot;
	int ntex, nmot, nnode, maxn, i, j, k, hopt, tbl;
	char **motDat;
	void **i3m, **assign;
	int *opt;
	I3dPosture *now, *post, *q;
	I3dMat *local, *model;
	int size;

	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCDE0, "_i3dMakeMdl");
	if (dat == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2A8, "_i3dMakeMdl", &D_000FCFD0);
	if (n <= 0)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2A9, "_i3dMakeMdl", &D_000FCFD8);
	m = _memAllocZero(sizeof(I3dMdl), &D_000FCCA8, 0x2AC);
	if (m == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2AD, "_i3dMakeMdl", &D_000FCFE4);
	nmot = n - 1;
	d = dat[0];
	root = *(void **)d;
	ntex = I3rRoot__Get_nTex(root);
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCFEC, resArg(d, 0), resArg(d, 1), resArg(d, 2));
	m->dat = d;
	m->root = root;
	m->nTex = ntex;
	m->nMot = nmot;
	m->fC = 0;
	I3dVertexAnimParam__Clear(m->vap);
	m->vap[0] = 0x1F;
	if (ntex > 0) {
		m->tex = *(void **)(d + 0x10);
		if (I3rRoot__AssignTex(root, m->tex, m->nTex))
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2C9, "_i3dMakeMdl", &D_000FCDB0);
	} else {
		m->tex = NULL;
	}
	size = I3rRoot__Get_nNode((int)root) * sizeof(I3dMat);
	local = _memAlloc(size, &D_000FCCA8, 0x2D3);
	model = _memAlloc(size, &D_000FCCA8, 0x2D4);
	if (local == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2D6, "_i3dMakeMdl", &D_000FCFF8);
	if (model == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2D7, "_i3dMakeMdl", &D_000FD004);
	m->matModel = model;
	m->matLocal = local;
	if (I3rRoot__CopyLocalBasicTransformA(root, local))
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2DE, "_i3dMakeMdl", &D_000FCDB0);
	if (nmot > 0) {
		nnode = I3rRoot__Get_nNode((int)root);
		motDat = _memAllocZero(nmot * 4, &D_000FCCA8, 0x2E8);
		i3m = _memAllocZero(nmot * 4, &D_000FCCA8, 0x2E9);
		opt = _memAllocZero(nmot * 4, &D_000FCCA8, 0x2EA);
		assign = _memAllocZero(nmot * 4, &D_000FCCA8, 0x2EB);
		maxn = nnode;
		if (motDat == NULL)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2ED, "_i3dMakeMdl", &D_000FD010);
		if (i3m == NULL)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2EE, "_i3dMakeMdl", &D_000FD01C);
		if (opt == NULL)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2EF, "_i3dMakeMdl", &D_000FD024);
		if (assign == NULL)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x2F0, "_i3dMakeMdl", &D_000FD030);
		m->i3m = i3m;
		m->opt = opt;
		m->assign = assign;
		m->motDat = motDat;
		for (i = 0; i < nmot; i++) {
			d = dat[i + 1];
			if (sceKernelGetGPI() & 1)
				consPrintf(&D_000FCFEC, resArg(d, 0), resArg(d, 1), resArg(d, 2));
			motDat[i] = d;
			if (resCmpExt(d, &D_000FCF6C) == 0) {
				hroot = *(void **)d;
				hopt = *(int *)(d + 0x10);
				tbl = i3dMakeMotAssignTbl((int)root, (int)hroot);
				k = I3mRoot__Get_nNode(hroot);
				if (k > maxn) maxn = k;
				if (tbl) {
					i3m[i] = hroot;
					opt[i] = hopt;
					assign[i] = (void *)tbl;
				}
			}
		}
		now = _memAllocZero(nnode * sizeof(I3dPosture), &D_000FCCA8, 0x311);
		post = _memAllocZero(maxn * sizeof(I3dPosture), &D_000FCCA8, 0x312);
		if (now == NULL)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x314, "_i3dMakeMdl", &D_000FD03C);
		if (post == NULL)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x315, "_i3dMakeMdl", &D_000FD048);
		m->motPost = post;
		m->now = now;
		for (j = 0, q = now; j < nnode; j++, q++) {
			copMatQuat(&m->matLocal[j], q->rot);
			q->pos = m->matLocal[j].r[3];
			q->scl[0] = D_000FD4F0;
			q->scl[1] = D_000FD4F0;
			q->scl[2] = D_000FD4F0;
			q->scl[3] = D_000FD4F0;
		}
		i3dMotUpdate((char *)m, -1, 0.0f, 0.0f, 1);
	} else {
		m->i3m = NULL;
		m->opt = NULL;
		m->assign = NULL;
		m->now = NULL;
		m->motPost = NULL;
	}
	i3dMotSetMotion(m, -1);
	i3dMotSetTime(m, 0.0f);
	i3dMotSetSpeed(m, D_000FD4F0);
	i3dMotSetRate(m, 0.0f);
	i3dMotSetSmooth(m, 0.0f);
	i3dMotSetLoop(m, 1);
	i3dMotSetPause(m, 0);
	m->f6C = 0;
	m->f70 = 0;
	m->f74 = 0;
	m->f78 = 0;
	if (sceKernelGetGPI() & 1)
		consPrintf(&D_000FCE38);
	return m;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFD0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFD8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFE4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFEC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FCFF8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD004);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD010);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD01C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD024);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD030);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD03C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD048);

extern unsigned char D_000FD068, D_000FCFD0;
int i3dMakeMdl(char *r)
{
	int n, res, i, ret;
	int *tbl, *p;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCDE0, "i3dMakeMdl");
	}
	if (r == NULL) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x355, "i3dMakeMdl", &D_000FD060);
	}
	if (M2C_FIELD(r, unsigned char *, 0x19) != 5) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x356, "i3dMakeMdl", &D_000FD068);
	}
	n = M2C_FIELD(r, int *, 4);
	res = M2C_FIELD(r, unsigned char *, 0x18) & 0xF;
	tbl = M2C_FIELD(r, int **, 0);
	p = (int *)_memAlloc(n * 4, &D_000FCCA8, 0x35F);
	i = 0;
	if (p == NULL) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x362, "i3dMakeMdl", &D_000FCFD0);
	}
	for (; i < n; i++)
		p[i] = resGetDatLocal(res, tbl[i]);
	ret = _i3dMakeMdl(p, n);
	_memFree((int)p, &D_000FCCA8, 0x36A);
	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCE38);
	}
	return ret;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD060);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD068);

void *resGetDatPackModel(int, int);
void *_memAllocZero(int, void *, int);
int i3dMakeMdlEx(char *r, int n, ...)
{
	va_list ap;
	int cnt, i, j, k, res, ret;
	char **arr;
	int *p, *q, *tbl;
	char *m;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCDE0, "i3dMakeMdlEx");
	}
	if (r == NULL) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x37B, "i3dMakeMdlEx", "pMdlDat");
	}
	if (*(unsigned char *)(r + 0x19) != 2) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x37C, "i3dMakeMdlEx", "pMdlDat->Sect == Sect_Local");
	}
	if (resCmpExt(r, "res") == 0) {
		r = resGetDatPackModel(*(unsigned char *)(r + 0x18) & 0xF, *(unsigned short *)(r + 0x1A));
		if (r == NULL) {
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x380, "i3dMakeMdlEx", "pMdlDat");
		}
	}
	cnt = 1;
	arr = NULL;
	if (n != 0)
		arr = _memAllocZero(n * 4, &D_000FCCA8, 0x387);
	i = 0;
	va_start(ap, n);
	for (; i < n; i++) {
		m = va_arg(ap, char *);
		if (m == NULL) {
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x391, "i3dMakeMdlEx", &D_000FD060);
		}
		if (*(unsigned char *)(m + 0x19) != 5) {
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x392, "i3dMakeMdlEx", &D_000FD068);
		}
		arr[i] = m;
		cnt += *(int *)(m + 4);
	}
	va_end(ap);
	p = (int *)_memAlloc(cnt * 4, &D_000FCCA8, 0x39D);
	p[0] = (int)r;
	j = 0;
	q = p + 1;
	for (; j < n; j++) {
		char *m2 = arr[j];
		int k2 = *(int *)(m2 + 4);
		int *tbl2 = *(int **)m2;
		int res2 = *(unsigned char *)(m2 + 0x18) & 0xF;
		for (; k2 != 0; k2--)
			*q++ = resGetDatLocal(res2, *tbl2++);
	}
	ret = _i3dMakeMdl(p, cnt);
	_memFree((int)p, &D_000FCCA8, 0x3B0);
	if (arr != NULL)
		_memFree((int)arr, &D_000FCCA8, 0x3B3);
	return ret;
}

#define M(o) (*(int *)(m + (o)))
int i3dFreeMdl(char *m)
{
	int i;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCC88, "i3dFreeMdl");
	}
	if (M(0x78) != 0)
		_memFree(M(0x78), &D_000FCCA8, 0x3C3);
	if (M(0x70) != 0)
		_memFree(M(0x70), &D_000FCCA8, 0x3C5);
	for (i = 0; i < M(0x34); i++) {
		if (((int *)M(0x40))[i] != 0)
			_memFree(((int *)M(0x40))[i], &D_000FCCA8, 0x3C8);
	}
	if (M(0x38) != 0)
		_memFree(M(0x38), &D_000FCCA8, 0x3CB);
	if (M(0x3C) != 0)
		_memFree(M(0x3C), &D_000FCCA8, 0x3CC);
	if (M(0x40) != 0)
		_memFree(M(0x40), &D_000FCCA8, 0x3CD);
	if (M(0x44) != 0)
		_memFree(M(0x44), &D_000FCCA8, 0x3CE);
	if (M(0x48) != 0)
		_memFree(M(0x48), &D_000FCCA8, 0x3D0);
	if (M(0x4C) != 0)
		_memFree(M(0x4C), &D_000FCCA8, 0x3D1);
	_memFree(M(0x4), &D_000FCCA8, 0x3D3);
	_memFree(M(0x8), &D_000FCCA8, 0x3D4);
	_memFree((int)m, &D_000FCCA8, 0x3D6);
	memset(m, 0, 0x7C);
	return 1;
}
#undef M

int i3dImgGetWidth(int *img)
{
	return I3dPicture__Get_wPixel(((img[4] + 15) & ~15) + 16, 0);
}

int i3dImgGetHeight(int *img)
{
	return I3dPicture__Get_hPixel(((img[4] + 15) & ~15) + 16, 0);
}

float I3mRoot__GetMaxTime(void *);
float _i3dMotTimeAdj(void *m, int mot, float t, int loop, int *fin)
{
	int f = 0;
	float max;
	void *p;

	if (mot < 0 || mot >= M2C_FIELD(m, int *, 0x34))
		goto invalid;
	max = 0.0f;
	p = M2C_FIELD(m, void ***, 0x38)[mot];
	if (p != NULL)
		max = I3mRoot__GetMaxTime(p);
	if (loop == 1) {
		if (max > 0.0f) {
		while (t < 0.0f) {
			t += max;
			f--;
		}
		while (t >= max) {
			t -= max;
			f++;
		}
		} else {
			t = 0.0f;
			goto one;
		}
	} else {
		t = t > 0.0f ? t : 0.0f;
		t = t < max ? t : max;
		if (t == 0.0f)
			f = -1;
		if (t == max)
			f++;
	}
	goto end;
invalid:
	t = 0.0f;
one:
	f = 1;
end:
	if (fin != NULL)
		*fin = f;
	return t;
}

float i3dMotTimeAdj(void *m, int mot, float t, int loop)
{
	return _i3dMotTimeAdj(m, mot, t, loop, NULL);
}

typedef struct { float f[12]; } I3mPose;
extern I3mPose D_00111710;
void I3mRoot__GetMotionA(void *, void *, int, float);
void I3mPosture__InterPolateA(void *, void *, void *, float);
void I3mPosture__ConvertToMatrixA(void *, void *, void *);
int I3rRoot__ConvertLocalToModelA(void *, void *, void *);
void i3dMotUpdate(char *m, int mot, float t, float rate, int conv)
{
	if (mot >= 0 && mot < *(int *)(m + 0x34)) {
		{
			void *root = (*(void ***)(m + 0x38))[mot];
			int *tbl = (*(int ***)(m + 0x3C))[mot];
			if (root != NULL) {
				I3mPose *pose, *cur, *dst;
				unsigned short *map, *idx;
				unsigned int n;

				I3mRoot__GetMotionA(root, *(void **)(m + 0x4C), *tbl, t);
				pose = *(I3mPose **)(m + 0x48);
				cur = *(I3mPose **)(m + 0x4C);
				map = (*(unsigned short ***)(m + 0x40))[mot];
				n = map[0];
				for (idx = map + 1; n != 0; n--, idx++, cur++) {
					if (*idx != 0xFFFF) {
						dst = &pose[*idx];
						I3mPosture__InterPolateA(cur, dst, cur, rate);
						*dst = *cur;
					} else {
						I3mPosture__InterPolateA(cur, &D_00111710, cur, rate);
					}
				}
				I3mPosture__ConvertToMatrixA(*(void **)(m + 0x4C), *(void **)(m + 4), map);
			}
			{
				float *x = (float *)(m + 0x14);
				x[1] = t;
				x[2] = t;
				x[3] = t;
				x[4] = t;
				x[5] = t;
			}
		}
	}
	*(int *)(m + 0xC) = conv;
	if (conv == 1) {
		if (I3rRoot__ConvertLocalToModelA(*(void **)(m + 0), *(void **)(m + 8), *(void **)(m + 4)) != 0)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x467, "i3dMotUpdate", &D_000FCDB0);
	}
}

int i3dMotSetMotion(void *arg0, int arg1) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x474, "i3dMotSetMotion", &D_000FCFE4);
    }
    if (arg1 < -1) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x475, "i3dMotSetMotion", "Motion >= -1");
    }
    if (arg1 >= M2C_FIELD(arg0, int *, 0x34)) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x476, "i3dMotSetMotion", "Motion < pCntx->MotNum");
    }
    M2C_FIELD(arg0, int *, 0x50) = arg1;
    M2C_FIELD(arg0, int *, 0x54) = 0;
    M2C_FIELD(arg0, float *, 0x5C) = D_000FD4F4;
    return 1;
}

int i3dMotGetMotion(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x483, "i3dMotGetMotion", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, int *, 0x50);
}

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x10], gap at: 0x8. */
int i3dMotSetTime(void *arg0, float fparg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x48E, "i3dMotSetTime", &D_000FCFE4);
    }
    M2C_FIELD(arg0, float *, 0x54) = fparg0;
    return 1;
}

float i3dMotGetTime(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x497, "i3dMotGetTime", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, float *, 0x54);
}

float I3mRoot__GetMaxTime(void *);
float i3dMotGetMaxTime(char *o)
{
	int i;
	void *m;
	if (o == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x49F, "i3dMotGetMaxTime", &D_000FCFE4);
	i = *(int *)(o + 0x50);
	m = i >= 0 ? (*(void ***)(o + 0x38))[i] : NULL;
	if (m)
		return I3mRoot__GetMaxTime(m);
	return 0.0f;
}

int i3dMotSetSpeed(void *arg0, float fparg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4B1, "i3dMotSetSpeed", &D_000FCFE4);
    }
    M2C_FIELD(arg0, float *, 0x58) = fparg0 / D_000FD4F8;
    return 1;
}

float i3dMotGetSpeed(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4BA, "i3dMotGetSpeed", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, float *, 0x58);
}

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x10], gap at: 0x8. */
int i3dMotSetRate(void *arg0, float fparg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4C5, "i3dMotSetRate", &D_000FCFE4);
    }
    if (!(fparg0 >= 0.0f)) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4C6, "i3dMotSetRate", "Rate >= 0");
    }
    if (!(fparg0 <= D_000FD4FC)) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4C7, "i3dMotSetRate", "Rate <= 1");
    }
    M2C_FIELD(arg0, float *, 0x5C) = fparg0;
    return 1;
}

float i3dMotGetRate(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4D1, "i3dMotGetRate", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, float *, 0x5C);
}

extern const float D_000FD500, D_000FD504;
int i3dMotSetSmooth(void *arg0, float fparg0) {
    float v;

    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4DC, "i3dMotSetSmooth", &D_000FCFE4);
    }
    if (!(fparg0 >= 0.0f)) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4DD, "i3dMotSetSmooth", "Smooth >= 0");
    }
    v = fparg0;
    if (v != 0.0f)
        v = D_000FD500 / v / D_000FD504;
    else
        v = D_000FD500;
    M2C_FIELD(arg0, float *, 0x60) = v < D_000FD500 ? v : D_000FD500;
    return 1;
}

float i3dMotGetSmooth(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4EB, "i3dMotGetSmooth", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, float *, 0x60);
}

int i3dMotSetLoop(void *arg0, int arg1) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4F6, "i3dMotSetLoop", &D_000FCFE4);
    }
    M2C_FIELD(arg0, int *, 0x64) = (int) (arg1 != 0);
    return 1;
}

int i3dMotGetLoop(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x4FF, "i3dMotGetLoop", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, int *, 0x64);
}

int i3dMotSetPause(void *arg0, int arg1) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x50A, "i3dMotSetPause", &D_000FCFE4);
    }
    M2C_FIELD(arg0, int *, 0x68) = (int) (arg1 != 0);
    return 1;
}

int i3dMotGetPause(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x513, "i3dMotGetPause", &D_000FCFE4);
    }
    return M2C_FIELD(arg0, int *, 0x68);
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", i3dMotAnimate);

void *i3dMakeAttach(void) {
    void *temp_v0;

    temp_v0 = _memAlloc(0x10, &D_000FCCA8, 0x547);
    if (temp_v0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x548, "i3dMakeAttach", &D_000FCFE4);
    }
    M2C_FIELD(temp_v0, int *, 0) = 0;
    M2C_FIELD(temp_v0, int *, 4) = 0;
    M2C_FIELD(temp_v0, int *, 8) = -1;
    M2C_FIELD(temp_v0, int *, 0xC) = -1;
    return temp_v0;
}

int i3dFreeAttach(int p)
{
	_memFree(p, &D_000FCCA8, 0x558);
	return 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int i3dAttachGetInfo(int arg0, int *arg1) {
    int var_v0;
    int var_v1;

    if (arg1 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x564, "i3dAttachGetInfo", &D_000FD24C);
    }
    var_v0 = 0;
    if (arg0 != 0) {
        var_v0 = taskProc(arg0, 0x18, arg1, 0);
    }
    *arg1 = var_v0;
    var_v1 = 1;
    if (var_v0 == 0) {
        consPrintf(&D_000FD254, 0);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD24C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD254);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", i3dAttach);

int i3dDetach(int arg0, void *arg1) {
    int var_v1;

    if (arg1 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x5CA, "i3dDetach", &D_000FCFE4);
    }
    var_v1 = 0;
    if (M2C_FIELD(arg1, int *, 0) != 0) {
        i3dAttachProc(arg0, arg1);
        copLetMat(arg0 + 0xD0, arg0 + 0x90);
        M2C_FIELD(arg1, int *, 0) = 0;
        var_v1 = 1;
        M2C_FIELD(arg1, int *, 4) = 0;
    }
    return var_v1;
}

void copMulMat(void *, void *, void *);
void copMulMat3(void *, void *, void *);
void copRotTraVec(void *, void *, void *);
int rsvKeyState(void *, int);
int i3dAttachProc(char *o, int *a)
{
	float t0[16], t1[16];
	char *p;
	int n;
	char *q;
	char *m;

	if (a == NULL) {
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x5E0, "i3dAttachProc", &D_000FCFE4);
	}
	p = (char *)a[0];
	if (p != NULL) {
		if (rsvKeyState(p, a[1]) != 2) {
			copLetMat(o + 0xD0, o + 0x90);
			a[0] = 0;
			a[1] = 0;
		} else {
			n = a[2];
			if (n < 0) {
				copMulMat(p + 0xD0, o + 0x90, o + 0xD0);
				return 1;
			}
			q = (unsigned int)n < 4 ? *(char **)(p + 0x30 + n * 4) : (char *)n;
			m = *(char **)(q + 8) + a[3] * 64;
			copSclMat3((int)(p + 0xD0), (int)(p + 0x60), (int)t0);
			copMulMat(t0, m, t0);
			copMulMat(p + 0xD0, m, t1);
			copMulMat3(t1, o + 0x90, o + 0xD0);
			copRotTraVec(t0, o + 0xC0, o + 0x100);
			return 1;
		}
	}
	copLetMat(o + 0x90, o + 0xD0);
	return 0;
}

extern unsigned char D_000FCF88, D_000FCF8C, D_000FCFA4, D_000FCFB4;
int I3cRoot__Get_nNode(int);
char *I3cRoot__GetNodeName(int, unsigned short);
int i3dMakeHitAssignTbl(int mdl, int hit)
{
	int n, i, cnt;
	short *tbl;
	char *name;
	int idx;

	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCDE0, "i3dMakeHitAssignTbl");
	}
	n = I3cRoot__Get_nNode(hit);
	tbl = NULL;
	if (n > 0)
		tbl = _memAlloc(n * 2, &D_000FCCA8, 0x616);
	cnt = 0;
	if (n != 0) {
		for (i = 0; i < n; i++) {
			name = I3cRoot__GetNodeName(hit, i);
			idx = name != NULL ? I3rRoot__GetNodeIndexByName(mdl, (int)name) : -1;
			tbl[i] = idx >= 0 ? (short)idx : (short)-1;
			if (idx < 0) {
				if (sceKernelGetGPI() & 1)
					consPrintf(&D_000FCF8C, name != NULL ? name : (char *)&D_000FCF88);
			} else {
				cnt++;
			}
		}
		if (cnt * 100 / n < 50) {
			_memFree((int)tbl, &D_000FCCA8, 0x62D);
			tbl = NULL;
			if (sceKernelGetGPI() & 1)
				consPrintf(&D_000FCFA4);
		}
	} else {
		if (sceKernelGetGPI() & 1)
			consPrintf(&D_000FCFB4);
	}
	if (sceKernelGetGPI() & 1) {
		consPrintf(&D_000FCE38);
	}
	return (int)tbl;
}

int i3dCollisionInitModel(void *arg0, void *arg1) {
    int temp_s0;

    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x642, "i3dCollisionInitModel", &D_000FCFE4);
    }
    if (arg1 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x643, "i3dCollisionInitModel", &D_000FD060);
    }
    if (M2C_FIELD(arg1, unsigned char *, 0x19) != 2) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x644, "i3dCollisionInitModel", &D_000FCDF4);
    }
    temp_s0 = M2C_FIELD(arg1, int *, 0);
    M2C_FIELD(arg0, int *, 0x78) = i3dMakeHitAssignTbl(M2C_FIELD(arg0, int *, 0), temp_s0);
    M2C_FIELD(arg0, int *, 0x74) = temp_s0;
    I3cRoot__SetBothFaceEnable(temp_s0, 1);
    return 1;
}

int i3dCollisionTermModel(char *p)
{
	int t = *(int *)(p + 0x78);
	*(int *)(p + 0x74) = 0;
	*(int *)(p + 0x78) = 0;
	if (t)
		_memFree(t, &D_000FCCA8, 0x65F);
	return 1;
}

void *i3dCollisionMakePrim(float fparg0) {
    void *temp_v0;

    temp_v0 = _memAlloc(0x20, &D_000FCCA8, 0x66B);
    if (temp_v0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x66C, "i3dCollisionMakePrim", &D_000FD2FC);
    }
    M2C_FIELD(temp_v0, float *, 0xC) = fparg0;
    M2C_FIELD(temp_v0, int *, 0) = 0;
    M2C_FIELD(temp_v0, int *, 4) = 0;
    M2C_FIELD(temp_v0, int *, 8) = 0;
    M2C_FIELD(temp_v0, int *, 0x10) = 0;
    M2C_FIELD(temp_v0, int *, 0x14) = 0;
    M2C_FIELD(temp_v0, int *, 0x18) = 0;
    M2C_FIELD(temp_v0, int *, 0x1C) = 0;
    return temp_v0;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD2FC);

int i3dCollisionFreePrim(int arg0) {
    if (arg0 == 0) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x681, "i3dCollisionFreePrim", &D_000FD2FC);
    }
    _memFree(arg0, &D_000FCCA8, 0x682);
    return 1;
}

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x10], gap at: 0x8. */
int i3dCollisionSetSize(void *arg0, float fparg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x68E, "i3dCollisionSetSize", &D_000FD2FC);
    }
    M2C_FIELD(arg0, float *, 0xC) = fparg0;
    return 1;
}

float i3dCollisionGetSize(void *arg0) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x69A, "i3dCollisionGetSize", &D_000FD2FC);
    }
    return M2C_FIELD(arg0, float *, 0xC);
}

int i3dCollisionMovePrim(int arg0, int arg1, int arg2) {
    copLetVec(arg1, arg0);
    copSubVec(arg2, arg1, arg0 + 0x10);
    return 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int i3dCollisionGetInfo(int arg0, int *arg1) {
    int var_v0;
    int var_v1;

    if (arg1 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x6B3, "i3dCollisionGetInfo", &D_000FD24C);
    }
    var_v0 = 0;
    if (arg0 != 0) {
        var_v0 = taskProc(arg0, 0x19, arg1, 0);
    }
    *arg1 = var_v0;
    var_v1 = 1;
    if (var_v0 == 0) {
        consPrintf(&D_000FD254, 0);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", _i3dTriIntersect);

int _i3dBoxIntersect(void) {
    return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD358);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD368);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD388);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD394);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3A0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3AC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3BC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3C8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3D4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3DC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD3E4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD400);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD410);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD420);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD42C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD434);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD448);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4F0);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4F4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4F8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4FC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD500);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD504);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD508);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", i3dCollisionCheck);

void i3dBeginScene(void) {
    if (I3dRender__BeginScene(pI3dRender) != 0) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x774, &D_000FD358, &D_000FCDB0);
    }
    i3dMakeStage(3, 0, 0);
    i3dSetTex(0, 0);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void sceGuCallList(const void *list);

void i3dEndScene(void) {
    pI3dStage = 0;
    if (I3dRender__GetTrashRest(pI3dRender) == 0) {
        consPrintf(&D_000FD368, 0);
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x787, &D_000FD388, &D_000FD394);
    }
    if (I3dRender__GetTrashOverRun(pI3dRender) != 0) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x78C, &D_000FD388, &D_000FD3A0);
    }
    if (I3dRender__EndScene(pI3dRender) != 0) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0x791, &D_000FD388, &D_000FCDB0);
    }
    sceGuCallList(I3dRender__GetDisplayListStartPoint(pI3dRender));
}

typedef struct { float x, y, z, w; } I3dQuat;
I3dQuat *I3dRenderStage__GetCurrentLightStatus(void *);
extern int pI3dViewNear, pI3dViewFar;
int I3dRenderStage__SetCurrentViewStatus(int, int);

extern unsigned char D_000FD3AC;
int I3dRender__CreateRenderStage(int);
int I3dRenderStage__GetCurrentFogStatus(int);
int I3dRenderStage__SetCurrentFogStatus(int, int);
int I3dRenderStage__SetCurrentLightStatus(int, int);
int I3dRenderStage__CreatePacketEntry(int, void *);
void I3dRenderStage__SetCurrentPacketEntry(int, int);
unsigned int *I3dRenderStage__OpenInitPacket(int);
int I3dRenderStage__CloseInitPacket(int, unsigned int *);
typedef struct { int f0; int *p; int f8; int fC; int f10; int f14; } I3dPktEntPrm;

int i3dMakeStage(int mode, int flag, float f)
{
	int stage = I3dRender__CreateRenderStage(pI3dRender);
	if (pI3dStage) {
		int fog = I3dRenderStage__GetCurrentFogStatus(pI3dStage);
		int light = (int)I3dRenderStage__GetCurrentLightStatus((void *)pI3dStage);
		if (fog && I3dRenderStage__SetCurrentFogStatus(stage, fog)) {
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x7A7, &D_000FD3AC, &D_000FCDB0);
		}
		if (light && I3dRenderStage__SetCurrentLightStatus(stage, light)) {
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x7AC, &D_000FD3AC, &D_000FCDB0);
		}
		switch (mode) {
		case 0:
		case 1:
		case 2:
		default:
			if (I3dRenderStage__SetCurrentViewStatus(stage, pI3dViewNear)) {
				consPrintf(&D_000FCC8C, &D_000FCCA8, 0x7B5, &D_000FD3AC, &D_000FCDB0);
			}
			break;
		case 3:
			if (I3dRenderStage__SetCurrentViewStatus(stage, pI3dViewFar)) {
				consPrintf(&D_000FCC8C, &D_000FCCA8, 0x7BA, &D_000FD3AC, &D_000FCDB0);
			}
			break;
		}
	}
	{
		int c = 0;
		I3dPktEntPrm prm[2] = { { 0, &c, 1, 0, 0, 0 }, { 0, &c, 1, 1, 2, 0 } };
		unsigned int *p;
		I3dRenderStage__SetCurrentPacketEntry(stage, I3dRenderStage__CreatePacketEntry(stage, flag == 1 ? &prm[1] : &prm[0]));
		p = I3dRenderStage__OpenInitPacket(stage);
		switch (mode) {
		case 0:
		default:
			p[0] = 0xDE000007;
			p[1] = 0xE7000000;
			break;
		case 1:
			p[0] = 0xDE000007;
			p[1] = 0xE7000001;
			break;
		case 2:
			p[0] = 0xDE000001;
			p[1] = 0xE7000000;
			break;
		case 3:
			p[0] = 0xDE000001;
			p[1] = 0xE7000001;
			break;
		}
		I3dRenderStage__CloseInitPacket(stage, p + 2);
	}
	pI3dStage = stage;
}

int I3dRender__CreateViewStatusA(int, int, int);
void i3dMakeView(int n, int f, int a)
{
	int r = pI3dRender;
	pI3dViewNear = I3dRender__CreateViewStatusA(r, n, a);
	pI3dViewFar = I3dRender__CreateViewStatusA(pI3dRender, f, a);
	I3dRenderStage__SetCurrentViewStatus(pI3dStage, pI3dViewNear);
}

int i3dGetRender(void) {
    return pI3dRender;
}

int i3dGetStage(void) {
    return pI3dStage;
}

int i3dSetTex(int arg0, int arg1) {
    if ((arg0 != 0) & (arg1 != 0)) {
        if ((arg0 != D_001199D0) || (arg1 != D_001199D4)) {
            if (I3dRender__SetTexInfo(pI3dRender, arg0, arg1) != 0) {
                consPrintf(&D_000FCC8C, &D_000FCCA8, 0x835, &D_000FD3BC, &D_000FCDB0);
            }
            D_001199D0 = arg0;
            D_001199D4 = arg1;
        }
    } else {
        D_001199D0 = 0;
        D_001199D4 = 0;
    }
    return 1;
}

int i3dGetPos2D(void *mat, char *out)
{
	int vs = I3dRenderStage__GetCurrentViewStatus(pI3dStage);
	copLetMat(mat, out);
	copPersVec(vs, out + 0x30, out + 0x30);
	return 1;
}

extern unsigned char D_000FD3C8, D_000FD3D4, D_000FD3DC;
void copMltQuat(void *, void *, void *);
void I3dRenderStage__RenderI3rA(void *, void *, void *, void *, void *);
/* STAND-IN: the call arguments go through locals to get the original load order */
int i3dDrawMdl(char *m, void *mat, char *rot)
{
	I3dQuat save;
	float mtx[16];
	I3dQuat *l;
	void *st, *a, *b;

	if (m == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x859, &D_000FD3C8, &D_000FCFE4);
	if (mat == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x85A, &D_000FD3C8, &D_000FD3D4);
	if (rot == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x85B, &D_000FD3C8, &D_000FD3DC);
	if (*(int *)(m + 0x30) != 0)
		i3dSetTex(*(int *)(m + 0x30), *(int *)(m + 0x2C));
	if (*(int *)(m + 0xC) == 0) {
		void *a = *(void **)(m + 0), *b = *(void **)(m + 8), *c = *(void **)(m + 4);
		*(int *)(m + 0xC) = 1;
		if (I3rRoot__ConvertLocalToModelA(a, b, c) != 0)
			consPrintf(&D_000FCC8C, &D_000FCCA8, 0x867, &D_000FD3C8, &D_000FCDB0);
	}
	l = I3dRenderStage__GetCurrentLightStatus(pI3dStage);
	save = *l;
	copMltQuat(l, rot + 0x10, l);
	copSclMat3((int)mat, (int)rot, (int)mtx);
	st = (void *)pI3dStage;
	a = *(void **)(m + 0);
	b = *(void **)(m + 8);
	I3dRenderStage__RenderI3rA(st, a, b, mtx, m + 0x14);
	*l = save;
	return 1;
}

void i3dDrawSprt(int a, int b, int c)
{
	i3dDrawSprtN(a, b, c, 0, 0);
}

extern unsigned char D_000FD400, D_000FD410;
extern int I3dBlendTbl[];
void *I3dRenderStage__GetCurrentPacketEntry(int);
float I3dViewStatus__CreateSortKeyA(int, void *);
void *I3dRenderStage__OpenPacket(int, float);
void *I3dPkSelectTex(void *, void *, int);
void *I3dPkSetPixelBlend(void *, int);
void *xuDisable(void *, int);
void *xuTexFilter(void *, int, int);
void *xuTexWrap(void *, int, int);
void *xuAlphaFunc(void *, int, int, int);
void *I3dPk3dSprite__Init(void *, int, int);
void *I3dPk3dSprite__SetStParam(void *, void *);
void *I3dPk3dSprite__SetTransformMatrix(void *, float *);
void *I3dPk3dSprite__Draw(void *, void *, void *);
void *I3dPk3dSprite__Term(void *);
void I3dRenderStage__ClosePacket(int, void *);

/* STAND-IN: a named float in i3d.c's .rodata.cst4 pool (the C reads it through the extern) */
__asm__(".section .rodata.cst4,\"aM\",@progbits,4\n.align 2\n.globl D_000FD510\nD_000FD510: .float 1\n.previous");
extern const float D_000FD510;
extern unsigned char D_000FD3E4;

typedef struct { float x, y, z, w; } I3dVec4;
extern int D_00111780, D_00111740;
void *I3dViewStatus__GetViewToWorldMatrixA(int);
void *I3dPkDrawScissorStripFA(void *, float *, int, void *, void *, void *, int);

int i3dDrawSprtN(char *tex, char *mat, float *prm, char *arr, int n)
{
	char *gim;
	char *pos;
	void *ent, *pk;
	int vs;
	float fw, fh;
	float mtx[16];
	float vmtx[16];

	if (tex == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x8E2, &D_000FD3E4, &D_000FD060);
	if (mat == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x8E3, &D_000FD3E4, &D_000FD3D4);
	if (prm == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x8E4, &D_000FD3E4, &D_000FD3DC);
	if (*(unsigned char *)(tex + 0x19) != 2)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x8E6, &D_000FD3E4, &D_000FCDF4);
	gim = (char *)((*(int *)(tex + 0x10) + 0xF) & ~0xF);
	fw = (unsigned int)I3dPicture__Get_wPixel(gim + 0x10, 0);
	fh = (unsigned int)I3dPicture__Get_hPixel(gim + 0x10, 0);
	i3dSetTex(gim, 1);
	pos = mat + 0x30;
	ent = I3dRenderStage__GetCurrentPacketEntry(pI3dStage);
	vs = I3dRenderStage__GetCurrentViewStatus(pI3dStage);
	pk = I3dRenderStage__OpenPacket(pI3dStage, I3dViewStatus__CreateSortKeyA(vs, pos));
	pk = I3dPkSelectTex(pk, ent, 0);
	pk = I3dPkSetPixelBlend(pk, I3dBlendTbl[(*(unsigned int *)((char *)prm + 0x24) >> 8) & 3]);
	pk = xuDisable(pk, 5);
	pk = xuTexFilter(pk, 1, 1);
	pk = xuTexWrap(pk, 1, 1);
	pk = xuAlphaFunc(pk, 3, 0, 0xFF);
	{
		void *m = I3dViewStatus__GetViewToWorldMatrixA(vs);
		I3dVec4 s = { fw, fh, D_000FD510, D_000FD510 };
		copSclMat3((int)m, (int)&s, (int)vmtx);
	}
	if (arr != NULL && n != 0) {
		for (; n != 0; n--) {
			I3dVec4 s;
			s.x = *(float *)(arr + 0x10);
			s.y = *(float *)(arr + 0x14);
			s.z = D_000FD510;
			s.w = D_000FD510;
			copSclMat3((int)vmtx, (int)&s, (int)mtx);
			copRotTraVec(mat, arr, &mtx[12]);
			pk = I3dPkDrawScissorStripFA(pk, mtx, 4, &D_00111780, arr + 0x20, &D_00111740, 0);
			arr += 0x30;
		}
	} else {
		I3dVec4 s, t;
		t.x = prm[0];
		t.y = prm[1];
		t.z = D_000FD510;
		t.w = D_000FD510;
		s = t;
		copSclMat3((int)vmtx, (int)&s, (int)mtx);
		copLetVec((int)pos, (int)&mtx[12]);
		pk = I3dPkDrawScissorStripFA(pk, mtx, 4, &D_00111780, prm + 4, &D_00111740, 0);
	}
	I3dRenderStage__ClosePacket(pI3dStage, pk);
	return 1;
}


/* STAND-IN: a named float in i3d.c's .rodata.cst4 pool (the C reads it through the extern) */
__asm__(".section .rodata.cst4,\"aM\",@progbits,4\n.align 2\n.globl D_000FD514\nD_000FD514: .float 1\n.previous");
extern float D_000FD514;

int i3dDrawSprtR(char *tex, char *mat, char *prm)
{
	char *gim;
	char *pos;
	void *ent, *pk;
	float mtx[16];
	float scl[4];

	if (tex == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x979, &D_000FD410, &D_000FD060);
	if (mat == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x97A, &D_000FD410, &D_000FD3D4);
	if (prm == NULL)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x97B, &D_000FD410, &D_000FD3DC);
	if (*(unsigned char *)(tex + 0x19) != 2)
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0x97D, &D_000FD410, &D_000FCDF4);
	gim = (char *)((*(int *)(tex + 0x10) + 0xF) & ~0xF);
	I3dPicture__Get_wPixel(gim + 0x10, 0);
	I3dPicture__Get_hPixel(gim + 0x10, 0);
	i3dSetTex(gim, 1);
	ent = I3dRenderStage__GetCurrentPacketEntry(pI3dStage);
	pos = mat + 0x30;
	pk = I3dRenderStage__OpenPacket(pI3dStage, I3dViewStatus__CreateSortKeyA(I3dRenderStage__GetCurrentViewStatus(pI3dStage), pos));
	pk = I3dPkSelectTex(pk, ent, 0);
	pk = I3dPkSetPixelBlend(pk, I3dBlendTbl[(*(unsigned int *)(prm + 0x24) >> 8) & 3]);
	pk = xuDisable(pk, 5);
	pk = xuTexFilter(pk, 1, 1);
	pk = xuTexWrap(pk, 1, 1);
	pk = xuAlphaFunc(pk, 3, 0, 0xFF);
	pk = I3dPk3dSprite__Init(pk, pI3dStage, 1);
	pk = I3dPk3dSprite__SetStParam(pk, &D_000FD400);
	scl[0] = D_000FD514;
	copSclMat3((int)mat, (int)scl, (int)mtx);
	pk = I3dPk3dSprite__SetTransformMatrix(pk, mtx);
	pk = I3dPk3dSprite__Draw(pk, pos, prm + 0x10);
	pk = I3dPk3dSprite__Term(pk);
	I3dRenderStage__ClosePacket(pI3dStage, pk);
	return 1;
}

/* STAND-IN: named floats in i3d.c's .rodata.cst4 pool (the C reads them through the externs) */
__asm__(".section .rodata.cst4,\"aM\",@progbits,4\n.align 2\n.globl D_000FD518\nD_000FD518: .float 480\n.globl D_000FD51C\nD_000FD51C: .float 272\n.previous");
extern const float D_000FD518, D_000FD51C;
typedef struct { float x, y, z, w; } I3dV4;
void *I3dPk2dPrim_DrawSpriteFTU(void *, I3dV4 *, I3dV4 *, I3dV4 *, I3dV4 *, void *);
int i3dDrawImg(char *tex, char *mat, float *prm)
{
	char *gim = (char *)((*(int *)(tex + 0x10) + 0xF) & ~0xF);
	char *pic = gim + 0x10;
	void *ent, *pk;
	char *vs;
	float rx, ry, ox, oy, fw, fh, sw, sh;

	i3dSetTex(gim, 1);
	ent = I3dRenderStage__GetCurrentPacketEntry(pI3dStage);
	vs = (char *)I3dRenderStage__GetCurrentViewStatus(pI3dStage);
	{
		float h, w;
		ox = *(unsigned short *)(vs + 0x490);
		w = *(unsigned short *)(vs + 0x494);
		oy = *(unsigned short *)(vs + 0x492);
		h = *(unsigned short *)(vs + 0x496);
		rx = w / D_000FD518;
		ry = h / D_000FD51C;
	}
	fw = (unsigned int)I3dPicture__Get_wPixel(pic, 0);
	fh = (unsigned int)I3dPicture__Get_hPixel(pic, 0);
	sw = rx * fw * prm[0];
	sh = ry * fh * prm[1];
	pk = I3dRenderStage__OpenPacket(pI3dStage, 0.0f);
	pk = I3dPkSelectTex(pk, ent, 0);
	pk = I3dPkSetPixelBlend(pk, I3dBlendTbl[(*(unsigned int *)((char *)prm + 0x24) >> 8) & 3]);
	pk = xuDisable(pk, 5);
	pk = xuTexFilter(pk, 1, 1);
	pk = xuTexWrap(pk, 1, 1);
	pk = xuAlphaFunc(pk, 3, 0, 0xFF);
	{
		float x = ox + *(float *)(mat + 0x30) * rx;
		float y = oy + *(float *)(mat + 0x34) * ry;
		I3dV4 p[2] = { { x, y, 0, 0 }, { x + sw, y + sh, 0, 0 } };
		I3dV4 t0;
		I3dV4 t1;
		memset(&t0, 0, sizeof(t0));
		t1.x = fw;
		t1.y = fh;
		t1.w = 0;
		t1.z = 0;
		pk = I3dPk2dPrim_DrawSpriteFTU(pk, &p[0], &p[1], &t0, &t1, prm + 4);
	}
	I3dRenderStage__ClosePacket(pI3dStage, pk);
	return 1;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", _i3dDrawNum);

extern unsigned char D_000FD42C, D_000FD448;
int _i3dDrawNum();
int i3dDrawScore(int a, int b, int c, int mode, float val)
{
	int v = 0;
	switch (mode) {
	default:
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0xA74, &D_000FD448, &D_000FD42C);
		break;
	case 0:
	case 1:
		v = val;
		break;
	case 3:
		v = val * 10.0f;
		break;
	case 2:
	case 4:
		v = val * 100.0f;
		break;
	}
	_i3dDrawNum(a, b, c, mode, v, 0);
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD46C);


extern unsigned char D_000FD46C;
typedef struct { float v[4]; } DtV4;
typedef struct { DtV4 r[3]; } DtPrm;
typedef struct { float m[16]; } DtMtx;
int i3dDrawTime(char *obj, DtMtx *mtx, DtPrm *prm, int mode, float val)
{
	int v = 0;
	DtPrm p0 = *prm;
	DtPrm p1 = *prm;
	DtMtx m0, m1;
	float out[4];
	char *res;
	char *img;
	float w;

	switch (mode) {
	default:
		consPrintf(&D_000FCC8C, &D_000FCCA8, 0xA9A, &D_000FD46C, &D_000FD42C);
		break;
	case 0:
	case 1:
		v = val;
		break;
	case 3:
		v = val * 10.0f;
		p1.r[0].v[0] *= 0.5f;
		break;
	case 2:
	case 4:
		v = val * 100.0f;
		p1.r[0].v[0] *= 0.5f;
		break;
	}
	res = *(char **)obj;
	img = (char *)resGetDatLocal(*(unsigned char *)(obj + 0x18) & 0xF, *(int *)(res + 0x58));
	w = (float)*(int *)(res + 0x5C) * p0.r[0].v[0];
	m0 = *mtx;
	m0.m[12] -= w * p0.r[2].v[0];
	m1 = m0;
	m1.m[12] += w;
	_i3dDrawNum((int)obj, (int)&m1, (int)&p1, mode, v, (int)out);
	m0.m[12] -= out[0] * p1.r[2].v[0];
	i3dDrawImg(img, (char *)&m0, (float *)&p0);
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD48C);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4A4);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4B8);
INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", D_000FD4C4);

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/app/i3d", _i3dDrawTexCut);

void i3dDrawTexCut(int a, int b, int c)
{
	_i3dDrawTexCut(a, b, c, 0);
}

void i3dDrawTexCutEx(int a, int b, int c)
{
	_i3dDrawTexCut(a, b, c, 1);
}

void i3dPosture2Mat(int arg0, int arg1) {
    copQuatMat(arg1 + 0x10, arg0);
    copSclMat3(arg0, arg1 + 0x20, arg0);
    copLetVec(arg1, arg0 + 0x30);
}

int i3dGetNodeIndexByName(int *arg0, int arg1) {
    int var_v0;

    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0xB7A, &D_000FD48C, &D_000FCFE4);
    }
    var_v0 = -1;
    if (arg1 != 0) {
        var_v0 = I3rRoot__GetNodeIndexByName(*arg0, arg1);
    }
    return var_v0;
}

int I3dGetNodeMatPtr(void *arg0, int arg1) {
    if (arg0 == NULL) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0xB86, &D_000FD4A4, &D_000FCFE4);
    }
    if (arg1 < 0) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0xB87, &D_000FD4A4, &D_000FD4B8);
    }
    if ((unsigned int) arg1 >= I3rRoot__Get_nNode(M2C_FIELD(arg0, int *, 0))) {
        consPrintf(&D_000FCC8C, &D_000FCCA8, 0xB88, &D_000FD4A4, &D_000FD4C4);
    }
    return M2C_FIELD(arg0, int *, 8) + (arg1 << 6);
}
