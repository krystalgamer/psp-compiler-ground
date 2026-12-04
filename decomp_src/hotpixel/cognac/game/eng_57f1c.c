/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct SceIoStat;
extern "C" {
int ioc_sceKernelCreateSema(const char *, unsigned, int, int, void *) __asm__("sceKernelCreateSema");
int sceKernelDeleteSema(int);
int ioc_sceKernelWaitSema(int, int, unsigned *) __asm__("sceKernelWaitSema");
int sceKernelPollSema(int, int);
int sceKernelSignalSema(int, int);
int sceUmdGetDriveStat(void);
int sceUmdWaitDriveStat(int);
int sceUmdCancelWaitDriveStat(void);
int sceIoRead(int, void *, unsigned);
int sceIoClose(int);
int sceIoGetstat(const char *, SceIoStat *);
long long sceIoLseek(int, long long, int);
int tgIoOpen(const char *, int, int);
int printf(const char *, ...);
extern const char D_002E9024[], D_002E904C[], D_002E9070[], D_002E90B8[], D_002E90E0[], D_002E911C[], D_002E915C[], D_002E9170[], D_002E9194[], D_002E91D4[], D_002E91F8[], D_002E9210[], D_002E9224[], D_002E9248[], D_002E9288[], D_002E92B0[], D_002E92D4[];
}
extern "C" {
extern const char fn_Open[] __asm__("_ZZN8pspvideo15DvdUmdRetryOpenEPKciiE8__func__");
extern const char FN_Open[] __asm__("_ZZN8pspvideo15DvdUmdRetryOpenEPKciiE12__FUNCTION__");
extern const char fn_OpenCB[] __asm__("_ZZN8pspvideo17DvdUmdRetryOpenCBEPKciiE8__func__");
extern const char FN_OpenCB[] __asm__("_ZZN8pspvideo17DvdUmdRetryOpenCBEPKciiE12__FUNCTION__");
extern const char fn_GetStat[] __asm__("_ZZN8pspvideo18DvdUmdRetryGetStatEPKcP9SceIoStatE8__func__");
extern const char FN_GetStat[] __asm__("_ZZN8pspvideo18DvdUmdRetryGetStatEPKcP9SceIoStatE12__FUNCTION__");
extern const char fn_GetStatCB[] __asm__("_ZZN8pspvideo20DvdUmdRetryGetStatCBEPKcP9SceIoStatE8__func__");
extern const char FN_GetStatCB[] __asm__("_ZZN8pspvideo20DvdUmdRetryGetStatCBEPKcP9SceIoStatE12__FUNCTION__");
extern const char fn_Read[] __asm__("_ZZN8pspvideo15DvdUmdRetryReadEiPvjE8__func__");
extern const char FN_Read[] __asm__("_ZZN8pspvideo15DvdUmdRetryReadEiPvjE12__FUNCTION__");
extern const char fn_ReadCB[] __asm__("_ZZN8pspvideo17DvdUmdRetryReadCBEiPvjE8__func__");
extern const char FN_ReadCB[] __asm__("_ZZN8pspvideo17DvdUmdRetryReadCBEiPvjE12__FUNCTION__");
extern const char fn_ReadFile[] __asm__("_ZZN8pspvideo19DvdUmdRetryReadFileEPKcjPvE8__func__");
extern const char fn_ReadFileCB[] __asm__("_ZZN8pspvideo21DvdUmdRetryReadFileCBEPKcjPvE8__func__");
extern const char fn_ReadSector[] __asm__("_ZZN8pspvideo21DvdUmdRetryReadSectorEjjPvE8__func__");
extern const char fn_ReadSectorCB[] __asm__("_ZZN8pspvideo23DvdUmdRetryReadSectorCBEjjPvE8__func__");
}
namespace pspvideo {
extern int gDvdUmdIoSemaphoreId;
int DvdUmdIoInit();
int DvdUmdIoTerm();
int DvdUmdRetryPollSema();
int DvdUmdRetryReadFile(const char *, unsigned, void *);
int DvdUmdRetryReadFileCB(const char *, unsigned, void *);
int DvdUmdRetryReadSector(unsigned, unsigned, void *);
int DvdUmdRetryReadSectorCB(unsigned, unsigned, void *);
int DvdUmdRetryOpen(const char *, int, int);
int DvdUmdRetryOpenCB(const char *, int, int);
int DvdUmdRetryRead(int, void *, unsigned);
int DvdUmdRetryReadCB(int, void *, unsigned);
int DvdUmdRetryGetStat(const char *, SceIoStat *);
int DvdUmdRetryGetStatCB(const char *, SceIoStat *);
}
using namespace pspvideo;
static inline int DvdUmdRetryWaitSema(void)
{
    return ioc_sceKernelWaitSema(gDvdUmdIoSemaphoreId, 1, 0);
}
static inline int DvdUmdRetrySignalSema(void)
{
    return sceKernelSignalSema(gDvdUmdIoSemaphoreId, 1);
}

