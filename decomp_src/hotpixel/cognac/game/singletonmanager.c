/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <algorithm>
#include <list>
typedef void (*DestructorFn)();
typedef std::list<DestructorFn> DestructorList;
extern void destructorListClear(DestructorList *) __asm__("_ZNSt10_List_baseIPFvvESaIS1_EE7__clearEv");
extern DestructorList::iterator destructorListInsert(DestructorList *, DestructorList::iterator, const DestructorFn &) __asm__("_ZNSt4listIPFvvESaIS1_EE6insertESt14_List_iteratorIS1_RS1_PS1_ERKS1_");
extern DestructorList::iterator destructorListErase(DestructorList *, DestructorList::iterator) __asm__("_ZNSt4listIPFvvESaIS1_EE5eraseESt14_List_iteratorIS1_RS1_PS1_E");
namespace zs {
namespace util {
struct SingletonManager {
    static void registerSingletonDestructor(DestructorFn);
    static void unregisterSingletonDestructor(DestructorFn);
    static void destroyAllSingletons();
    static DestructorList destructorsStack;
    static bool isDestroyingAllSingletons;
};
}
}
using namespace zs::util;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _Z41__static_initialization_and_destruction_0ii_1A2E80);

void SingletonManager::registerSingletonDestructor(DestructorFn fn)
{
    destructorListInsert(&destructorsStack, destructorsStack.begin(), fn);
}

void SingletonManager::unregisterSingletonDestructor(DestructorFn fn)
{
    if (!isDestroyingAllSingletons) {
        destructorListErase(&destructorsStack, std::find(destructorsStack.begin(), destructorsStack.end(), fn));
    }
}

void SingletonManager::destroyAllSingletons()
{
    isDestroyingAllSingletons = true;
    for (DestructorList::iterator it = destructorsStack.begin(), e = destructorsStack.end(); it != e; ++it)
        (*it)();
    isDestroyingAllSingletons = false;
    destructorListClear(&destructorsStack);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _GLOBAL__I__ZN2zs4util16SingletonManager16destructorsStackE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _GLOBAL__D__ZN2zs4util16SingletonManager16destructorsStackE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _ZNSt10_List_baseIPFvvESaIS1_EE7__clearEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _ZNSt4listIPFvvESaIS1_EE6insertESt14_List_iteratorIS1_RS1_PS1_ERKS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _ZNSt4listIPFvvESaIS1_EE5eraseESt14_List_iteratorIS1_RS1_PS1_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/singletonmanager", _ZNSt4listIPFvvESaIS1_EE14_M_create_nodeERKS1_);
