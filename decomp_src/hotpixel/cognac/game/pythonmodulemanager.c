/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager3getERKSs);

struct _object;
extern "C" {
_object *PyObject_GetAttrString(_object *, const char *);
int PyErr_Format(_object *, const char *, ...);
extern _object *PyExc_AttributeError;
extern const char D_0030A770[];
}
namespace cognac {
class PythonModuleManager {
public:
    _object *get(const std::string &);
    _object *getModuleAttr(const std::string &, const std::string &);
};
_object *PythonModuleManager::getModuleAttr(const std::string &mod, const std::string &attr)
{
    _object *m = get(mod);
    if (!m)
        return 0;
    _object *r = PyObject_GetAttrString(m, attr.c_str());
    if (!r) {
        PyErr_Format(PyExc_AttributeError, D_0030A770, attr.c_str(), mod.c_str());
        return 0;
    }
    return r;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager8getClassERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager8getClassERKSsS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/pythonmodulemanager", _ZN6cognac19PythonModuleManager9_getClassERKSsS2_S2_);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A8BE0\n_Z41__static_initialization_and_destruction_0ii_1A8BE0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs\n_GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs = _GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs__asm\n"
            ".globl _GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs\n_GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs = _GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs__asm\n");
}
