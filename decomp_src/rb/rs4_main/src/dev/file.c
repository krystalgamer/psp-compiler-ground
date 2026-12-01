/* cflags: -Os -fno-strength-reduce */
#include "common.h"
#include "m2c_macros.h"
signed char *filePref(char *);
extern signed char D_000F9E68;
extern unsigned char D_000F9E84;

M2C_UNK semaLock(int);                              /* extern */
extern int FileSema;
M2C_UNK semaUnlock(int);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E30);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E38);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E3C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E40);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E44);

void consPrintf(const char *fmt, ...);
extern char FileSig[16];
extern char FilePref[0x400];
extern char *FileDefaultSig;
extern char *FileDefaultPref;
extern int FileHost;
extern char *FileHostTbl[];
extern unsigned char D_000F9E54, D_000F9F04, D_000F9E5C, D_000F9E60, D_000F9E94, D_000F9EB4, D_000F9ED8, D_000F9EE8, D_000F9EEC, D_000F9EF4;
void *memset(void *, int, unsigned int);
int sprintf(char *, const char *, ...);
int semaInit(const char *name);
int fileInit(void)
{
	consPrintf(&D_000F9E54, "fileInit");
	memset(FileSig, 0, 0x10);
	memset(FilePref, 0, 0x400);
	sprintf(FileSig, &D_000F9E5C, FileDefaultSig);
	sprintf(FilePref, &D_000F9E60, FileDefaultSig, FileDefaultPref);
	FileHost = 1;
	if (FileSig[15] != 0)
		consPrintf(&D_000F9E68, &D_000F9E84, 0x88, "fileInit", &D_000F9E94);
	if (FilePref[0x3FF] != 0)
		consPrintf(&D_000F9E68, &D_000F9E84, 0x89, "fileInit", &D_000F9EB4);
	consPrintf(&D_000F9ED8, FileHostTbl[FileHost]);
	consPrintf(&D_000F9EE8, FileSig);
	consPrintf(&D_000F9EE8, FilePref);
	FileSema = semaInit(&D_000F9EEC);
	if (FileSema <= 0)
		consPrintf(&D_000F9E68, &D_000F9E84, 0x91, "fileInit", &D_000F9EF4);
	consPrintf(&D_000F9F04);
	return 1;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E54);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E5C);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E60);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E68);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E84);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9E94);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9EB4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9ED8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9EE8);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9EEC);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9EF4);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9F04);

extern unsigned char D_000F9E54, D_000F9F04;
int semaTerm(int);
int fileTerm(void)
{
	int ret, s = -1;
	consPrintf(&D_000F9E54, "fileTerm");
	ret = semaTerm(FileSema);
	if (ret != 1)
		consPrintf(&D_000F9E68, &D_000F9E84, 0xAC, "fileTerm", "Ret == TRUE");
	FileSema = s;
	consPrintf(&D_000F9F04);
	return 1;
}

void fileLock(void) {
    if (FileSema > 0) {
        semaLock(FileSema);
    }
}

void fileUnlock(void) {
    if (FileSema > 0) {
        semaUnlock(FileSema);
    }
}

extern char FilePath[0x400];
extern unsigned char D_000F9E38;
signed char *filePref(char *name)
{
	memset(FilePath, 0, sizeof(FilePath));
	switch (name[0]) {
	default:
		sprintf(FilePath, &D_000F9E60, FilePref, name);
		break;
	case '~':
		sprintf(FilePath, "%s%s%s", FilePref, &D_000F9E38, name + 1);
		break;
	case '/':
		sprintf(FilePath, &D_000F9E60, FileSig, name);
		break;
	}
	if (!(FilePath[sizeof(FilePath) - 1] == 0))
		consPrintf(&D_000F9E68, &D_000F9E84, 0xDD, "filePref", "FilePath[sizeof(FilePath)-1] == 0");
	return (signed char *)FilePath;
}

extern unsigned char D_000F9F64;
extern int FileHost;
signed char *umdPref(int);
signed char *msPref(int);
signed char *filePath(int path)
{
	switch (FileHost) {
	case 0:
		return filePref(path);
	case 1:
		return umdPref(path);
	case 2:
		return msPref(path);
	}
	consPrintf(&D_000F9E68, &D_000F9E84, 0xE9, "filePath", &D_000F9F64);
	return NULL;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", D_000F9F64);

int sceKernelCheckCallback(void);
int umdReady(void);
int msReady(void);
extern unsigned char D_000F9F64;
int fileReady(void)
{
	if (sceKernelCheckCallback() == 0x80020064)
		consPrintf(&D_000F9E68, &D_000F9E84, 0x100, "fileReady", "Ret != SCE_KERNEL_ERROR_ILLEGAL_CONTEXT");
	switch (FileHost) {
	case 0:
		return 1;
	case 1:
		return umdReady();
	case 2:
		return msReady();
	default:
		consPrintf(&D_000F9E68, &D_000F9E84, 0x104, "fileReady", &D_000F9F64);
		return 0;
	}
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/dev/file", fileRead);

int fileReadPath(int a, int b)
{
	return fileRead(filePath(a), b);
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void sceKernelDcacheWritebackAll(void);
int sceIoOpen(const char *name, int flag, int mode);
int sceIoClose(int fd);
int sceIoWrite(int fd, const void *buf, unsigned int nbyte);

int fileWrite(int arg0, void *arg1, unsigned int arg2) {
    int temp_v0_2;
    int temp_v0_3;
    signed char *temp_v0;

    fileLock();
    temp_v0 = filePref(arg0);
    temp_v0_2 = sceIoOpen(temp_v0, 0x202, 0);
    if (temp_v0_2 < 0) {
        consPrintf("fd : %x %s\n", temp_v0_2, temp_v0);
        consPrintf(&D_000F9E68, &D_000F9E84, 0x1FB, "fileWrite", "fd >= 0");
    }
    sceKernelDcacheWritebackAll();
    temp_v0_3 = sceIoWrite(temp_v0_2, arg1, arg2);
    if (temp_v0_3 != arg2) {
        consPrintf(&D_000F9E68, &D_000F9E84, 0x204, "fileWrite", "Size == Len");
    }
    if (sceIoClose(temp_v0_2) != 0) {
        consPrintf(&D_000F9E68, &D_000F9E84, 0x208, "fileWrite", "ret == SCE_KERNEL_ERROR_OK");
    }
    consPrintf("%p : 0x%08x : %s\n", arg1, temp_v0_3, temp_v0);
    fileUnlock();
    return 1;
}
