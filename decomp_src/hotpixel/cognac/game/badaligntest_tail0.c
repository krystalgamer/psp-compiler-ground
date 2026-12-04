/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <map>
#include <string>
#include <new>
class InteractiveMenuImpl;
typedef std::pair<void (InteractiveMenuImpl::*)(), std::string> MenuAction;
typedef std::pair<const std::string, MenuAction> MenuPair;
typedef std::_Rb_tree<std::string, MenuPair, std::_Select1st<MenuPair>, std::less<std::string>, std::allocator<MenuPair> > MenuTree;
template <> void MenuTree::_M_erase(_Link_type);
extern "C" { extern const char D_002E8650[]; }
/* STAND-IN: InteractiveMenuImpl D1/D0 through a non-polymorphic shadow of the class (the real base dtor is out of line: _ZN15InteractiveMenuD2Ev) */
struct InteractiveMenu {
    const void *vptr;
    ~InteractiveMenu();
};
struct ShIM : InteractiveMenu {
    std::map<std::string, MenuAction> actions;
    ~ShIM() { vptr = D_002E8650; }
};
extern void hp_im_d0(ShIM *) __asm__("_ZN19InteractiveMenuImplD0Ev");
void hp_im_d0(ShIM *p)
{
    p->~ShIM();
    ::operator delete(p);
}

extern void hp_im_d1(ShIM *) __asm__("_ZN19InteractiveMenuImplD1Ev");
void hp_im_d1(ShIM *p)
{
    p->~ShIM();
}
