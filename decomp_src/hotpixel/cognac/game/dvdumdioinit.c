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
extern "C" {
extern int gDvdUmdIoSemaphoreId;
int ioc_sceKernelCreateSema(const char *, unsigned, int, int, void *) __asm__("sceKernelCreateSema");
int sceKernelDeleteSema(int);
int ioc_sceKernelWaitSema(int, int, unsigned *) __asm__("sceKernelWaitSema");
int sceKernelSignalSema(int, int);
int sceUmdGetDriveStat(void);
int sceUmdWaitDriveStat(int);
int sceUmdCancelWaitDriveStat(void);
int sceIoOpen(const char *, int, int);
int sceIoRead(int, void *, unsigned);
int tgIoOpen(const char *, int, int);
extern const char D_002EA5A4[], D_002EA5D8[], D_002EA628[], D_002EA62C[], D_002EA660[];
extern const char open_func[] __asm__("_ZZ15DvdUmdRetryOpenE8__func__");
extern const char open_FUNCTION[] __asm__("_ZZ15DvdUmdRetryOpenE12__FUNCTION__");
extern const char read_func[] __asm__("_ZZ15DvdUmdRetryReadE8__func__");
extern const char read_FUNCTION[] __asm__("_ZZ15DvdUmdRetryReadE12__FUNCTION__");
int DvdUmdIoInit(void);
int DvdUmdIoTerm(void);
int DvdUmdRetryOpen(const char *, int, int);
int DvdUmdRetryRead(int, unsigned char *, unsigned);
int DvdUmdReadNoRetry(int, unsigned char *, unsigned);
}
#define ZLOG(fmt, line, fn, ffn, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA5D8, line, fn, D_002EA628, ffn, ##__VA_ARGS__)
static inline int DvdUmdRetryWaitSema(void)
{
    return ioc_sceKernelWaitSema(gDvdUmdIoSemaphoreId, 1, 0);
}
static inline int DvdUmdRetrySignalSema(void)
{
    return sceKernelSignalSema(gDvdUmdIoSemaphoreId, 1);
}

extern "C" int DvdUmdIoInit(void)
{
    int ret = 0;
    if (gDvdUmdIoSemaphoreId >= 0)
        return 0;
    ret = ioc_sceKernelCreateSema(D_002EA5A4, 0, 1, 1, 0);
    if (ret < 0)
        return ret;
    gDvdUmdIoSemaphoreId = ret;
    return 0;
}

extern "C" int DvdUmdIoTerm(void)
{
    if (gDvdUmdIoSemaphoreId >= 0) {
        sceUmdCancelWaitDriveStat();
        ioc_sceKernelWaitSema(gDvdUmdIoSemaphoreId, 1, 0);
        int uid = gDvdUmdIoSemaphoreId;
        gDvdUmdIoSemaphoreId = -1;
        sceKernelDeleteSema(uid);
    }
    return 0;
}

extern "C" int DvdUmdRetryOpen(const char *filepath, int flag, int mode)
{
    int ret = 0;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            ZLOG(D_002EA62C, 0x95, open_func, open_FUNCTION, 0x95);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0)
            break;
        ret = tgIoOpen(filepath, flag, mode);
        DvdUmdRetrySignalSema();
        if (ret >= 0 || ret == (int)0x8001B002 || ret == (int)0x80010013 || ret == (int)0x80010002 || ret == (int)0x8001000C || ret == (int)0x80010016 || ret == (int)0x8001005B)
            break;
    }
    return ret;
}

extern "C" int DvdUmdRetryRead(int fd, unsigned char *readbuf, unsigned readsize)
{
    int ret = 0;
    for (;;) {
        if (!(sceUmdGetDriveStat() & 0x20)) {
            ZLOG(D_002EA62C, 0xDD, read_func, read_FUNCTION, 0xDD);
            ret = sceUmdWaitDriveStat(0x20);
            if (ret < 0)
                break;
        }
        ret = DvdUmdRetryWaitSema();
        if (ret < 0)
            break;
        ret = sceIoRead(fd, readbuf, readsize);
        DvdUmdRetrySignalSema();
        if (ret >= 0 || ret == (int)0x80010009 || ret == (int)0x80010016 || ret == (int)0x80010013 || ret == (int)0x8001B003 || ret == (int)0x8001000E || ret == (int)0x80210002 || ret == (int)0x8001B001 || ret == (int)0x8001005B)
            break;
        ZLOG(D_002EA660, 0xFD, read_func, read_FUNCTION, ret);
        if (ret == (int)0x80210003 || ret == (int)0x80210001 || (sceUmdGetDriveStat() & 1)) {
            ZLOG(D_002EA62C, 0x103, read_func, read_FUNCTION, 0x103);
            ret = sceUmdWaitDriveStat(2);
            if (ret < 0)
                break;
        }
        ret = sceUmdWaitDriveStat(0x20);
        if (ret < 0)
            break;
    }
    return ret;
}

extern "C" int DvdUmdReadNoRetry(int fd, unsigned char *buf, unsigned n)
{
    if (sceUmdGetDriveStat() & 0x20)
        return sceIoRead(fd, buf, n);
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_601D4\n_Z41__static_initialization_and_destruction_0ii_601D4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_DvdUmdIoInit\n"
            ".globl _GLOBAL__D_DvdUmdIoInit\n");
}
