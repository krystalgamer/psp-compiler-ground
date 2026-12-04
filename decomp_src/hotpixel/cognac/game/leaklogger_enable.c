/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
struct _object;
class LeakLogger {
public:
    LeakLogger();
    ~LeakLogger();
    static void enable(bool);
    static int isEnabled();
    void alloc(const char *, const char *, int, const void *, int, int *);
    void pyAlloc(const void *, int);
    void setBreakAllocNum(int);
    void setPythonObjectType(const void *, const char *, _object *);
    void setPythonObjectTraceback(const void *);
    void setPythonReferenceCounterPtr(const void *, int *);
    void dealloc(const void *);
    void printLeaks(const char *);
    void reset();
    void enablePythonLog(bool);
    int isPythonLogEnabled();
    char pad[0x38];
};
LeakLogger gs_TheLeakLogger;

extern "C" void LeakLogger_Enable(int e)
{
    LeakLogger::enable(e);
}

extern "C" bool LeakLogger_IsEnabled()
{
    return LeakLogger::isEnabled();
}

extern "C" void LeakLogger_EnablePythonLog(int e)
{
    gs_TheLeakLogger.enablePythonLog(e);
}

extern "C" bool LeakLogger_IsPythonLogEnabled()
{
    return gs_TheLeakLogger.isPythonLogEnabled();
}

extern "C" void LeakLogger_Alloc(const char *a, const char *b, int c, const void *d, int e)
{
    gs_TheLeakLogger.alloc(a, b, c, d, e, 0);
}

extern "C" void LeakLogger_PyAlloc(const void *p, int n)
{
    gs_TheLeakLogger.pyAlloc(p, n);
}

extern "C" void LeakLogger_SetBreakAllocNum(int n)
{
    gs_TheLeakLogger.setBreakAllocNum(n);
}

extern "C" void LeakLogger_SetPythonObjectType(const void *p, const char *n, _object *t)
{
    gs_TheLeakLogger.setPythonObjectType(p, n, t);
}

extern "C" void LeakLogger_SetPythonObjectTraceback(const void *p)
{
    gs_TheLeakLogger.setPythonObjectTraceback(p);
}

extern "C" void LeakLogger_SetPythonReferenceCounterPtr(const void *p, int *c)
{
    gs_TheLeakLogger.setPythonReferenceCounterPtr(p, c);
}

extern "C" void LeakLogger_Dealloc(const void *p)
{
    gs_TheLeakLogger.dealloc(p);
}

extern "C" void LeakLogger_PrintLeaks()
{
    gs_TheLeakLogger.printLeaks(0);
}

extern "C" void LeakLogger_Reset()
{
    gs_TheLeakLogger.reset();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AC4A0\n_Z41__static_initialization_and_destruction_0ii_1AC4A0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_LeakLogger_Enable\n_GLOBAL__I_LeakLogger_Enable = _GLOBAL__I_gs_TheLeakLogger\n"
            ".globl _GLOBAL__D_LeakLogger_Enable\n_GLOBAL__D_LeakLogger_Enable = _GLOBAL__D_gs_TheLeakLogger\n");
}
