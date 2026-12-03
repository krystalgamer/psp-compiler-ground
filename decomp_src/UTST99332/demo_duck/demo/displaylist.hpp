/* lib/gl_psp/DisplayList.h. main.o / CityApp.o include it before main.hpp: not covered by main.hpp's
   `#pragma interface` there, the in-class inline finish() is COMDAT (finish_file's 2nd pass). base.hpp includes it
   for every other unit. */
#ifndef DEMO_DUCK_DEMO_DISPLAYLIST_HPP
#define DEMO_DUCK_DEMO_DISPLAYLIST_HPP

extern "C" {
void sceKernelDcacheWritebackAll(void);
int sceGuCheckList(void);
int sceGuFinish(void);
void sceGuStart(int, void *, int);
}

namespace common {
namespace common_internal {
void on_error();
void assert_display(const char *, const char *, const char *, const char *, int, const char *, ...);
void clash();
}
}

/* the header's string literals; a unit that has them as asm-owned labels defines DL_S(id, literal) */
#ifndef DL_S
#define DL_S(id, s) s
#endif
/* common/assert: " *** error ", expression, file, __PRETTY_FUNCTION__, line, message */
#define DL_ASSERT(c, id, text, line) \
    if (!(c)) { \
        common::common_internal::assert_display(DL_S(err, " *** error "), DL_S(id, text), \
                                                DL_S(file, "../lib/gl_psp/DisplayList.h"), DL_S(pf, __PRETTY_FUNCTION__), \
                                                line, DL_S(sp, " ")); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    }

namespace psp {
class DisplayList {
public:
    static bool _wflag;
    void resize(unsigned int);
    void set_name(const char *);
    void finish(bool writeback)
    {
        DL_ASSERT(_wflag, wflag, "_wflag", 0xBD);
        DL_ASSERT(_size == 0, size0, "_size == 0", 0xBE);
        _size = sceGuCheckList();
        DL_ASSERT(_size < _capacity, capacity, "_size < _capacity", 0xC2);
        if (writeback)
            sceKernelDcacheWritebackAll();
        sceGuFinish();
        _wflag = false;
    }
    char *_buf_mem;             /* 0x0 */
    char *_buf;                 /* 0x4 */
    unsigned int _capacity;     /* 0x8 */
    unsigned int _size;         /* 0xC */
    unsigned int _f10;
    DisplayList() : _buf_mem(0), _buf(0), _capacity(0), _size(0), _f10(0) {}
    void start(int t)
    {
        DL_ASSERT(!_wflag, wflag, "!_wflag", 0xAF);
        sceGuStart(t, _buf, _capacity);
        _wflag = true;
        _size = 0;
    }
    char _name[32];             /* 0x14 */
};
}

#endif
