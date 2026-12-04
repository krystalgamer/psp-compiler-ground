/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <vector>
#include "zs_singleton.h"
namespace cognac {
class PspVolatileMemManager : public zs::util::Singleton<PspVolatileMemManager> {
public:
    struct AllocatedBlock { void *ptr; unsigned size; };
    struct CancelCallback { void (*fn)(void *); void *arg; };
    virtual ~PspVolatileMemManager();
};
}
typedef cognac::PspVolatileMemManager::AllocatedBlock Blk;
typedef cognac::PspVolatileMemManager::CancelCallback Cb;
typedef std::vector<Blk> BlkVec;
typedef __gnu_cxx::__normal_iterator<Blk *, BlkVec> BlkIter;
typedef std::list<Cb> CbList;
typedef std::_List_base<Cb, std::allocator<Cb> > CbBase;
template <> CbList::_Node *CbList::_M_create_node(Cb const &__x);

template <> CbList::_Node *CbList::_M_create_node(Cb const &__x)
{
    _Node *__p = _M_get_node();
    try {
        std::_Construct(&__p->_M_data, __x);
    } catch (...) {
        _M_put_node(__p);
        throw;
    }
    return __p;
}
