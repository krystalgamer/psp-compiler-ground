/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"

namespace cognac {
class PspUmdManager {
public:
    enum IoMode { IO_DEFAULT = 0 };
    virtual ~PspUmdManager();
    void setIoMode(IoMode);
    int getDataSource() const;
    bool isInitialized() const;
private:
    IoMode ioMode;
    int dataSource;
    bool initialized;
};
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _Z41__static_initialization_and_destruction_0ii_5DF80);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManagerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManagerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManagerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManagerD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManagerD0Ev);

namespace cognac {
void PspUmdManager::setIoMode(IoMode m)
{
    ioMode = m;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZNK6cognac13PspUmdManager13getDataSourceEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManager4initEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManager19setCwdForThisThreadEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManager7initUmdEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZNK6cognac13PspUmdManager17waitForDriveStateENS0_10DriveStateE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZNK6cognac13PspUmdManager13isInitializedEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManager13deactivateUmdEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _ZN6cognac13PspUmdManager8shutdownEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _GLOBAL__I_theCache);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pspumdmanager", _GLOBAL__D_theCache);
