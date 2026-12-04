/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
#include <new>
struct _object;
typedef std::pair<const std::string, _object *> StrPair;
typedef std::_Rb_tree<std::string, StrPair, std::_Select1st<StrPair>, std::less<std::string>, std::allocator<StrPair> > StrTree;
template <> void StrTree::clear();
extern "C" { extern const char D_00308CC0[], D_00308CD0[]; }
/* STAND-IN: PythonModuleManager D1/D0 via a layout-identical shadow class (vptr stores of the two vtables around the member dtors) */
struct ShBase {
    const void *vptr;
    ~ShBase() { vptr = D_00308CD0; }
};
struct ShPMM : ShBase {
    std::map<std::string, _object *> modules, classes;
    ~ShPMM() { vptr = D_00308CC0; }
};
extern void hp_pmm_d0(ShPMM *) __asm__("_ZN6cognac19PythonModuleManagerD0Ev");
void hp_pmm_d0(ShPMM *p)
{
    p->~ShPMM();
    ::operator delete(p);
}

extern void hp_pmm_d1(ShPMM *) __asm__("_ZN6cognac19PythonModuleManagerD1Ev");
void hp_pmm_d1(ShPMM *p)
{
    p->~ShPMM();
}
