#include "common.h"

/* declarations recovered from DWARF */
typedef int SceInt32;
typedef int SceUID;
typedef unsigned int SceSize;
typedef unsigned int SceUInt32;
typedef int SceMode;
typedef int SceSSize;
typedef struct SceIoStat SceIoStat;
struct SceIoStat;
typedef long long int SceOff;
typedef struct ScePspDateTime ScePspDateTime;
struct ScePspDateTime;
struct ScePspDateTime { /* size 0x10 */
    short unsigned int year;
    short unsigned int month;
    short unsigned int day;
    short unsigned int hour;
    short unsigned int minute;
    short unsigned int second;
    unsigned int microsecond;
};
struct SceIoStat { /* size 0x58 */
    SceMode st_mode;
    unsigned int st_attr;
    SceOff st_size;
    ScePspDateTime st_ctime;
    ScePspDateTime st_atime;
    ScePspDateTime st_mtime;
    unsigned int st_private[6];
};

extern SceUID gDvdUmdIoSemaphoreId;

SceInt32 DvdUmdRetryReadFile(const char *filepath, SceSize filesize, void *filebuf);
SceInt32 DvdUmdRetryReadFileCB(const char *filepath, SceSize filesize, void *filebuf);
SceInt32 DvdUmdRetryReadSector(SceUInt32 lba, SceSize lbanum, void *lbabuf);
static int DvdUmdRetryWaitSema(void);
static int DvdUmdRetrySignalSema(void);
SceInt32 DvdUmdRetryReadSectorCB(SceUInt32 lba, SceSize lbanum, void *lbabuf);
SceInt32 DvdUmdRetryOpen(const char *filepath, int flag, SceMode mode);
SceInt32 DvdUmdRetryOpenCB(const char *filepath, int flag, SceMode mode);
static int DvdUmdRetryWaitSemaCB(void);
SceInt32 DvdUmdRetryRead(SceUID fd, void *readbuf, SceSize readsize);
SceInt32 DvdUmdRetryReadCB(SceUID fd, void *readbuf, SceSize readsize);
static SceSSize sceIoReadCB(SceUID fd, void *buf, SceSize nbyte);
SceInt32 DvdUmdRetryGetStat(const char *filepath, SceIoStat *stbuf);
SceInt32 DvdUmdRetryGetStatCB(const char *filepath, SceIoStat *stbuf);

/* SDK functions (tools/sdk_protos.h) */
extern char D_000121CC[];
extern const char D_000121D4[];
extern char D_000121E4[];
extern char D_000121F8[];
extern const char D_0001221C[];
extern char D_00012240[];
extern char D_00012258[];
extern char D_00012278[];
int puts(const char *s);
extern const char D_00012304[];
extern const char D_00012318[];
int sceUmdWaitDriveStat(int stat);
int sceUmdWaitDriveStatCB(int stat, unsigned int timeout);
int sceUmdGetDriveStat(void);
int sceKernelWaitSema(SceUID semid, int signal, unsigned int *timeout);
int sceKernelWaitSemaCB(SceUID semid, int signal, unsigned int *timeout);
int sceKernelSignalSema(SceUID semid, int signal);
SceOff sceIoLseek(SceUID fd, SceOff offset, int whence);
SceUID sceIoOpen(const char *file, int flags, SceMode mode);
int sceIoGetstat(const char *file, SceIoStat *stat);
int sceKernelCreateSema(const char *name, unsigned int attr, int init, int max, void *option);
int sceKernelDeleteSema(int semid);
int puts(const char *s);


int DvdUmdIoInit(void) {
    int temp_v0;
    int var_v1;

    var_v1 = 0;
    if (gDvdUmdIoSemaphoreId < 0) {
        temp_v0 = sceKernelCreateSema("UMD_SAMPLE_IO_SEMA", 0U, 1, 1, NULL);
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            gDvdUmdIoSemaphoreId = temp_v0;
            var_v1 = 0;
        }
    }
    return var_v1;
}

