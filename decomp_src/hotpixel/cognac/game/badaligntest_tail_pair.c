/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
class InteractiveMenuImpl;
typedef std::pair<void (InteractiveMenuImpl::*)(), std::string> MenuAction;
typedef std::pair<const std::string, MenuAction> MenuPair;
/* STAND-IN: the implicit ~pair is emitted once out of line: a layout-identical shadow struct's implicit dtor is inlined into this asm-named free function */
struct ShadowPair {
    const std::string first;
    MenuAction second;
};
extern void hp_pair_dtor(ShadowPair *) __asm__("_ZNSt4pairIKSsS_IM19InteractiveMenuImplFvvESsEED1Ev");
void hp_pair_dtor(ShadowPair *p)
{
    p->~ShadowPair();
}