int pspvideo::DvdUmdIoInit()
{
    int ret = 0;
    if (gDvdUmdIoSemaphoreId >= 0)
        return 0;
    ret = ioc_sceKernelCreateSema(D_002E9024, 0, 1, 1, 0);
    if (ret < 0)
        return ret;
    gDvdUmdIoSemaphoreId = ret;
    return 0;
}

int pspvideo::DvdUmdIoTerm()
{
    if (gDvdUmdIoSemaphoreId >= 0) {
        sceUmdCancelWaitDriveStat();
        int uid = gDvdUmdIoSemaphoreId;
        gDvdUmdIoSemaphoreId = -1;
        sceKernelDeleteSema(uid);
    }
    return 0;
}

int pspvideo::DvdUmdRetryPollSema()
{
    return sceKernelPollSema(gDvdUmdIoSemaphoreId, 1);
}

int pspvideo::DvdUmdRetryReadFile(const char *filepath, unsigned filesize, void *filebuf)
{
    int ret;
    int fd;
    if (filepath == 0 || filesize == 0 || filebuf == 0)
        return 0x80010016;
    ret = DvdUmdRetryOpen(filepath, 1, 0644);
    if (ret < 0)
        return ret;
    fd = ret;
    ret = DvdUmdRetryRead(fd, filebuf, filesize);
    if (ret < 0)
        zs::PspZslideLog::getInstance()->log(D_002E904C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0xB2, fn_ReadFile, D_002E90B8, ret, 0xB2);
    sceIoClose(fd);
    return ret;
}

int pspvideo::DvdUmdRetryReadFileCB(const char *filepath, unsigned filesize, void *filebuf)
{
    int ret;
    int fd;
    if (filepath == 0 || filesize == 0 || filebuf == 0)
        return 0x80010016;
    ret = DvdUmdRetryOpenCB(filepath, 1, 0644);
    if (ret < 0)
        return ret;
    fd = ret;
    ret = DvdUmdRetryReadCB(fd, filebuf, filesize);
    if (ret < 0)
        zs::PspZslideLog::getInstance()->log(D_002E90E0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0xD7, fn_ReadFileCB, D_002E90B8, ret, 0xD7);
    sceIoClose(fd);
    return ret;
}

int pspvideo::DvdUmdRetryReadSector(unsigned lba, unsigned lbanum, void *lbabuf)
{
    int ret = 0;
    int fd;
    if (lbabuf == 0)
        return 0x80010016;
    ret = sceUmdWaitDriveStat(0x30);
    if (ret < 0)
        return ret;
    ret = DvdUmdRetryOpen(D_002E911C, 1, 0644);
    if (ret < 0)
        return ret;
    fd = ret;
    ret = DvdUmdRetryWaitSema();
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    ret = sceIoLseek(fd, (long long)lba, 1);
    if (ret < 0) {
        DvdUmdRetrySignalSema();
        sceIoClose(fd);
        return ret;
    }
    ret = DvdUmdRetryRead(fd, lbabuf, lbanum);
    if (ret < 0)
        zs::PspZslideLog::getInstance()->log(D_002E904C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x10E, fn_ReadSector, D_002E90B8, ret, 0x10E);
    DvdUmdRetrySignalSema();
    sceIoClose(fd);
    return ret;
}