int DvdUmdIoTerm(void) {
    int temp_s0;

    if (gDvdUmdIoSemaphoreId >= 0) {
        sceUmdCancelWaitDriveStat();
        temp_s0 = gDvdUmdIoSemaphoreId;
        gDvdUmdIoSemaphoreId = -1;
        puts("POLL SEMA");
        sceKernelDeleteSema(temp_s0);
    }
    return 0;
}

int DvdUmdRetryPollSema(void) {
    return sceKernelPollSema(gDvdUmdIoSemaphoreId, 1);
}

int sceIoClose(int fd);
int printf(const char *fmt, ...);
int printf(const char *fmt, ...);
extern char D_00012184[];
SceInt32 DvdUmdRetryReadFile(const char *filepath, SceSize filesize, void *filebuf)
{
	int ret;
	SceUID fd;

	if (filepath == NULL || filesize == 0 || filebuf == NULL)
		return 0x80010016;
	ret = DvdUmdRetryOpen(filepath, 1, 0644);
	if (ret < 0)
		return ret;
	fd = ret;
	ret = DvdUmdRetryRead(fd, filebuf, filesize);
	if (ret < 0)
		printf(D_00012184, ret, 166);
	sceIoClose(fd);
	return ret;
}

extern char D_000121A8[];
int sceIoClose(SceUID fd);
SceInt32 DvdUmdRetryReadFileCB(const char *filepath, SceSize filesize, void *filebuf)
{
	int ret;
	SceUID fd;

	if (filepath == NULL || filesize == 0 || filebuf == NULL)
		return 0x80010016;
	ret = DvdUmdRetryOpenCB(filepath, 1, 0644);
	if (ret < 0)
		return ret;
	fd = ret;
	ret = DvdUmdRetryReadCB(fd, filebuf, filesize);
	if (ret < 0)
		printf(D_000121A8, ret, 203);
	sceIoClose(fd);
	return ret;
}

static __inline__ int DvdUmdRetryWaitSema(void)
{
	return sceKernelWaitSema(gDvdUmdIoSemaphoreId, 1, NULL);
}

static __inline__ int DvdUmdRetrySignalSema(void)
{
	return sceKernelSignalSema(gDvdUmdIoSemaphoreId, 1);
}

static __inline__ int DvdUmdRetryWaitSemaCB(void)
{
	return sceKernelWaitSemaCB(gDvdUmdIoSemaphoreId, 1, NULL);
}

SceInt32 DvdUmdRetryReadSector(SceUInt32 lba, SceSize lbanum, void *lbabuf)
{
	int ret = 0;
	SceUID fd;

	if (lbabuf == NULL) {
		return 0x80010016;
	}

	ret = sceUmdWaitDriveStat(0x30);
	if (ret < 0) {
		return ret;
	}

	ret = DvdUmdRetryOpen(D_000121CC, 1, 0644);
	if (ret < 0) {
		return ret;
	}

	fd = ret;
	ret = DvdUmdRetryWaitSema();

	if (ret < 0) {
		sceIoClose(fd);
		return ret;
	}

	ret = sceIoLseek(fd, (SceOff)lba, 1);

	if (ret < 0) {
		DvdUmdRetrySignalSema();
		sceIoClose(fd);
		return ret;
	}

	ret = DvdUmdRetryRead(fd, lbabuf, lbanum);
	if (ret < 0) {
		printf(D_00012184, ret, 258);
	}

	DvdUmdRetrySignalSema();
	sceIoClose(fd);

	return ret;
}

SceInt32 DvdUmdRetryReadSectorCB(SceUInt32 lba, SceSize lbanum, void *lbabuf)
{
	int ret = 0;
	SceUID fd;

	if (lbabuf == NULL) {
		return 0x80010016;
	}

	ret = sceUmdWaitDriveStatCB(0x30, 0);
	if (ret < 0) {
		return ret;
	}

	ret = DvdUmdRetryOpenCB(D_000121CC, 1, 0644);
	if (ret < 0) {
		return ret;
	}

	fd = ret;
	ret = DvdUmdRetryWaitSema();

	if (ret < 0) {
		sceIoClose(fd);
		return ret;
	}

	ret = sceIoLseek(fd, (SceOff)lba, 1);

	if (ret < 0) {
		DvdUmdRetrySignalSema();
		sceIoClose(fd);
		return ret;
	}

	ret = DvdUmdRetryReadCB(fd, lbabuf, lbanum);
	if (ret < 0) {
		printf(D_000121A8, ret, 321);
	}

	DvdUmdRetrySignalSema();
	sceIoClose(fd);

	return ret;
}

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_00012184);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_000121A8);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_000121CC);

