/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>

#include "zs_singleton.h"
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class PowerLocker {
public:
    PowerLocker();
    ~PowerLocker();
    char pad[16];
};
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    enum IoMode { IO_DEFAULT = 0 };
    PspUmdManager();
    virtual ~PspUmdManager();
    void shutdown();
    void deactivateUmd();
    void setCwdForThisThread();
    bool initUmd();
    void init();
    enum DriveState { DRIVE_0, DRIVE_1, DRIVE_2, DRIVE_3 };
    void waitForDriveState(DriveState) const;
    void setIoMode(IoMode);
    int getDataSource() const;
    bool isInitialized() const;
private:
    IoMode ioMode;
    int dataSource;
    bool initialized;
    bool flagD;
};
}
extern "C" {
int sceUmdDeactivate(int, const char *);
int sceUmdActivate(int, const char *);
int sceUmdCheckMedium();
int sceUmdWaitDriveStat(int);
int sceIoChdir(const char *);
void tgIoClearCache(int);
int tgIoFillCache(const char *, int, int);
extern int theCache;
extern const char D_002E9C10[], D_002E9C14[], D_002E9C44[], D_002E9C94[], D_002E9CC0[], D_002E9CC8[], D_002E9D04[], D_002E9D18[], D_002E9D1C[], D_002E9D44[], D_002E9D6C[], D_002E9D7C[], D_002E9D94[], D_002E9DBC[];
extern const char D_002E9E00[], D_002E9E24[], D_002E9E3C[], D_002E9E64[], D_002E9E6C[], D_002E9E90[], D_002E9EB0[], D_002E9EC8[], D_002E9F0C[], D_002E9F3C[], D_002E9F64[], D_002E9F98[], D_002E9FC8[], D_002E9FF8[], D_002EA024[], D_002EA054[], D_002EA08C[], D_002EA0A0[];
extern const char fn_deactivate[] __asm__("_ZZN6cognac13PspUmdManager13deactivateUmdEvE8__func__");
extern const char fn_setCwd[] __asm__("_ZZN6cognac13PspUmdManager19setCwdForThisThreadEvE8__func__");
extern const char fn_init[] __asm__("_ZZN6cognac13PspUmdManager4initEvE8__func__");
extern const char fn_initUmd[] __asm__("_ZZN6cognac13PspUmdManager7initUmdEvE8__func__");
extern const char fn_wait[] __asm__("_ZZNK6cognac13PspUmdManager17waitForDriveStateENS0_10DriveStateEE8__func__");
}
extern template class zs::util::Singleton<cognac::PspUmdManager>;
using namespace cognac;

namespace cognac {
PspUmdManager::PspUmdManager() : ioMode(IO_DEFAULT), dataSource(0), initialized(false), flagD(false)
{
}
}

namespace cognac {
PspUmdManager::~PspUmdManager()
{
    if (initialized)
        shutdown();
}
}

namespace cognac {
void PspUmdManager::setIoMode(IoMode m)
{
    ioMode = m;
}
}

namespace cognac {
int PspUmdManager::getDataSource() const
{
    return dataSource;
}
}

namespace cognac {
void PspUmdManager::init()
{
    PowerLocker locker;
    if ((unsigned)ioMode < 2) {
        bool ok = initUmd();
        if (ok) {
            initialized = true;
            dataSource = 1;
        } else {
            if (ioMode == 1) {
                zs::PspZslideLog::getInstance()->log(D_002E9C14, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0x3E, fn_init, D_002E9C94);
                *(int *)(long)ok = 0x42;
            }
            initialized = true;
            dataSource = 2;
        }
    }
    setCwdForThisThread();
    tgIoClearCache(0);
    theCache = tgIoFillCache(D_002E9C10, 0, 1);
}
}

namespace cognac {
void PspUmdManager::setCwdForThisThread()
{
    if (dataSource == 1) {
        int r = sceIoChdir(D_002E9D7C);
        if (r < 0)
            zs::PspZslideLog::getInstance()->log(D_002E9DBC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0x60, fn_setCwd, D_002E9D6C, r);
        else
            zs::PspZslideLog::getInstance()->log(D_002E9D94, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0x64, fn_setCwd, D_002E9D18);
    } else if (dataSource == 2) {
        int r = sceIoChdir(D_002E9CC0);
        if (r < 0)
            zs::PspZslideLog::getInstance()->log(D_002E9D44, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0x6E, fn_setCwd, D_002E9D6C, r);
        else
            zs::PspZslideLog::getInstance()->log(D_002E9D1C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0x72, fn_setCwd, D_002E9D18);
    } else
        zs::PspZslideLog::getInstance()->log(D_002E9CC8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0x79, fn_setCwd, D_002E9D04);
}
}

