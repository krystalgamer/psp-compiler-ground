/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include <map>
#include <algorithm>

struct _object;
extern "C" {
_object *PyObject_GetAttrString(_object *, const char *);
int PyErr_Format(_object *, const char *, ...);
extern _object *PyExc_AttributeError;
extern const char D_0030A770[], D_0030A79C[];
int tolower(int);
}
namespace cognac {
class PythonModuleManager {
public:
    _object *get(const std::string &);
    _object *getClass(const std::string &);
    _object *getClass(const std::string &, const std::string &);
    _object *_getClass(const std::string &, const std::string &, const std::string &);
    virtual ~PythonModuleManager();
    std::map<std::string, _object *> modules;
    std::map<std::string, _object *> classes;
    _object *getModuleAttr(const std::string &, const std::string &);
};
}

typedef std::pair<const std::string, _object *> StrPair;
typedef std::_Rb_tree<std::string, StrPair, std::_Select1st<StrPair>, std::less<std::string>, std::allocator<StrPair> > StrTree;
template <> StrTree::iterator StrTree::find(const std::string &);
template <> StrTree::iterator StrTree::lower_bound(const std::string &);
template <> StrTree::iterator StrTree::insert_unique(StrTree::iterator, const StrPair &);
extern "C" _object *PyImport_ImportModule(const char *);
namespace cognac {
_object *PythonModuleManager::get(const std::string &name)
{
    std::map<std::string, _object *>::iterator it = modules.find(name);
    std::map<std::string, _object *>::iterator e = modules.end();
    if (it != e)
        return it->second;
    _object *m = PyImport_ImportModule(name.c_str());
    if (m)
        modules[name] = m;
    return m;
}
}

namespace cognac {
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

namespace cognac {
_object *PythonModuleManager::getClass(const std::string &name)
{
    std::string lower(name.size(), '\0');
    std::transform(name.begin(), name.end(), lower.begin(), tolower);
    std::string full = lower + D_0030A79C + name;
    return _getClass(full, name, lower);
}
}

namespace cognac {
_object *PythonModuleManager::getClass(const std::string &name, const std::string &module)
{
    std::string full = module + D_0030A79C + name;
    return _getClass(full, name, module);
}
}

namespace cognac {
_object *PythonModuleManager::_getClass(const std::string &full, const std::string &name, const std::string &lower)
{
    std::map<std::string, _object *>::iterator it = classes.find(full);
    std::map<std::string, _object *>::iterator e = classes.end();
    if (it != e)
        return it->second;
    _object *c = getModuleAttr(lower, name);
    if (!c)
        return 0;
    classes[full] = c;
    return c;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A8BE0\n_Z41__static_initialization_and_destruction_0ii_1A8BE0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac19PythonModuleManager3getERKSs\n"
            ".globl _GLOBAL__D__ZN6cognac19PythonModuleManager3getERKSs\n");
}