int pspvideo::DvdUmdRetryReadSectorCB(unsigned lba, unsigned lbanum, void *lbabuf)
{
    int ret = 0;
    int fd;
    if (lbabuf == 0)
        return 0x80010016;
    ret = sceUmdWaitDriveStat(0x30);
    if (ret < 0)
        return ret;
    ret = DvdUmdRetryOpenCB(D_002E911C, 1, 0644);
    if (ret < 0)
        return ret;
    fd = ret;
    ret = DvdUmdRetryWaitSema();
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    ret = sceIoLseek(fd, (long long)lba, 1);
    if (ret < 0) {
        DvdUmdRetrySignalSema();
        sceIoClose(fd);
        return ret;
    }
    ret = DvdUmdRetryReadCB(fd, lbabuf, lbanum);
    if (ret < 0)
        zs::PspZslideLog::getInstance()->log(D_002E90E0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x14D, fn_ReadSectorCB, D_002E90B8, ret, 0x14D);
    DvdUmdRetrySignalSema();
    sceIoClose(fd);
    return ret;
}

int pspvideo::DvdUmdRetryOpen(const char *filepath, int flag, int mode)
{
    int ret = 0;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            printf(D_002E915C, FN_Open, 0x168);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0)
            break;
        ret = tgIoOpen(filepath, flag, mode);
        DvdUmdRetrySignalSema();
        if (ret >= 0)
            break;
        else if (ret == (int)0x8001B002 || ret == (int)0x80010013 || ret == (int)0x8001000C || ret == (int)0x80010016 || ret == (int)0x8001005B) {
            zs::PspZslideLog::getInstance()->log(D_002E9170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x183, fn_Open, D_002E9194, ret);
            *(int *)0 = 0x42;
        }
    }
    return ret;
}

int pspvideo::DvdUmdRetryOpenCB(const char *filepath, int flag, int mode)
{
    int ret = 0;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            zs::PspZslideLog::getInstance()->log(D_002E915C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x19D, fn_OpenCB, D_002E91D4, FN_OpenCB, 0x19D);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0)
            break;
        ret = tgIoOpen(filepath, flag, mode);
        DvdUmdRetrySignalSema();
        if (ret >= 0)
            break;
        else if (ret == (int)0x8001B002 || ret == (int)0x80010013 || ret == (int)0x8001000C || ret == (int)0x80010016 || ret == (int)0x8001005B) {
            zs::PspZslideLog::getInstance()->log(D_002E9170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x1BB, fn_OpenCB, D_002E9194, ret);
            *(int *)0 = 0x42;
        }
    }
    return ret;
}

int pspvideo::DvdUmdRetryRead(int fd, void *readbuf, unsigned readsize)
{
    int ret = 0;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            zs::PspZslideLog::getInstance()->log(D_002E915C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x1D7, fn_Read, D_002E91D4, FN_Read, 0x1D7);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0) {
            zs::PspZslideLog::getInstance()->log(D_002E9248, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x1E1, fn_Read, D_002E91D4, FN_Read, ret);
            break;
        }
        ret = sceIoRead(fd, readbuf, readsize);
        DvdUmdRetrySignalSema();
        if (ret >= 0)
            break;
        if (ret == (int)0x80010016 || ret == (int)0x80010013 || ret == (int)0x8001B003 || ret == (int)0x8001000E || ret == (int)0x80210002 || ret == (int)0x8001B001 || ret == (int)0x8001005B) {
            zs::PspZslideLog::getInstance()->log(D_002E9170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x1F7, fn_Read, D_002E9194, ret);
            *(int *)0 = 0x42;
        }
        zs::PspZslideLog::getInstance()->log(D_002E91F8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x1FA, fn_Read, D_002E91D4, FN_Read, ret);
        if (ret == (int)0x80010009)
            zs::PspZslideLog::getInstance()->log(D_002E9224, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x1FD, fn_Read, D_002E9210);
    }
    return ret;
}

