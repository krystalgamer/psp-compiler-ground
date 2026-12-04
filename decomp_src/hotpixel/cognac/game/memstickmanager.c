/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <exception>
#include "zs_singleton.h"
extern "C" {
int sceIoClose(int);
int sceIoWrite(int, const void *, unsigned);
int sceIoRemove(const char *);
}
namespace cognac {
extern bool inMemStickManager;
class MemStickManager : public zs::util::Singleton<MemStickManager> {
public:
    MemStickManager();
    virtual ~MemStickManager();
    int init();
    int close(int);
    void erase(char *);
    int write(int, char *, int);
    bool isMemoryStickNew();
    void setMemoryStickNew(bool);
    void setMemStickCallback(bool (*)(bool));
    class MemStickException : public std::exception {
    public:
        virtual ~MemStickException() throw();
        virtual const char *what() const throw();
    };
    class MemStickExceptionOpen : public MemStickException {
    public:
        virtual ~MemStickExceptionOpen() throw();
        virtual const char *what() const throw();
    };
    class MemStickExceptionRead : public MemStickException {
    public:
        virtual ~MemStickExceptionRead() throw();
        virtual const char *what() const throw();
    };
    class MemStickExceptionWrite : public MemStickException {
    public:
        virtual ~MemStickExceptionWrite() throw();
        virtual const char *what() const throw();
    };
    class MemStickExceptionClose : public MemStickException {
    public:
        virtual ~MemStickExceptionClose() throw();
        virtual const char *what() const throw();
    };
    class MemStickExceptionErase : public MemStickException {
    public:
        virtual ~MemStickExceptionErase() throw();
        virtual const char *what() const throw();
    };
    class MemStickExceptionInvalidFlag : public MemStickException {
    public:
        virtual ~MemStickExceptionInvalidFlag() throw();
        virtual const char *what() const throw();
    };
    bool (*callback)(bool);
    bool inserted, isNew;
};
}
using namespace cognac;
namespace cognac {
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    virtual ~CallbackHandler();
};
}
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
template <> void zs::util::Singleton<cognac::CallbackHandler>::destroyInstance();

MemStickManager::MemStickManager()
{
    callback = 0;
    inserted = false;
}

MemStickManager::~MemStickManager()
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager11convertFlagEi);

int MemStickManager::init()
{
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager8shutdownEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager4openEPci);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager4readEiPPcRi);

int MemStickManager::write(int fd, char *buf, int len)
{
    if (inMemStickManager)
        return 0;
    int r = sceIoWrite(fd, buf, len);
    if (r < 0)
        throw MemStickExceptionWrite();
    return r;
}

int MemStickManager::close(int fd)
{
    if (inMemStickManager)
        return -1;
    if (sceIoClose(fd) < 0)
        throw MemStickExceptionClose();
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager5eraseEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager21isMemoryStickInsertedEv);

void MemStickManager::setMemoryStickNew(bool b)
{
    isNew = b;
}

bool MemStickManager::isMemoryStickNew()
{
    return isNew;
}

void MemStickManager::setMemStickCallback(bool (*cb)(bool))
{
    callback = cb;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager21checkMemStickCallbackEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager7listDirEPcS1_RSt4listISsSaISsEE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager9createDirEPc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _GLOBAL__I__ZN6cognac5uidCBE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _GLOBAL__D__ZN6cognac5uidCBE);

template <> void zs::util::Singleton<cognac::CallbackHandler>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZSt9transformIN9__gnu_cxx17__normal_iteratorIPcSsEES3_PFiiEET0_T_S7_S6_T1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZStplIcSt11char_traitsIcESaIcEESbIT_T0_T1_ERKS6_S8_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", func_0000157C);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZNSt4listISsSaISsEE6insertESt14_List_iteratorISsRSsPSsERKSs);
