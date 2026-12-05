/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct _object;
#include <map>
#include <set>
#include <string>
#include <vector>
extern "C" unsigned strlen(const char *);
namespace cognac {
class LockObject {
public:
    virtual ~LockObject() {}
    virtual void lock() = 0;
    virtual void unlock() = 0;
};
class PspMutex : public LockObject {
public:
    PspMutex(const std::string &, bool, bool);
    virtual ~PspMutex();
    void create();
    void release();
    virtual void lock();
    virtual void unlock();
    char pad[0xc];
};
}
bool gs_bLeakLoggerEnabled, gs_bLeakLoggerReady;
bool gs_bCalledFromLeakLoggerInternalFunction;
cognac::PspMutex gs_LeakLoggerMutex("LeakLogger Mutex", false, true);
bool gs_bLeakLoggerMutexCreated;
struct LeakLoggerGuard {
    LeakLoggerGuard()
    {
        if (!gs_bLeakLoggerMutexCreated && gs_bLeakLoggerEnabled) {
            gs_bLeakLoggerMutexCreated = true;
            gs_LeakLoggerMutex.create();
        }
        if (gs_bLeakLoggerMutexCreated)
            gs_LeakLoggerMutex.lock();
    }
    ~LeakLoggerGuard()
    {
        if (gs_bLeakLoggerMutexCreated)
            gs_LeakLoggerMutex.unlock();
    }
};
extern "C" const char D_00312110[], D_003124F4[], D_00312130[], D_00312170[];
extern "C" const char fn_addEntry[] __asm__("_ZZN10LeakLogger19addEntryIntoHashMapEjPNS_8LogEntryEE8__func__");
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
struct PyStr { char pad[0x14]; char sval[1]; };
struct PyCode { char pad[0x30]; PyStr *co_filename; PyStr *co_name; };
struct PyFrame { char pad[0x10]; PyCode *f_code; char pad2[0x2c]; int f_lineno; };
struct PyTState { char pad[8]; PyFrame *frame; };
extern PyTState *_PyThreadState_Current;
class LeakLogger {
public:
    struct LogEntry {
        std::string container, caller;
        int line;
        int f0c, f10;
        std::string s14;
        int size, f1c;
        int *refCountPtr;
        int f24, f28, f2c;
    };
    std::map<unsigned, LogEntry *> hashMap;
    std::vector<LogEntry *> v0c;
    std::set<std::string> s18;
    LeakLogger();
    ~LeakLogger();
    void reset();
    LogEntry *getEntryFromHashMap(unsigned);
    void getTypeStats(const std::string &, int &, int &, int &);
    void setPythonObjectTraceback(const void *);
    void setPythonObjectType(const void *, const char *, _object *);
    void setPythonTracebackInEntry(LogEntry *);
    void setBreakAllocNum(int);
    void setPythonReferenceCounterPtr(const void *, int *);
    LogEntry *alloc(const char *, const char *, int, const void *, int, int *);
    void pyAlloc(const void *, int);
    void removeEntryFromHashMap(unsigned);
    void addEntryIntoHashMap(unsigned, LogEntry *);
    void setAllocLineNum(const void *, int);
    void setAllocContainerName(const void *, const char *);
    void setAllocCallerName(const void *, const char *);
    static bool isReady();
    static bool isEnabled();
    static void enable(bool);
    bool isPythonLogEnabled();
    void enablePythonLog(bool);
    int getAllocCount() const;
    int getAllocatedObjectsNum() const;
    int f24;
    int allocCount;
    int breakAllocNum;
    int objectsNum;
    bool pythonLog;
};
typedef std::pair<const unsigned, LeakLogger::LogEntry *> HashPair;
typedef std::_Rb_tree<unsigned, HashPair, std::_Select1st<HashPair>, std::less<unsigned>, std::allocator<HashPair> > HashTree;
extern std::pair<HashTree::iterator, bool> hashInsert(void *, const HashPair &) __asm__("_ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE13insert_uniqueERKS5_");
extern HashTree::iterator hashFind(void *, const unsigned &) throw() __asm__("_ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE4findERS1_");

