/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include "zs_singleton.h"
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
class CognacParams {
public:
    CognacParams();
    virtual ~CognacParams();
    bool b4, b5, b6, b7, b8, b9, bA, bB, bC, bD;
    int numArgs;
    char **args;
    char *stdoutLog, *stderrLog;
};
int parseArgs(int, char **, CognacParams &);
extern "C" {
int PySys_SetArgv(int, char **);
_object *PyImport_ImportModule(const char *);
void PyErr_Print();
_object *PyString_FromString(const char *);
_object *PyImport_Import(_object *);
_object *PyModule_GetDict(_object *);
_object *PyDict_GetItemString(_object *, const char *);
int PyCallable_Check(_object *);
_object *PyObject_CallObject(_object *, _object *);
long PyInt_AsLong(_object *);
PyTypeObject *_PyExt_GetObjType(_object *);
int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);
extern PyTypeObject PyInt_Type;
extern const char D_003098A4[], D_003098B4[], D_00309900[], D_00309904[], D_0030990C[], D_00309914[];
extern const char fn_cognac_main[] __asm__("_ZZN6cognac11cognac_mainEiPPcE8__func__");
}
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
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
class Cache : public zs::util::Singleton<Cache> {
public:
    Cache();
    virtual ~Cache();
};
int cognac_main(int, char **);
}
ZS_SINGLETON_INSTANCE(cognac::Cache);
template <> inline void zs::util::Singleton<cognac::Cache>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

using namespace cognac;
int cognac::cognac_main(int argc, char **argv)
{
    int ret = 0;
    CognacParams params;
    parseArgs(argc, argv, params);
    PySys_SetArgv(params.numArgs, params.args);
    zs::PspZslideLog::getInstance()->log(D_003098A4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_003098B4, 0x16, fn_cognac_main, D_00309900);
    PyImport_ImportModule(D_00309904);
    PyErr_Print();
    _object *name = PyString_FromString(D_0030990C);
    _object *mod = PyImport_Import(name);
    PyErr_Print();
    if (mod) {
        _object *fn = PyDict_GetItemString(PyModule_GetDict(mod), D_00309914);
        if (fn && PyCallable_Check(fn)) {
            _object *r = PyObject_CallObject(fn, 0);
            if (r) {
                if (_PyExt_GetObjType(r) == &PyInt_Type || PyType_IsSubtype(_PyExt_GetObjType(r), &PyInt_Type))
                    ret = PyInt_AsLong(r);
                Py_DECREF(r);
            } else {
                PyErr_Print();
                ret = 1;
            }
        }
        Py_DECREF(mod);
    }
    Py_DECREF(name);
    zs::util::Singleton<Cache>::destroyInstance();
    return ret;
}


/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A3DCC\n_Z41__static_initialization_and_destruction_0ii_1A3DCC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11cognac_mainEiPPc\n_GLOBAL__I__ZN6cognac11cognac_mainEiPPc = _GLOBAL__I__ZN6cognac11cognac_mainEiPPc__asm\n"
            ".globl _GLOBAL__D__ZN6cognac11cognac_mainEiPPc\n_GLOBAL__D__ZN6cognac11cognac_mainEiPPc = _GLOBAL__D__ZN6cognac11cognac_mainEiPPc__asm\n");
}
