/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <exception>
#include <list>
#include <string>
#include <algorithm>
#include "zs_singleton.h"
extern "C" {
int sceIoClose(int);
int sceIoWrite(int, const void *, unsigned);
int sceIoRemove(const char *);
int sceIoMkdir(const char *, int);
int sceIoOpen(const char *, int, int);
int sceIoRead(int, void *, unsigned);
long long sceIoLseek(int, long long, int);
extern const char D_002DE764[], D_002DE784[], D_002DE794[];
extern const char ms_shutdown_func[] __asm__("_ZZN6cognac15MemStickManager8shutdownEvE8__func__");
}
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
extern bool inMemStickManager;
extern int uidCB;
class MemStickManager : public zs::util::Singleton<MemStickManager> {
public:
    MemStickManager();
    virtual ~MemStickManager();
    int init();
    bool isMemoryStickInserted();
    bool checkMemStickCallback();
    int close(int);
    int erase(char *);
    int open(char *, int);
    int convertFlag(int);
    int read(int, char **, int &);
    int createDir(char *);
    int shutdown();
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
    class MemStickExceptionCreatDir : public MemStickException {
    public:
        virtual ~MemStickExceptionCreatDir() throw();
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
    CallbackHandler();
    virtual ~CallbackHandler();
    bool isMemoryStickInserted();
    char pad[0x28];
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

int MemStickManager::shutdown()
{
    if (uidCB < 0) {
        zs::PspZslideLog::getInstance()->log(D_002DE764, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DE794, 0x55, ms_shutdown_func, D_002DE784);
        return -1;
    }
    return 0;
}

int MemStickManager::open(char *path, int flags)
{
    if (inMemStickManager)
        return -1;
    int fd = sceIoOpen(path, convertFlag(flags), 0x1FF);
    if (fd < 0)
        throw MemStickExceptionOpen();
    return fd;
}

int MemStickManager::read(int fd, char **buf, int &size)
{
    if (inMemStickManager)
        return -1;
    if (size == -1) {
        sceIoLseek(fd, 0, 0);
        size = sceIoLseek(fd, 0, 2);
        sceIoLseek(fd, 0, 0);
    }
    *buf = new char[size];
    int r = sceIoRead(fd, *buf, size);
    if (r < 0)
        throw MemStickExceptionRead();
    return r;
}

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

int MemStickManager::erase(char *path)
{
    int r = sceIoRemove(path);
    if (r < 0)
        throw MemStickExceptionErase();
    return r;
}

bool MemStickManager::isMemoryStickInserted()
{
    return CallbackHandler::getInstance()->isMemoryStickInserted();
}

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

bool MemStickManager::checkMemStickCallback()
{
    bool ret = true;
    if (isMemoryStickInserted() != inserted) {
        if (callback) {
            inserted = isMemoryStickInserted();
            ret = callback(inserted);
        }
    }
    return ret;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/memstickmanager", _ZN6cognac15MemStickManager7listDirEPcS1_RSt4listISsSaISsEE);

int MemStickManager::createDir(char *path)
{
    int r = sceIoMkdir(path, 0);
    if (r < 0)
        throw MemStickExceptionCreatDir();
    return r;
}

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

typedef __gnu_cxx::__normal_iterator<char *, std::string> StrIter;
namespace std {
template <> StrIter transform<StrIter, StrIter, int (*)(int)>(StrIter first, StrIter last, StrIter result, int (*op)(int))
{
    for (; first != last; ++first, ++result)
        *result = op(*first);
    return result;
}
}

namespace std {
template <> string operator+<char, char_traits<char>, allocator<char> >(const string &lhs, const string &rhs)
{
    string str(lhs);
    str.append(rhs);
    return str;
}
}

typedef std::list<std::string> StrList;
template <> StrList::iterator StrList::insert(StrList::iterator __position, const std::string &__x)
{
    _Node *__tmp = _M_create_node(__x);
    __tmp->_M_next = __position._M_node;
    __tmp->_M_prev = __position._M_node->_M_prev;
    __position._M_node->_M_prev->_M_next = __tmp;
    __position._M_node->_M_prev = __tmp;
    return __tmp;
}