int pspvideo::DvdUmdRetryReadCB(int fd, void *readbuf, unsigned readsize)
{
    int ret = 0;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            zs::PspZslideLog::getInstance()->log(D_002E915C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x219, fn_ReadCB, D_002E91D4, FN_ReadCB, 0x219);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0) {
                zs::PspZslideLog::getInstance()->log(D_002E9248, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x21D, fn_ReadCB, D_002E91D4, FN_ReadCB, ret);
                break;
            }
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0) {
            zs::PspZslideLog::getInstance()->log(D_002E92D4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x226, fn_ReadCB, D_002E91D4, FN_ReadCB, ret);
            break;
        }
        ret = sceIoRead(fd, readbuf, readsize);
        DvdUmdRetrySignalSema();
        if (ret >= 0)
            break;
        if (ret == (int)0x80010016 || ret == (int)0x80010013 || ret == (int)0x8001B003 || ret == (int)0x8001000E || ret == (int)0x80210002 || ret == (int)0x8001B001 || ret == (int)0x8001005B) {
            zs::PspZslideLog::getInstance()->log(D_002E92B0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x23B, fn_ReadCB, D_002E9194, ret);
            *(int *)0 = 0x42;
        }
        zs::PspZslideLog::getInstance()->log(D_002E91F8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x23E, fn_ReadCB, D_002E91D4, FN_ReadCB, ret);
        if (ret == (int)0x80010009)
            zs::PspZslideLog::getInstance()->log(D_002E9288, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x241, fn_ReadCB, D_002E9210);
    }
    return ret;
}

int pspvideo::DvdUmdRetryGetStat(const char *filepath, SceIoStat *stbuf)
{
    int ret = 0;
    if (filepath == 0 || stbuf == 0)
        return 0x80010016;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            zs::PspZslideLog::getInstance()->log(D_002E915C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x25B, fn_GetStat, D_002E91D4, FN_GetStat, 0x25B);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0)
            break;
        ret = sceIoGetstat(filepath, stbuf);
        DvdUmdRetrySignalSema();
        if (ret >= 0)
            break;
        else if (ret == (int)0x8001B002 || ret == (int)0x80010013 || ret == (int)0x80010002 || ret == (int)0x80010016 || ret == (int)0x8001005B) {
            zs::PspZslideLog::getInstance()->log(D_002E9170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x275, fn_GetStat, D_002E9194, ret);
            *(int *)0 = 0x42;
        }
    }
    return ret;
}

int pspvideo::DvdUmdRetryGetStatCB(const char *filepath, SceIoStat *stbuf)
{
    int ret = 0;
    if (filepath == 0 || stbuf == 0)
        return 0x80010016;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            zs::PspZslideLog::getInstance()->log(D_002E915C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9070, 0x28E, fn_GetStatCB, D_002E91D4, FN_GetStatCB, 0x28E);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0)
            break;
        ret = sceIoGetstat(filepath, stbuf);
        DvdUmdRetrySignalSema();
        if (ret >= 0)
            break;
        else if (ret == (int)0x8001B002 || ret == (int)0x80010013 || ret == (int)0x80010002 || ret == (int)0x80010016 || ret == (int)0x8001005B) {
            zs::PspZslideLog::getInstance()->log(D_002E9170, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9070, 0x2A9, fn_GetStatCB, D_002E9194, ret);
            *(int *)0 = 0x42;
        }
    }
    return ret;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_57F1C\n_Z41__static_initialization_and_destruction_0ii_57F1C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN8pspvideo12DvdUmdIoInitEv\n"
            ".globl _GLOBAL__D__ZN8pspvideo12DvdUmdIoInitEv\n");
}
