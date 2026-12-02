/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_IOSTREAM
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN7sgi_rgb8bwtorgbaEPhS0_i");
__asm__(".globl _GLOBAL__D__ZN7sgi_rgb8bwtorgbaEPhS0_i");

/* the object's .gnu.linkonce.t sections in the original's order (ImageRec's inline destructor clones are asm) */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN6common7t_arrayIjEC1Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIjED1Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIiEC1Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIiED1Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIjE6resizeEj)
    DEMO_LINKONCE(_ZN6common7t_arrayIiE6resizeEj)
    DEMO_LINKONCE(_ZN6common7t_arrayIjE4addrEv)
    DEMO_LINKONCE(_ZN6common7t_arrayIiE4addrEv)
    DEMO_LINKONCE(_ZNK6common7t_arrayIjE4sizeEv)
    DEMO_LINKONCE(_ZNK6common7t_arrayIiE4sizeEv)
    DEMO_LINKONCE(_ZNK6common7t_arrayIhE4sizeEv)
    DEMO_LINKONCE(_ZNK6common7t_arrayIhE5emptyEv)
    DEMO_LINKONCE(_ZN6common7t_arrayIjE7releaseEv)
    DEMO_LINKONCE(_ZN6common7t_arrayIiE7releaseEv)
    DEMO_LINKONCE(_ZN6common7t_arrayIjE8allocateEj)
    DEMO_LINKONCE(_ZN6common7t_arrayIiE8allocateEj)
    DEMO_LINKONCE(_ZN7sgi_rgb8ImageRecD1Ev)
    DEMO_LINKONCE(_ZN7sgi_rgb8ImageRecD0Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIjED0Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIiED0Ev)
    DEMO_LINKONCE(_ZN6common7t_arrayIiE4swapERS1_)
    DEMO_LINKONCE(_ZN6common7t_arrayIiE4fillERKi)
    DEMO_LINKONCE(_ZN6common7t_arrayIjE4swapERS1_)
    DEMO_LINKONCE(_ZN6common7t_arrayIjE4fillERKj)
    DEMO_LINKONCE(_ZN6common4SwapINS_7t_arrayIiE7MembersEEEvRT_S5_)
    DEMO_LINKONCE(_ZN6common4SwapINS_7t_arrayIjE7MembersEEEvRT_S5_)
);

void sgi_rgb::bwtorgba(unsigned char *b, unsigned char *l, int n)
{
    while (n--) {
        l[0] = *b;
        l[1] = *b;
        l[2] = *b;
        l[3] = 0xff;
        l += 4;
        b++;
    }
}

void sgi_rgb::latorgba(unsigned char *b, unsigned char *a, unsigned char *l, int n)
{
    while (n--) {
        l[0] = *b;
        l[1] = *b;
        l[2] = *b;
        l[3] = *a;
        l += 4;
        b++;
        a++;
    }
}

void sgi_rgb::rgbtorgba(unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *l, int n)
{
    while (n--) {
        l[0] = r[0];
        l[1] = g[0];
        l[2] = b[0];
        l[3] = 0xff;
        l += 4;
        r++;
        g++;
        b++;
    }
}

void sgi_rgb::rgbatorgba(unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *a, unsigned char *l, int n)
{
    while (n--) {
        l[0] = r[0];
        l[1] = g[0];
        l[2] = b[0];
        l[3] = a[0];
        l += 4;
        r++;
        g++;
        b++;
        a++;
    }
}

extern "C" const char D_00174714[], D_00174720[], D_001746F4[], D_00174710[];
extern const char ImageRec_open_name[] __asm__("_ZZN7sgi_rgb8ImageRec4openEPKcE19__PRETTY_FUNCTION__");
class byte_array {
public:
    byte_array(unsigned char *_Data, unsigned int _Size) : _data(_Data), _size(_Size) {}
    template<class T> void read(unsigned int _Offset, T &_Value);
    unsigned char *_data;
    unsigned int _size;
};
namespace sgi_rgb {
class ImageRec : public common::FileDump {
public:
    ImageRec() : common::FileDump(0), _imagic(0) {}
    virtual ~ImageRec() {}
    bool open(const char *);
    void get_row(unsigned char *, int, int, unsigned int);
    unsigned int getSize() const { return _size; }
    unsigned short _imagic;              /* 0x22 */
    unsigned short _type;                /* 0x24 */
    unsigned short _dim;                 /* 0x26 */
    unsigned short _xsize;               /* 0x28 */
    unsigned short _ysize;               /* 0x2A */
    unsigned short _zsize;               /* 0x2C */
    char _p2E[0x34 - 0x2E];
    common::t_array<unsigned char> _tmp; /* 0x34 */
    unsigned int _rleEnd;                /* 0x48 */
    common::t_array<unsigned int> _rowStart; /* 0x4C */
    common::t_array<int> _rowSize;       /* 0x60 */
};
}
static inline void ConvertShort(unsigned short *array, long length)
{
    unsigned char *ptr = (unsigned char *)array;
    while (length--) {
        unsigned int b1 = *ptr++;
        unsigned int b2 = *ptr++;
        *array++ = (b1 << 8) | b2;
    }
}
static inline void ConvertLong(unsigned int *array, long length)
{
    unsigned char *ptr = (unsigned char *)array;
    while (length--) {
        unsigned int b1 = *ptr++;
        unsigned int b2 = *ptr++;
        unsigned int b3 = *ptr++;
        unsigned int b4 = *ptr++;
        *array++ = (b1 << 24) | (b2 << 16) | (b3 << 8) | b4;
    }
}
bool sgi_rgb::ImageRec::open(const char *name)
{
    blocking(false);
    if (FileDump::load(name) < 0)
        return false;
    byte_array b((unsigned char *)_ptr, _size);
    b.read(0, _imagic);
    b.read(2, _type);
    b.read(4, _dim);
    b.read(6, _xsize);
    b.read(8, _ysize);
    b.read(10, _zsize);
    ConvertShort(&_imagic, 6);
    _tmp.resize(_xsize * 256);
    if ((_type & 0xFF00) == 0x0100) {
        unsigned int x = _ysize * _zsize;
        _rowStart.resize(x);
        _rowSize.resize(_ysize * _zsize);
        unsigned int n = x * sizeof(unsigned int);
        _rleEnd = 512 + 2 * n;
        unsigned int src = 512;
        for (unsigned int i = 0; i != n; i++) {
            SGL_ASSERT(src < getSize(), D_00174714, D_00174720, D_001746F4, ImageRec_open_name, 194, D_00174710);
            ((unsigned char *)_rowStart.addr())[i] = _ptr[src++];
        }
        for (unsigned int i = 0; i != n; i++) {
            SGL_ASSERT(src < getSize(), D_00174714, D_00174720, D_001746F4, ImageRec_open_name, 201, D_00174710);
            ((unsigned char *)_rowSize.addr())[i] = _ptr[src++];
        }
        ConvertLong(_rowStart.addr(), _rowStart.size());
        ConvertLong((unsigned int *)_rowSize.addr(), _rowSize.size());
    }
    return true;
}