const char D_000121D4[] = "DvdUmdRetryOpen";

SceInt32 DvdUmdRetryOpen(const char *filepath, int flag, SceMode mode)
{
	int ret = 0;

	for (;;) {
		if ((sceUmdGetDriveStat() & 0x20) == 0) {
			printf(D_000121E4, D_000121D4, 348);
			ret = sceUmdWaitDriveStat(0x20);
			if (ret < 0) {
				break;
			}
		}
		ret = DvdUmdRetryWaitSema();
		if (ret < 0) {
			break;
		}

		ret = sceIoOpen(filepath, flag, mode);

		DvdUmdRetrySignalSema();

		if (ret >= 0) {
			break;
		}
		else if (ret == (int)0x8001B002 ||
			 ret == (int)0x80010013 ||
			 ret == (int)0x8001000C ||
			 ret == (int)0x80010016 ||
			 ret == (int)0x8001005B) {
			printf(D_000121F8, ret);
		}
	}

	return ret;
}

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_000121E4);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_000121F8);

const char D_0001221C[] = "DvdUmdRetryOpenCB";

SceInt32 DvdUmdRetryOpenCB(const char *filepath, int flag, SceMode mode)
{
	int ret = 0;

	for (;;) {
		if ((sceUmdGetDriveStat() & 0x20) == 0) {
			printf(D_000121E4, D_0001221C, 401);
			ret = sceUmdWaitDriveStatCB(0x20, 0);
			if (ret < 0) {
				break;
			}
		}
		ret = DvdUmdRetryWaitSemaCB();
		if (ret < 0) {
			break;
		}

		ret = sceIoOpen(filepath, flag, mode);

		DvdUmdRetrySignalSema();

		if (ret >= 0) {
			break;
		}
		else if (ret == (int)0x8001B002 ||
			 ret == (int)0x80010013 ||
			 ret == (int)0x8001000C ||
			 ret == (int)0x80010016 ||
			 ret == (int)0x8001005B) {
			printf(D_000121F8, ret);
		}
	}

	return ret;
}

const char D_00012230[] = "DvdUmdRetryRead";

SceInt32 DvdUmdRetryRead(SceUID fd, void *readbuf, SceSize readsize)
{
	int ret = 0;

	for (;;) {
		if ((sceUmdGetDriveStat() & 0x20) == 0) {
			printf(D_000121E4, D_00012230, 459);
			ret = sceUmdWaitDriveStat(0x20);
			if (ret < 0) {
				break;
			}
		}
		ret = DvdUmdRetryWaitSema();
		if (ret < 0) {
			printf(D_00012278, D_00012230, ret);
			break;
		}

		ret = sceIoRead(fd, readbuf, readsize);

		DvdUmdRetrySignalSema();

		if (ret >= 0) {
			break;
		}
		else if (ret == (int)0x80010016 ||
			 ret == (int)0x80010013 ||
			 ret == (int)0x8001B003 ||
			 ret == (int)0x8001000E ||
			 ret == (int)0x80210002 ||
			 ret == (int)0x8001B001 ||
			 ret == (int)0x8001005B) {
			printf(D_000121F8, ret);
		}
		printf(D_00012240, D_00012230, ret);
		if (ret == (int)0x80010009) {
			puts(D_00012258);
		}
	}

	return ret;
}

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_00012240);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_00012258);

INCLUDE_RODATA("tmp/asm/talkman/kids_mpegstr/nonmatchings/io", D_00012278);