LeakLogger::LeakLogger() : allocCount(0), breakAllocNum(-1), objectsNum(0), pythonLog(false)
{
    LeakLoggerGuard g;
    gs_bLeakLoggerReady = true;
    f24 = 0;
}

LeakLogger::~LeakLogger()
{
    LeakLoggerGuard g;
    gs_bLeakLoggerReady = false;
    reset();
}

void LeakLogger::setBreakAllocNum(int n)
{
    LeakLoggerGuard g;
    if (!gs_bCalledFromLeakLoggerInternalFunction && gs_bLeakLoggerEnabled) {
        breakAllocNum = n;
        gs_bCalledFromLeakLoggerInternalFunction = false;
    }
}

void LeakLogger::enable(bool e)
{
    LeakLoggerGuard g;
    gs_bLeakLoggerEnabled = e;
}

bool LeakLogger::isEnabled()
{
    LeakLoggerGuard g;
    return gs_bLeakLoggerEnabled;
}

void LeakLogger::enablePythonLog(bool e)
{
    LeakLoggerGuard g;
    pythonLog = e;
}

bool LeakLogger::isPythonLogEnabled()
{
    LeakLoggerGuard g;
    return pythonLog;
}

bool LeakLogger::isReady()
{
    LeakLoggerGuard g;
    return gs_bLeakLoggerReady;
}

int LeakLogger::getAllocCount() const
{
    LeakLoggerGuard g;
    return allocCount;
}

int LeakLogger::getAllocatedObjectsNum() const
{
    LeakLoggerGuard g;
    return objectsNum;
}

void LeakLogger::setAllocContainerName(const void *addr, const char *name)
{
    LeakLoggerGuard g;
    LogEntry *e = getEntryFromHashMap((unsigned)addr);
    if (e)
        e->container = name;
}

void LeakLogger::setAllocCallerName(const void *addr, const char *name)
{
    LeakLoggerGuard g;
    LogEntry *e = getEntryFromHashMap((unsigned)addr);
    if (e)
        e->caller = name;
}

void LeakLogger::setAllocLineNum(const void *addr, int line)
{
    LeakLoggerGuard g;
    LogEntry *e = getEntryFromHashMap((unsigned)addr);
    if (e)
        e->line = line;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger5allocEPKcS1_iPKviPi);

void LeakLogger::setPythonObjectTraceback(const void *obj)
{
    LeakLoggerGuard g;
    if (!gs_bCalledFromLeakLoggerInternalFunction && gs_bLeakLoggerEnabled) {
        gs_bCalledFromLeakLoggerInternalFunction = true;
        LogEntry *e = getEntryFromHashMap((unsigned)obj);
        if (e)
            setPythonTracebackInEntry(e);
        gs_bCalledFromLeakLoggerInternalFunction = false;
    }
}

void LeakLogger::pyAlloc(const void *obj, int size)
{
    LeakLoggerGuard g;
    if (pythonLog) {
        LogEntry *e = alloc(D_00312110, D_00312110, 0, obj, size, 0);
        setPythonTracebackInEntry(e);
    }
}

void LeakLogger::setPythonTracebackInEntry(LogEntry *e)
{
    LeakLoggerGuard g;
    if (!gs_bCalledFromLeakLoggerInternalFunction && gs_bLeakLoggerEnabled) {
        gs_bCalledFromLeakLoggerInternalFunction = true;
        if (pythonLog) {
            PyTState *ts = _PyThreadState_Current;
            if (ts && ts->frame) {
                PyFrame *f = ts->frame;
                e->container = f->f_code->co_filename->sval;
                e->caller = f->f_code->co_name->sval;
                e->line = f->f_lineno;
            }
        }
        gs_bCalledFromLeakLoggerInternalFunction = false;
    }
}
void LeakLogger::setPythonObjectType(const void *addr, const char *type, _object *obj)
{
    LeakLoggerGuard g;
    if (!gs_bCalledFromLeakLoggerInternalFunction && gs_bLeakLoggerEnabled) {
        gs_bCalledFromLeakLoggerInternalFunction = true;
        if (pythonLog) {
            LogEntry *e = getEntryFromHashMap((unsigned)addr);
            if (e) {
                e->s14 = type;
                s18.insert(type);
            }
        }
        gs_bCalledFromLeakLoggerInternalFunction = false;
    }
}

