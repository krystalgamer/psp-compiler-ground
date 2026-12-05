/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_IOSTREAM
#define DEMO_LINKONCE_Tga 1
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN8textures17textures_internal3Tga4loadEPKc");
__asm__(".globl _GLOBAL__D__ZN8textures17textures_internal3Tga4loadEPKc");

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN8textures17textures_internal3TgaD1Ev)
    DEMO_LINKONCE(_ZN8textures17textures_internal3TgaD0Ev)
    DEMO_LINKONCE(_ZN10byte_array4readIhEEvjRT_)
    DEMO_LINKONCE(_ZN10byte_array5writeIhEEvjT_)
);

/* the strings stay in the module's .rodata (asm) */
extern const char D_001744C4[];     /* " *** error " */
extern const char D_00174500[];     /* " " */
extern const char D_00174584[];     /* "_Offset + sizeof(T) <= _size" */
extern const char D_001745A4[];     /* "../lib/textures/byte_array.h" */
#define TGA_ASSERT(c, s, file, fn, line) \
    do if (!(c)) { \
        common::common_internal::assert_display(D_001744C4, s, file, fn, line, D_00174500); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    } while (0)

/* lib/textures/byte_array.h */
template<class T> struct ByteArrayNames {
    static const char read[], write[];
};
template<> const char ByteArrayNames<unsigned char>::read[] __asm__("_ZZN10byte_array4readIhEEvjRT_E19__PRETTY_FUNCTION__");
template<> const char ByteArrayNames<unsigned short>::read[] __asm__("_ZZN10byte_array4readItEEvjRT_E19__PRETTY_FUNCTION___1745C4");
template<> const char ByteArrayNames<unsigned char>::write[] __asm__("_ZZN10byte_array5writeIhEEvjT_E19__PRETTY_FUNCTION__");
class byte_array {
public:
    byte_array(unsigned char *_Data, unsigned int _Size) : _data(_Data), _size(_Size) {}
    template<class T> void read(unsigned int _Offset, T &_Value);
    template<class T> void write(unsigned int _Offset, const T _Value);
    unsigned char *_data;
    unsigned int _size;
};

