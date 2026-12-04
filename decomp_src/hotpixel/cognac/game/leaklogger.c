/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
extern "C" unsigned strlen(const char *);
namespace cognac {
class LockObject {
public:
    virtual void lock();
    virtual void unlock();
};
class PspMutex : public LockObject {
public:
    virtual void lock();
    virtual void unlock();
    void create();
    char pad[0xc];
};
}
extern bool gs_bLeakLoggerEnabled, gs_bLeakLoggerReady, gs_bLeakLoggerMutexCreated;
extern cognac::PspMutex gs_LeakLoggerMutex;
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
extern bool gs_bCalledFromLeakLoggerInternalFunction;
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
        char pad0c[0x14];
        int *refCountPtr;
    };
    std::map<unsigned, LogEntry *> hashMap;
    LogEntry *getEntryFromHashMap(unsigned);
    void setPythonObjectTraceback(const void *);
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
    char pad0[0x28 - sizeof(std::map<unsigned, LogEntry *>)];
    int allocCount;
    int breakAllocNum;
    int objectsNum;
    bool pythonLog;
};
typedef std::pair<const unsigned, LeakLogger::LogEntry *> HashPair;
typedef std::_Rb_tree<unsigned, HashPair, std::_Select1st<HashPair>, std::less<unsigned>, std::allocator<HashPair> > HashTree;
extern std::pair<HashTree::iterator, bool> hashInsert(void *, const HashPair &) __asm__("_ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE13insert_uniqueERKS5_");
extern HashTree::iterator hashFind(void *, const unsigned &) throw() __asm__("_ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE4findERS1_");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _Z41__static_initialization_and_destruction_0ii_1CA6BC);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLoggerC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLoggerC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLoggerD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLoggerD1Ev);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger25setPythonTracebackInEntryEPNS_8LogEntryE);
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger19setPythonObjectTypeEPKvPKcP7_object);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger12getTypeStatsERKSsRiS2_S2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger7deallocEPKv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _Z24sortedEntriesCmpFunctionPN10LeakLogger8LogEntryES1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger10printLeaksEPKc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger19getEntryFromHashMapEj);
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZN10LeakLogger5resetEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _GLOBAL__I_gs_LeakLoggerMutex);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _GLOBAL__D_gs_LeakLoggerMutex);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE8_M_eraseEPSt13_Rb_tree_nodeIS5_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt8_Rb_treeISsSsSt9_IdentityISsESt4lessISsESaISsEE8_M_eraseEPSt13_Rb_tree_nodeISsE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt6vectorIPN10LeakLogger8LogEntryESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt8_Rb_treeISsSsSt9_IdentityISsESt4lessISsESaISsEE13insert_uniqueERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZSt16__introsort_loopIN9__gnu_cxx17__normal_iteratorIPPN10LeakLogger8LogEntryESt6vectorIS4_SaIS4_EEEEiPFbS4_S4_EEvT_SC_T0_T1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt8_Rb_treeIjSt4pairIKjPN10LeakLogger8LogEntryEESt10_Select1stIS5_ESt4lessIjESaIS5_EE13insert_uniqueERKS5_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/leaklogger", _ZNSt6vectorIPN10LeakLogger8LogEntryESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_);