void LeakLogger::setPythonReferenceCounterPtr(const void *obj, int *p)
{
    LeakLoggerGuard g;
    if (!gs_bCalledFromLeakLoggerInternalFunction && gs_bLeakLoggerEnabled) {
        gs_bCalledFromLeakLoggerInternalFunction = true;
        LogEntry *e = getEntryFromHashMap((unsigned)obj);
        if (e)
            e->refCountPtr = p;
        gs_bCalledFromLeakLoggerInternalFunction = false;
    }
}

void LeakLogger::getTypeStats(const std::string &type, int &count, int &size, int &refs)
{
    LeakLoggerGuard g;
    count = 0;
    size = 0;
    refs = 0;
    for (unsigned i = 0; i < v0c.size(); i++) {
        LogEntry *e = v0c[i];
        if (e && e->s14 == type) {
            count++;
            size += e->size;
            if (e->refCountPtr)
                refs += *e->refCountPtr;
        }
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger7deallocEPKv);

bool sortedEntriesCmpFunction(LeakLogger::LogEntry *a, LeakLogger::LogEntry *b)
{
    LeakLoggerGuard g;
    if (a && b) {
        if (a->container != b->container)
            return a->container > b->container;
        if (a->caller != b->caller)
            return a->caller > b->caller;
        if (a->line != b->line)
            return a->line > b->line;
        if (a->size != b->size)
            return a->size > b->size;
        return a->f2c > b->f2c;
    }
    return a > b;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger10printLeaksEPKc);

LeakLogger::LogEntry *LeakLogger::getEntryFromHashMap(unsigned key)
{
    LeakLoggerGuard g;
    const unsigned &k = key; /* STAND-IN: reference alias reproduces the original argument setup order */
    HashTree::iterator it = hashFind(this, k);
    if (it == hashMap.end())
        return 0;
    return it->second;
}
void LeakLogger::addEntryIntoHashMap(unsigned key, LogEntry *e)
{
    LeakLoggerGuard g;
    if (e && key) {
        if (getEntryFromHashMap(key))
            zs::PspZslideLog::getInstance()->log(D_003124F4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00312130, 0x2F0, fn_addEntry, D_00312170, key);
        else
            hashInsert(this, HashPair(key, e));
    }
}

void LeakLogger::removeEntryFromHashMap(unsigned key)
{
    LeakLoggerGuard g;
    HashTree::iterator it = hashFind(this, key);
    if (it != hashMap.end())
        hashMap.erase(it);
}

void LeakLogger::reset()
{
    LeakLoggerGuard g;
    if (!gs_bCalledFromLeakLoggerInternalFunction) {
        gs_bCalledFromLeakLoggerInternalFunction = true;
        for (unsigned i = 0; i < v0c.size(); i++) {
            LogEntry *e = v0c[i];
            if (e)
                delete e;
        }
        v0c.erase(v0c.begin(), v0c.end());
        s18.clear();
        hashMap.clear();
        gs_bCalledFromLeakLoggerInternalFunction = false;
    }
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1CA6BC\n_Z41__static_initialization_and_destruction_0ii_1CA6BC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_gs_LeakLoggerMutex\n_GLOBAL__I_gs_LeakLoggerMutex = _GLOBAL__I_gs_bLeakLoggerEnabled\n"
            ".globl _GLOBAL__D_gs_LeakLoggerMutex\n_GLOBAL__D_gs_LeakLoggerMutex = _GLOBAL__D_gs_bLeakLoggerEnabled\n");
}
