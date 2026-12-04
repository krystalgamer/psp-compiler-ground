/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include "zs_singleton.h"
namespace cognac {
class SaveDataManager : public zs::util::Singleton<SaveDataManager> { public: virtual ~SaveDataManager(); };
class MessageDialogManager : public zs::util::Singleton<MessageDialogManager> { public: virtual ~MessageDialogManager(); };
}
template <> void zs::util::Singleton<cognac::SaveDataManager>::destroyInstance();
template <> void std::_List_base<tm, std::allocator<tm> >::__clear();
template <> void zs::util::Singleton<cognac::MessageDialogManager>::destroyInstance();

template <> void zs::util::Singleton<cognac::SaveDataManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void std::_List_base<tm, std::allocator<tm> >::__clear()
{
    _List_node<tm> *__cur = static_cast<_List_node<tm> *>(_M_node->_M_next);
    while (__cur != _M_node) {
        _List_node<tm> *__tmp = __cur;
        __cur = static_cast<_List_node<tm> *>(__cur->_M_next);
        std::_Destroy(&__tmp->_M_data);
        _M_put_node(__tmp);
    }
    _M_node->_M_next = _M_node;
    _M_node->_M_prev = _M_node;
}

template <> void zs::util::Singleton<cognac::MessageDialogManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}