namespace cognac {
bool PspUmdManager::initUmd()
{
    if (sceUmdCheckMedium() == 0) {
        if (ioMode == 1) {
            zs::PspZslideLog::getInstance()->log(D_002E9E24, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0x85, fn_initUmd, D_002E9D18);
            if (sceUmdWaitDriveStat(2) < 0) {
                zs::PspZslideLog::getInstance()->log(D_002E9EC8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0x88, fn_initUmd, D_002E9D6C);
                return false;
            }
        } else {
            zs::PspZslideLog::getInstance()->log(D_002E9E00, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0x8E, fn_initUmd, D_002E9D18);
            return false;
        }
    }
    zs::PspZslideLog::getInstance()->log(D_002E9E3C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0x93, fn_initUmd, D_002E9D18);
    if (sceUmdActivate(1, D_002E9E64) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E9EB0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0x96, fn_initUmd, D_002E9D04);
        return false;
    }
    flagD = true;
    zs::PspZslideLog::getInstance()->log(D_002E9E6C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0x9D, fn_initUmd, D_002E9D18);
    if (sceUmdWaitDriveStat(0x20) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002E9E90, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0xA0, fn_initUmd, D_002E9D6C);
        return false;
    }
    return true;
}
}

namespace cognac {
void PspUmdManager::waitForDriveState(DriveState state) const
{
    if (!flagD)
        return;
    switch (state) {
    case 0:
        zs::PspZslideLog::getInstance()->log(D_002E9FC8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xB0, fn_wait, D_002E9D18);
        sceUmdWaitDriveStat(1);
        zs::PspZslideLog::getInstance()->log(D_002E9FF8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xB2, fn_wait, D_002E9D18);
        break;
    case 1:
        zs::PspZslideLog::getInstance()->log(D_002EA024, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xB8, fn_wait, D_002E9D18);
        sceUmdWaitDriveStat(2);
        zs::PspZslideLog::getInstance()->log(D_002EA054, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xBA, fn_wait, D_002E9D18);
        break;
    case 2:
        zs::PspZslideLog::getInstance()->log(D_002E9F64, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xC0, fn_wait, D_002E9D18);
        sceUmdWaitDriveStat(4);
        zs::PspZslideLog::getInstance()->log(D_002E9F98, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xC2, fn_wait, D_002E9D18);
        break;
    case 3:
        zs::PspZslideLog::getInstance()->log(D_002E9F0C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xC8, fn_wait, D_002E9D18);
        sceUmdWaitDriveStat(32);
        zs::PspZslideLog::getInstance()->log(D_002E9F3C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xCA, fn_wait, D_002E9D18);
        break;
    }
}
}

namespace cognac {
bool PspUmdManager::isInitialized() const
{
    return initialized;
}
}

namespace cognac {
void PspUmdManager::deactivateUmd()
{
    zs::PspZslideLog::getInstance()->log(D_002EA08C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002E9C44, 0xD9, fn_deactivate, D_002E9D18);
    if (sceUmdDeactivate(2, D_002E9E64) < 0) {
        zs::PspZslideLog::getInstance()->log(D_002EA0A0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E9C44, 0xDD, fn_deactivate, D_002E9D04);
        return;
    }
    flagD = false;
}
}

namespace cognac {
void PspUmdManager::shutdown()
{
    if (initialized && flagD)
        deactivateUmd();
    tgIoClearCache(0);
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_5DF80\n_Z41__static_initialization_and_destruction_0ii_5DF80 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_theCache\n_GLOBAL__I_theCache = _GLOBAL__I__ZN6cognac13PspUmdManagerC2Ev\n"
            ".globl _GLOBAL__D_theCache\n_GLOBAL__D_theCache = _GLOBAL__D__ZN6cognac13PspUmdManagerC2Ev\n");
}