int textures::textures_internal::Tga::load(const char *name)
{
    blocking(false);
    if (common::FileDump::load(name) < 0)
        return load_error(CANT_OPEN, name);
    byte_array b((unsigned char *)_ptr, 0);
    b.read(0, _id_length);
    b.read(1, _colormap_type);
    b.read(2, _image_type);
    b.read(3, _cmap_first);
    b.read(5, _cmap_length);
    b.read(7, _cmap_depth);
    b.read(8, _x_origin);
    b.read(10, _y_origin);
    b.read(12, _width);
    b.read(14, _height);
    b.read(16, _pixel_depth);
    b.read(17, _descriptor);
    _alpha_bits = _descriptor & 0xF;
    _origin = (_descriptor >> 4) & 3;
    int offset = 18;
    if (_id_length) {
        offset = _id_length + 18;
        _id = _ptr + 18;
    }
    if (_colormap_type) {
        _colormap = _ptr + offset;
        offset += (_cmap_length * _cmap_depth) >> 3;
        if (_cmap_depth != 8 && _cmap_depth != 16 && _cmap_depth != 24 && _cmap_depth != 32)
            return load_error(WRONG_FORMAT, name);
    }
    if (_pixel_depth != 8 && _pixel_depth != 16 && _pixel_depth != 24 && _pixel_depth != 32)
        return load_error(WRONG_FORMAT, name);
    if (_image_type == 1 && _colormap_type != 1)
        return load_error(WRONG_FORMAT_COLOR_MAPPED, name);
    if (_image_type == 2 && _colormap_type != 0)
        return load_error(WRONG_FORMAT_TRUE_COLOR, name);
    if (_image_type == 3 && _colormap_type != 0)
        return load_error(WRONG_FORMAT_BLACK_AND_WHITE, name);
    if (_image_type == 9) {
        if (_colormap_type != 1)
            return load_error(WRONG_FORMAT_RLE_COLOR_MAPPED, name);
        return load_error(NON_IMPLEMENTED_RLE_COLOR_MAPPED, name);
    }
    if (_image_type == 10) {
        if (_colormap_type != 0)
            return load_error(WRONG_FORMAT_RLE_TRUE_COLOR, name);
        return load_error(NON_IMPLEMENTED_RLE_TRUE_COLOR, name);
    }
    if (_image_type == 11) {
        if (_colormap_type != 0)
            return load_error(WRONG_FORMAT_RLE_BLACK_AND_WHITE, name);
        return load_error(NON_IMPLEMENTED_RLE_BLACK_AND_WHITE, name);
    }
    _pixels = _ptr + offset;
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/textures_textures_internal_Tga", _ZN8textures17textures_internal3Tga10load_errorENS1_5ErrorEPKc);

/* STAND-IN: the TGA header/footer initializers stay in the module's .rodata (asm): copied from their labels */
struct TgaHeader { unsigned char b[18]; };
struct TgaFooter { unsigned char b[26]; };
extern const TgaHeader D_00174458;
extern const TgaFooter D_0017446C;
extern template void byte_array::write<short>(unsigned int, const short);
bool textures::SaveTga(const char *name, int w, int h, const unsigned char *pixels, int bpp)
{
    if (bpp != 24 && bpp != 32 && bpp != 16)
        return false;
    int n = w * h;
    int bytes = bpp / 8;
    TgaHeader header = D_00174458;
    unsigned int size = n * bytes + 44;
    TgaFooter footer = D_0017446C;
    common::FileDump f(size);
    common::t_array<unsigned char> a(size);
    unsigned char *data = a.addr();
    byte_array b(header.b, 0);
    b.write(16, (unsigned char)bpp);
    b.write(12, (short)w);
    b.write(14, (short)h);
    __builtin_memcpy(data, header.b, 18);
    switch (bpp) {
    case 32: {
        unsigned char *dst = data + 18;
        const unsigned char *src = pixels;
        for (int i = 0; i < n; i++) {
            *dst++ = src[2];
            *dst++ = src[1];
            *dst++ = src[0];
            *dst++ = src[3];
            src += 4;
        }
        break;
    }
    case 24: {
        unsigned char *dst = data + 18;
        const unsigned char *src = pixels;
        for (int i = 0; i < n; i++) {
            *dst++ = src[2];
            *dst++ = src[1];
            *dst++ = src[0];
            src += 4;
        }
        break;
    }
    case 16: {
        unsigned char *dst = data + 18;
        const unsigned char *src = pixels;
        for (int i = 0; i < n; i++) {
            *dst++ = *src++;
            *dst++ = *src++;
        }
        break;
    }
    }
    __builtin_memcpy(data + 18 + w * h * bytes, footer.b, 26);
    f.setArray(a.addr(), a.bytesize());
    f.blocking(false);
    f.binary();
    return f.save(name) == 0;
}

extern "C" void glGetIntegerv(unsigned int, int *);
extern "C" void glReadPixels(int, int, int, int, unsigned int, unsigned int, void *);
struct SgFormats { int v[3]; };
extern const SgFormats D_001744B8;
extern const char D_001744D0[], D_001744E8[], D_00174504[];
extern const char SaveGlBuffer_name[] __asm__("_ZZN8textures12SaveGlBufferEPKciE19__PRETTY_FUNCTION__");
bool textures::SaveGlBuffer(const char *name, int type)
{
    TGA_ASSERT((unsigned int)type < 3, D_00174504, D_001744E8, SaveGlBuffer_name, 315);
    SgFormats formats = D_001744B8;
    int fmt = formats.v[type < 3 ? type : 0];
    int vp[4];
    glGetIntegerv(0xBA2, vp);
    unsigned int w = vp[2], h = vp[3];
    TGA_ASSERT(w != 0 && h != 0, D_001744D0, D_001744E8, SaveGlBuffer_name, 337);
    unsigned int n = w * h;
    float *buf = new float[n * 4];
    glReadPixels(0, 0, w, h, fmt, 0x1406, buf);
    if ((unsigned int)fmt >= 0x1901) {
        if ((unsigned int)fmt >= 0x1903) {
            if (fmt == 0x1908) {
                float *p = buf;
                unsigned char *o = (unsigned char *)buf;
                for (unsigned int i = 0; i != w * h * 4; i++)
                    *o++ = (unsigned char)(*p++ * 255.0f);
            }
        } else {
            float *p = buf;
            unsigned char *o = (unsigned char *)buf;
            for (unsigned int i = 0; i != n; i++) {
                unsigned char v = (unsigned char)(*p++ * 255.0f);
                *o++ = v;
                *o++ = v;
                *o++ = v;
                *o++ = v;
            }
        }
    }
    bool ok = SaveTga(name, w, h, (unsigned char *)buf, 32);
    delete[] buf;
    return ok;
}

void textures::TgaSnapshot(const char *name)
{
    SaveGlBuffer(name, 0);
}

extern "C" const char D_00174524[], D_00174538[];
unsigned char textures::TgaAutoNamedSnapshot(const char *prefix)
{
    std::string name(prefix);
    char *buf = new char[1024];
    common::Date d;
    sprintf(buf, D_00174524, d.getYear(), d.getMonth(), d.getDay(), d.getHour(), d.getMinute(), d.getSecond());
    name += buf;
    name += D_00174538;
    delete[] buf;
    int ok = SaveGlBuffer(name.c_str(), 0);  /* int: the original truncates the bool (andi 0xff) for the unsigned char return */
    return ok;
}

template<class T> void byte_array::read(unsigned int _Offset, T &_Value)
{
    TGA_ASSERT(_size == 0 || _Offset + sizeof(T) <= _size, D_00174584, D_001745A4, ByteArrayNames<T>::read, 41);
    __builtin_memcpy(&_Value, _data + _Offset, sizeof(T));
}

template<class T> void byte_array::write(unsigned int _Offset, const T _Value)
{
    TGA_ASSERT(_size == 0 || _Offset + sizeof(T) <= _size, D_00174584, D_001745A4, ByteArrayNames<T>::write, 30);
    __builtin_memcpy(_data + _Offset, &_Value, sizeof(T));
}

/* SaveTga (asm) uses it (a const parameter: the original zero-extends it before spilling it for the memcpy) */
template void byte_array::write<unsigned char>(unsigned int, const unsigned char);
