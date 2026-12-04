/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <list>
#include <string>
#include <new>
extern "C++" { extern const char D_002DEB80[]; }
extern void hp_exc_base_dtor(void *) __asm__("_ZNSt9exceptionD2Ev");
extern void hp_ms_open_d0(void *) __asm__("_ZN6cognac15MemStickManager21MemStickExceptionOpenD0Ev");
void hp_ms_open_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_open_d1(void *) __asm__("_ZN6cognac15MemStickManager21MemStickExceptionOpenD1Ev");
void hp_ms_open_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_read_d0(void *) __asm__("_ZN6cognac15MemStickManager21MemStickExceptionReadD0Ev");
void hp_ms_read_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_read_d1(void *) __asm__("_ZN6cognac15MemStickManager21MemStickExceptionReadD1Ev");
void hp_ms_read_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_write_d0(void *) __asm__("_ZN6cognac15MemStickManager22MemStickExceptionWriteD0Ev");
void hp_ms_write_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_write_d1(void *) __asm__("_ZN6cognac15MemStickManager22MemStickExceptionWriteD1Ev");
void hp_ms_write_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_close_d0(void *) __asm__("_ZN6cognac15MemStickManager22MemStickExceptionCloseD0Ev");
void hp_ms_close_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_close_d1(void *) __asm__("_ZN6cognac15MemStickManager22MemStickExceptionCloseD1Ev");
void hp_ms_close_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_erase_d0(void *) __asm__("_ZN6cognac15MemStickManager22MemStickExceptionEraseD0Ev");
void hp_ms_erase_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_erase_d1(void *) __asm__("_ZN6cognac15MemStickManager22MemStickExceptionEraseD1Ev");
void hp_ms_erase_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_invalidflag_d0(void *) __asm__("_ZN6cognac15MemStickManager28MemStickExceptionInvalidFlagD0Ev");
void hp_ms_invalidflag_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_invalidflag_d1(void *) __asm__("_ZN6cognac15MemStickManager28MemStickExceptionInvalidFlagD1Ev");
void hp_ms_invalidflag_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_listdir_d0(void *) __asm__("_ZN6cognac15MemStickManager24MemStickExceptionListDirD0Ev");
void hp_ms_listdir_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_listdir_d1(void *) __asm__("_ZN6cognac15MemStickManager24MemStickExceptionListDirD1Ev");
void hp_ms_listdir_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}

extern void hp_ms_creatdir_d0(void *) __asm__("_ZN6cognac15MemStickManager25MemStickExceptionCreatDirD0Ev");
void hp_ms_creatdir_d0(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
    ::operator delete(__p);
}

extern void hp_ms_creatdir_d1(void *) __asm__("_ZN6cognac15MemStickManager25MemStickExceptionCreatDirD1Ev");
void hp_ms_creatdir_d1(void *__p)
{
    *(const void **)__p = D_002DEB80;
    hp_exc_base_dtor(__p);
}
