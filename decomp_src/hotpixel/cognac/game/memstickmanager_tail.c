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