extern "C" const char D_00174778[], D_00174794[], D_00174788[];
extern const char ImageRec_get_row_name[] __asm__("_ZZN7sgi_rgb8ImageRec7get_rowEPhiijE19__PRETTY_FUNCTION__");
#define RGB_ASSERT(c, t, l) SGL_ASSERT(c, D_00174714, t, D_001746F4, ImageRec_get_row_name, l, D_00174710)
void sgi_rgb::ImageRec::get_row(unsigned char *buf, int y, int z, unsigned int bufsize)
{
    if ((_type & 0xFF00) == 0x0100) {
        for (unsigned int i = 0; i != (unsigned int)_rowSize.addr()[y + z * _ysize]; i++) {
            unsigned int src = _rowStart.addr()[y + z * _ysize] + i;
            RGB_ASSERT(src < getSize(), D_00174720, 228);
            RGB_ASSERT(i < _tmp.size(), D_00174778, 229);
            _tmp.addr()[i] = _ptr[src];
        }
        RGB_ASSERT(! _tmp.empty(), D_00174794, 234);
        unsigned char *iPtr = _tmp.addr();
        unsigned int i = 0;
        unsigned int o = 0;
        for (;;) {
            RGB_ASSERT(i < _tmp.size(), D_00174778, 240);
            unsigned char pixel = iPtr[i++];
            int count = pixel & 0x7F;
            if (!count)
                return;
            if (pixel & 0x80) {
                while (count--) {
                    RGB_ASSERT(o < bufsize, D_00174788, 254);
                    RGB_ASSERT(i < _tmp.size(), D_00174778, 255);
                    buf[o++] = iPtr[i++];
                }
            } else {
                RGB_ASSERT(i < _tmp.size(), D_00174778, 265);
                pixel = iPtr[i++];
                while (count--) {
                    RGB_ASSERT(o < bufsize, D_00174788, 271);
                    RGB_ASSERT(i < _tmp.size(), D_00174778, 272);
                    buf[o++] = pixel;
                }
            }
        }
    } else {
        for (unsigned int i = 0; i != _xsize; i++) {
            unsigned int src = y * _xsize + z * _xsize * _ysize + i + 512;
            RGB_ASSERT(src < getSize(), D_00174720, 287);
            buf[i] = _ptr[src];
        }
    }
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgi_rgb_bwtorgba", _ZN7sgi_rgb4ReadEPKcPiS2_S2_);

template common::t_array<unsigned int>::t_array();

template common::t_array<unsigned int>::~t_array();

template common::t_array<int>::t_array();

template common::t_array<int>::~t_array();

template void common::t_array<unsigned int>::resize(unsigned int);

template void common::t_array<int>::resize(unsigned int);

template unsigned int *common::t_array<unsigned int>::addr();

template int *common::t_array<int>::addr();

template unsigned int common::t_array<unsigned int>::size() const;

template unsigned int common::t_array<int>::size() const;

template unsigned int common::t_array<unsigned char>::size() const;

template bool common::t_array<unsigned char>::empty() const;

template void common::t_array<unsigned int>::release();

template void common::t_array<int>::release();

template void common::t_array<unsigned int>::allocate(unsigned int);

template void common::t_array<int>::allocate(unsigned int);

CONT_INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgi_rgb_bwtorgba", _ZN7sgi_rgb8ImageRecD1Ev, _ZN7sgi_rgb8ImageRecD1Ev)

CONT_INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgi_rgb_bwtorgba", _ZN7sgi_rgb8ImageRecD0Ev, _ZN7sgi_rgb8ImageRecD0Ev)

template void common::t_array<int>::swap(common::t_array<int> &);

template void common::t_array<int>::fill(const int &);

template void common::t_array<unsigned int>::swap(common::t_array<unsigned int> &);

template void common::t_array<unsigned int>::fill(const unsigned int &);

template void common::Swap<common::t_array<int>::Members>(common::t_array<int>::Members &, common::t_array<int>::Members &);

template void common::Swap<common::t_array<unsigned int>::Members>(common::t_array<unsigned int>::Members &, common::t_array<unsigned int>::Members &);