static __inline__ SceSSize sceIoReadCB(SceUID fd, void *buf, SceSize nbyte)
{
	long long res;
	int ret;

	ret = sceIoReadAsync(fd, buf, nbyte);
	if (ret < 0)
		return ret;
	ret = sceIoWaitAsyncCB(fd, &res);
	if (ret == 0)
		return res;
	return ret;
}

SceInt32 DvdUmdRetryReadCB(SceUID fd, void *readbuf, SceSize readsize)
{
	int ret = 0;

	for (;;) {
		if ((sceUmdGetDriveStat() & 0x20) == 0) {
			printf(D_000121E4, "DvdUmdRetryReadCB", 525);
			ret = sceUmdWaitDriveStatCB(0x20, 0);
			if (ret < 0) {
				printf(D_00012278, "DvdUmdRetryReadCB", ret);
				break;
			}
		}
		ret = DvdUmdRetryWaitSemaCB();
		if (ret < 0) {
			printf("CANCEL SEMA: %s(%x)\n", "DvdUmdRetryReadCB", ret);
			break;
		}

		ret = sceIoReadCB(fd, readbuf, readsize);

		DvdUmdRetrySignalSema();

		if (ret >= 0) {
			break;
		}
		else if (ret == (int)0x80010016 ||
			 ret == (int)0x80010013 ||
			 ret == (int)0x8001B003 ||
			 ret == (int)0x8001000E ||
			 ret == (int)0x80210002 ||
			 ret == (int)0x8001B001 ||
			 ret == (int)0x8001005B) {
			printf("ERROR: CRITICAL ERROR [0x0x%x] !!\n", ret);
		}
		printf(D_00012240, "DvdUmdRetryReadCB", ret);
		if (ret == (int)0x80010009) {
			puts("WARNING: INVALID FILE DESCRIPTOR !!");
		}
	}

	return ret;
}

const char D_00012304[] = "DvdUmdRetryGetStat";

SceInt32 DvdUmdRetryGetStat(const char *filepath, SceIoStat *stbuf)
{
	int ret = 0;

	if (filepath == NULL || stbuf == NULL) {
		return 0x80010016;
	}

	for (;;) {
		if ((sceUmdGetDriveStat() & 0x20) == 0) {
			printf(D_000121E4, D_00012304, 591);
			ret = sceUmdWaitDriveStat(0x20);
			if (ret < 0) {
				break;
			}
		}
		ret = DvdUmdRetryWaitSema();
		if (ret < 0) {
			break;
		}

		ret = sceIoGetstat(filepath, stbuf);

		DvdUmdRetrySignalSema();

		if (ret >= 0) {
			break;
		}
		else if (ret == (int)0x8001B002 ||
			 ret == (int)0x80010013 ||
			 ret == (int)0x80010002 ||
			 ret == (int)0x80010016 ||
			 ret == (int)0x8001005B) {
			printf(D_000121F8, ret);
		}
	}

	return ret;
}

const char D_00012318[] = "DvdUmdRetryGetStatCB";

SceInt32 DvdUmdRetryGetStatCB(const char *filepath, SceIoStat *stbuf)
{
	int ret = 0;

	if (filepath == NULL || stbuf == NULL) {
		return 0x80010016;
	}

	for (;;) {
		if ((sceUmdGetDriveStat() & 0x20) == 0) {
			printf(D_000121E4, D_00012318, 642);
			ret = sceUmdWaitDriveStatCB(0x20, 0);
			if (ret < 0) {
				break;
			}
		}
		ret = DvdUmdRetryWaitSemaCB();
		if (ret < 0) {
			break;
		}

		ret = sceIoGetstat(filepath, stbuf);

		DvdUmdRetrySignalSema();

		if (ret >= 0) {
			break;
		}
		else if (ret == (int)0x8001B002 ||
			 ret == (int)0x80010013 ||
			 ret == (int)0x80010002 ||
			 ret == (int)0x80010016 ||
			 ret == (int)0x8001005B) {
			printf(D_000121F8, ret);
		}
	}

	return ret;
}
