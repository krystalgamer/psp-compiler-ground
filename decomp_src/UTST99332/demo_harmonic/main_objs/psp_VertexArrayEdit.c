/* lang: c++ */
/* cflags: -O3 -fno-exceptions -fmerge-constants */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
/* before main.hpp's `#pragma interface`: std::dec/std::hex (used by address) and VertexArray.h's in-class inline
   clear() are COMDAT inlines here (emitted after the template instances) */
#include <ios>
#include <iostream>
extern const char D_0015F2A0[];
#define VA_H D_0015F2A0
#include "../../demo_duck/demo/vertexarray.hpp"
#include "../main.hpp"
#include <fstream>

/* strings whose first user is an asm function (printFormat, import_bit): emitted by its .s */
extern const char D_0015EE48[];
extern const char D_0015EE54[];

#define VA_CPP "../lib/gl_psp/VertexArray.cpp"

/* the asm functions' references to strings whose first user is C++ (literals here) */
__asm__("D_0015EA04 = _ZZN3psp11VertexArray8set_maskEjE19__PRETTY_FUNCTION__ + 0x30");
__asm__("D_0015EA20 = _ZZN3psp11VertexArray8set_maskEjE19__PRETTY_FUNCTION__ + 0x4C");
__asm__("D_0015EA40 = _ZZN3psp11VertexArray8set_maskEjE19__PRETTY_FUNCTION__ + 0x6C");
__asm__("D_0015ECC0 = _ZZNK3psp15VertexArrayEdit10Descriptor6getBitENS0_7BitEnumEE19__PRETTY_FUNCTION__ + 0x70");
__asm__("D_0015F004 = _ZZN3psp15VertexArrayEdit3endEvE19__PRETTY_FUNCTION__ + 0x8C");

/* scene_Graph_2's asm names a %lo (of an unrelated symbol) with this carved label */
__asm__(".globl D_0015FDD4\nD_0015FDD4 = 0x0015FDD4");

using namespace psp;

/* VertexArray.h: a view of the vertex data */
template<class T> struct ByteArrayNames {
    static const char read[];
};
#define BYTE_ARRAY_NAMES(T, M) \
    template<> const char ByteArrayNames<T>::read[] __asm__("_ZZN3psp10byte_array4readI" M "EEvjRT_E19__PRETTY_FUNCTION__");
BYTE_ARRAY_NAMES(unsigned char, "h")
BYTE_ARRAY_NAMES(unsigned short, "t")
BYTE_ARRAY_NAMES(unsigned int, "j")
BYTE_ARRAY_NAMES(char, "c")
BYTE_ARRAY_NAMES(short, "s")
BYTE_ARRAY_NAMES(float, "f")
extern const char D_0015F2BC[];
namespace psp {
class byte_array {
public:
    byte_array(unsigned char *_Data, unsigned int _Size) : _data(_Data), _size(_Size) {}
    template<class T> void read(unsigned int _Offset, T &_Value) const
    {
        VA_ASSERT(_size == 0 || _Offset + sizeof(T) <= _size, D_0015F2BC, VA_H, ByteArrayNames<T>::read, 107, " ");
        __builtin_memcpy(&_Value, _data + _Offset, sizeof(T));
    }
    template<class T> void write(unsigned int _Offset, T _Value)
    {
        VA_ASSERT(_size == 0 || _Offset + sizeof(T) <= _size, D_0015F2BC, VA_H, __PRETTY_FUNCTION__, 100, " ");
        __builtin_memcpy(_data + _Offset, &_Value, sizeof(T));
    }
    unsigned char *_data;
    unsigned int _size;
};
}

/* VertexArray.h */
inline void VertexArrayEdit::check_size()
{
    VA_ASSERT(_va != 0, "_va != 0", VA_H, __PRETTY_FUNCTION__, 483, " ");
    if (_n >= _va->_num_vertices)
        resize(_n + _va->_num_vertices * 2 / 3 + 1);
}

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN3psp15VertexArrayEdit9BIT_NAMESE");
__asm__(".globl _GLOBAL__D__ZN3psp15VertexArrayEdit9BIT_NAMESE");

std::string VertexArrayEdit::BIT_NAMES[] = {
    "   WA  ", "   WB  ", "   WC  ", "   WD  ", "   S   ", "   T   ", "   C   ", "   NX  ", "   NY  ", "   NZ  ", "   PX  ", "   PY  ", "   PZ  ", "MAX_BITS", "  PAD1 ", "  PAD2 ", "INVALID_BIT"
};
std::string VertexArrayEdit::TYPE_NAMES[] = {
    "NONE", "UBYTE", "USHORT", "USHORT_5650", "USHORT_5551", "USHORT_4444", "UINT_8888", "BYTE", "SHORT", "FLOAT"
};
bool VertexArrayEdit::smart_color_map;
unsigned char VertexArrayEdit::current_color[4];
float VertexArrayEdit::current_normal[3];
float VertexArrayEdit::current_texcoord[2];

std::string psp::GetPixelFormatBitMaskName(PixelFormatBitMask _Mask)
{
    if (_Mask == 0x1)
        return "TEXCOORD_NONE";
    if (_Mask == 0x2)
        return "TEXCOORD_UBYTE";
    if (_Mask == 0x4)
        return "TEXCOORD_USHORT";
    if (_Mask == 0x8)
        return "TEXCOORD_FLOAT";
    if (_Mask == 0x10)
        return "COLOR_NONE";
    if (_Mask == 0x20)
        return "COLOR_5650";
    if (_Mask == 0x40)
        return "COLOR_5551";
    if (_Mask == 0x80)
        return "COLOR_4444";
    if (_Mask == 0x100)
        return "COLOR_8888";
    if (_Mask == 0x200)
        return "NORMAL_NONE";
    if (_Mask == 0x400)
        return "NORMAL_BYTE";
    if (_Mask == 0x800)
        return "NORMAL_SHORT";
    if (_Mask == 0x1000)
        return "NORMAL_FLOAT";
    if (_Mask == 0x2000)
        return "POSITION_BYTE";
    if (_Mask == 0x4000)
        return "POSITION_SHORT";
    if (_Mask == 0x8000)
        return "POSITION_FLOAT";
    if (_Mask == 0x10000)
        return "WEIGHT_NONE";
    if (_Mask == 0x20000)
        return "WEIGHT_UBYTE";
    if (_Mask == 0x40000)
        return "WEIGHT_USHORT";
    if (_Mask == 0x80000)
        return "WEIGHT_FLOAT";
    return "unknown";
}

std::string psp::GetPixelFormatBitMaskNameFill(PixelFormatBitMask m, bool fill)
{
    std::string s = GetPixelFormatBitMaskName(m);
    if (fill)
        if (m == 0x10 || m == 0x1 || m == 0x200 || m == 0x10000)
            s = "";
    /* STAND-IN: the pad count as ~size + 16 (the original's nor/addiu); 15 - size and 16 - (size + 1) fold differently */
    for (int n = ~s.size() + 16; n != 0; n--)
        s += ' ';
    return s;
}

template<> float psp::convert<float, float>(const float &x)
{
    return x;
}

template<> unsigned int psp::convert<unsigned int, unsigned int>(const unsigned int &x)
{
    return x;
}

template<> unsigned short psp::convert<unsigned short, unsigned short>(const unsigned short &x)
{
    return x;
}

template<> short psp::convert<short, short>(const short &x)
{
    return x;
}

template<> unsigned char psp::convert<unsigned char, unsigned char>(const unsigned char &x)
{
    return x;
}

template<> char psp::convert<char, char>(const char &x)
{
    return x;
}

template<> unsigned char psp::convert<unsigned char, unsigned short>(const unsigned short &x)
{
    return x >> 8;
}

template<> unsigned short psp::convert<unsigned short, unsigned char>(const unsigned char &x)
{
    return x << 8;
}

template<> unsigned char psp::convert<unsigned char, float>(const float &x)
{
    return (unsigned int)(psp::Clamped<float>(x, 0.0f, 2.0f) * 128.0f);
}

template<> float psp::convert<float, unsigned char>(const unsigned char &x)
{
    return x * 0.0078125f;
}

template<> unsigned short psp::convert<unsigned short, float>(const float &x)
{
    return (unsigned int)(psp::Clamped<float>(x, 0.0f, 2.0f) * 32768.0f);
}

template<> float psp::convert<float, unsigned short>(const unsigned short &x)
{
    return x * 3.051757812e-05f;
}

template<> char psp::convert<char, short>(const short &x)
{
    return x >> 8;
}

template<> short psp::convert<short, char>(const char &x)
{
    return x << 8;
}

template<> char psp::convert<char, float>(const float &x)
{
    char c = (int)((psp::Clamped<float>(x, -1.0f, 1.0f) + 1.0f) * 255.0f * 0.5f);
    return c - 128;
}

template<> float psp::convert<float, char>(const char &x)
{
    return (x + 128.0f) * 2 * 0.003921568859f + -1.0f;
}

template<> short psp::convert<short, float>(const float &x)
{
    return (int)((psp::Clamped<float>(x, -1.0f, 1.0f) + 1.0f) * 65535.0f * 0.5f) - 32768;
}

template<> float psp::convert<float, short>(const short &x)
{
    return (x + 32768.0f) * 2 * 1.525902189e-05f + -1.0f;
}

unsigned int VertexArrayEdit::Sizeof(BitType _Type)
{
    switch (_Type) {
    case NONE:
        return 0;
    case UBYTE:
        return sizeof(u_char);
    case USHORT:
        return sizeof(u_short);
    case USHORT_5650:
        return sizeof(u_short);
    case USHORT_5551:
        return sizeof(u_short);
    case USHORT_4444:
        return sizeof(u_short);
    case UINT_8888:
        return sizeof(psp::u_int);
    case BYTE:
        return sizeof(char);
    case SHORT:
        return sizeof(short);
    case FLOAT:
        return sizeof(float);
    case INVALID_TYPE:
        return 0;
    }
    return 0;
}

void VertexArray::set_mask(unsigned int _Mask)
{
    VA_ASSERT(IsValidMask(_Mask), "IsValidMask( _Mask )", VA_CPP, __PRETTY_FUNCTION__, 299, " ");
    _mask = _Mask;
    _gu_mask = ConvertMaskInternal2Gu(_Mask);
}

void VertexArray::format(unsigned int _Mask)
{
    VertexArrayEdit e(0x8500);
    e.begin(*this);
    e.format(_Mask);
    e.end();
}

void VertexArray::import(VertexArray &_Value)
{
    VertexArrayEdit src(0x8500);
    VertexArrayEdit dst(0x8500);
    dst.begin(*this);
    src.begin(_Value);
    dst.import(src);
    src.end();
    dst.end();
}

void VertexArrayEdit::Descriptor::on_format_change()
{
    for (int i = 0; i != INFO_SIZE; i++)
        _info[i] = INVALID_BIT;
    unsigned int max_size = 0;
    for (int i = 0; i != MAX_BITS; i++) {
        Bit &bit = _bits[i];
        bit._size = Sizeof(bit._type);
        if (max_size < bit._size)
            max_size = bit._size;
    }
    if (max_size == 0)
        return;
    unsigned int offset = 0;
    for (int i = 0; i != MAX_BITS; i++) {
        Bit &bit = _bits[i];
        if (bit._size == 0) {
            bit._offset = -1;
            continue;
        }
        while (offset % bit._size != 0) {
            VA_ASSERT(offset < INFO_SIZE, "offset<INFO_SIZE", VA_CPP, __PRETTY_FUNCTION__, 372, " ");
            _info[offset++] = PAD1;
        }
        bit._offset = offset;
        for (unsigned int j = offset; j != offset + bit._size; j++) {
            VA_ASSERT(j < INFO_SIZE, "j<INFO_SIZE", VA_CPP, __PRETTY_FUNCTION__, 382, " ");
            _info[j] = bit._enum;
        }
        offset += bit._size;
    }
    while (offset % max_size != 0) {
        VA_ASSERT(offset < INFO_SIZE, "offset<INFO_SIZE", VA_CPP, __PRETTY_FUNCTION__, 392, " ");
        _info[offset++] = PAD2;
    }
    _bytesize = offset;
}

void VertexArrayEdit::Descriptor::set_bit_type(BitGroupEnum _Group, BitType _Type)
{
    switch (_Group) {
    case WEIGHT:
        VA_ASSERT(_Type == NONE ||_Type == BYTE ||_Type == SHORT ||_Type == FLOAT, "_Type == NONE ||_Type == BYTE ||_Type == SHORT ||_Type == FLOAT", VA_CPP, __PRETTY_FUNCTION__, 409, " ");
        _bits[WA]._type = _Type;
        _bits[WB]._type = _Type;
        _bits[WC]._type = _Type;
        _bits[WD]._type = _Type;
        break;
    case TEXCOORD:
        VA_ASSERT(_Type == NONE ||_Type == UBYTE ||_Type == USHORT ||_Type == FLOAT, "_Type == NONE ||_Type == UBYTE ||_Type == USHORT ||_Type == FLOAT", VA_CPP, __PRETTY_FUNCTION__, 419, " ");
        _bits[S]._type = _Type;
        _bits[T]._type = _Type;
        break;
    case COLOR:
        VA_ASSERT(_Type == NONE ||_Type == USHORT_5650 ||_Type == USHORT_5551 ||_Type == USHORT_4444 ||_Type == UINT_8888, "_Type == NONE ||_Type == USHORT_5650 ||_Type == USHORT_5551 ||_Type == USHORT_4444 ||_Type == UINT_8888", VA_CPP, __PRETTY_FUNCTION__, 428, " ");
        _bits[C]._type = _Type;
        break;
    case NORMAL:
        VA_ASSERT(_Type == NONE ||_Type == BYTE ||_Type == SHORT ||_Type == FLOAT, "_Type == NONE ||_Type == BYTE ||_Type == SHORT ||_Type == FLOAT", VA_CPP, __PRETTY_FUNCTION__, 435, " ");
        _bits[NX]._type = _Type;
        _bits[NY]._type = _Type;
        _bits[NZ]._type = _Type;
        break;
    case POSITION:
        VA_ASSERT(_Type == BYTE ||_Type == SHORT ||_Type == FLOAT, "_Type == BYTE ||_Type == SHORT ||_Type == FLOAT", VA_CPP, __PRETTY_FUNCTION__, 443, " ");
        _bits[PX]._type = _Type;
        _bits[PY]._type = _Type;
        _bits[PZ]._type = _Type;
        break;
    }
}

const VertexArrayEdit::Bit &VertexArrayEdit::Descriptor::getBit(BitEnum _Enum) const
{
    VA_ASSERT(_Enum < MAX_BITS, "_Enum < MAX_BITS", VA_CPP, __PRETTY_FUNCTION__, 453, " ");
    return _bits[_Enum];
}

VertexArrayEdit::Descriptor::Descriptor(unsigned int _Format) : _format(0)
{
    for (int i = 0; i != MAX_BITS; i++)
        _bits[i]._enum = (BitEnum)i;
    VA_ASSERT(IsValidMask(_Format), "IsValidMask( _Mask )", VA_CPP, __PRETTY_FUNCTION__, 466, " ");
    setFormat(_Format);
}

bool VertexArrayEdit::Descriptor::setFormat(unsigned int _Format)
{
    VA_ASSERT(IsValidMask(_Format), "IsValidMask( _Mask )", VA_CPP, __PRETTY_FUNCTION__, 473, " ");
    if (_format == _Format)
        return false;
    if (_Format & 0x20000)
        set_bit_type(WEIGHT, UBYTE);
    else if (_Format & 0x40000)
        set_bit_type(WEIGHT, USHORT);
    else if (_Format & 0x80000)
        set_bit_type(WEIGHT, FLOAT);
    else
        set_bit_type(WEIGHT, NONE);
    if (_Format & 2)
        set_bit_type(TEXCOORD, UBYTE);
    else if (_Format & 4)
        set_bit_type(TEXCOORD, USHORT);
    else if (_Format & 8)
        set_bit_type(TEXCOORD, FLOAT);
    else
        set_bit_type(TEXCOORD, NONE);
    if (_Format & 0x20)
        set_bit_type(COLOR, USHORT_5650);
    else if (_Format & 0x40)
        set_bit_type(COLOR, USHORT_5551);
    else if (_Format & 0x80)
        set_bit_type(COLOR, USHORT_4444);
    else if (_Format & 0x100)
        set_bit_type(COLOR, UINT_8888);
    else
        set_bit_type(COLOR, NONE);
    if (_Format & 0x400)
        set_bit_type(NORMAL, BYTE);
    else if (_Format & 0x800)
        set_bit_type(NORMAL, SHORT);
    else if (_Format & 0x1000)
        set_bit_type(NORMAL, FLOAT);
    else
        set_bit_type(NORMAL, NONE);
    if (_Format & 0x2000)
        set_bit_type(POSITION, BYTE);
    else if (_Format & 0x4000)
        set_bit_type(POSITION, SHORT);
    else if (_Format & 0x8000)
        set_bit_type(POSITION, FLOAT);
    else
        VA_ASSERT(0, "", VA_CPP, __PRETTY_FUNCTION__, 506, "forgot to specify vertex format!");
    _format = _Format;
    on_format_change();
    return true;
}

psp::u_int psp::ConvertMaskInternal2Gu(unsigned int _Mask)
{
    unsigned int gu = 0;
    if (_Mask & 0x20000)
        gu |= 0x200;
    else if (_Mask & 0x40000)
        gu |= 0x400;
    else if (_Mask & 0x80000)
        gu |= 0x600;
    if (_Mask & 2)
        gu |= 1;
    else if (_Mask & 4)
        gu |= 2;
    else if (_Mask & 8)
        gu |= 3;
    if (_Mask & 0x20)
        gu |= 0x10;
    else if (_Mask & 0x40)
        gu |= 0x14;
    else if (_Mask & 0x80)
        gu |= 0x18;
    else if (_Mask & 0x100)
        gu |= 0x1C;
    if (_Mask & 0x400)
        gu |= 0x20;
    else if (_Mask & 0x800)
        gu |= 0x40;
    else if (_Mask & 0x1000)
        gu |= 0x60;
    if (_Mask & 0x2000)
        gu |= 0x80;
    else if (_Mask & 0x4000)
        gu |= 0x100;
    else if (_Mask & 0x8000)
        gu |= 0x180;
    else
        VA_ASSERT(0, "", VA_CPP, __PRETTY_FUNCTION__, 553, "forgot to specify vertex format!");
    return gu;
}

int VertexArrayEdit::Descriptor::getFormat() const
{
    return _format;
}

int VertexArrayEdit::Descriptor::getBytesize() const
{
    return _bytesize;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/psp_VertexArrayEdit", _ZNK3psp15VertexArrayEdit10Descriptor11printFormatEv);

VertexArrayEdit::VertexArrayEdit(unsigned int _Format) : _desc(_Format), _n(0), _va(0)
{
}

VertexArrayEdit::~VertexArrayEdit()
{
    VA_ASSERT(_va == 0, "_va == 0", VA_CPP, __PRETTY_FUNCTION__, 685, "forgot to call end()?");
}

void VertexArrayEdit::begin(VertexArray &_Value, unsigned int _Mask)
{
    VA_ASSERT(IsValidMask(_Mask), "IsValidMask( _Mask )", VA_CPP, __PRETTY_FUNCTION__, 692, " ");
    VA_ASSERT(_va == 0, "_va == 0", VA_CPP, __PRETTY_FUNCTION__, 694, "trying to call begin more than once?");
    _va = &_Value;
    _n = _Mask == _Value._mask ? _Value._num_vertices : 0;
    _desc.setFormat(_Mask);
    _va->set_mask(_Mask);
}

void VertexArrayEdit::begin(VertexArray &_Value)
{
    begin(_Value, IsValidMask(_Value._mask) ? _Value._mask : _desc.getFormat());
}

void VertexArrayEdit::end()
{
    VA_ASSERT(_va != 0, "_va != 0", VA_CPP, __PRETTY_FUNCTION__, 718, "no previous matching call to begin()");
    VA_ASSERT(IsValidMask(_va->_mask), "IsValidMask( _va->_mask )", VA_CPP, __PRETTY_FUNCTION__, 720, "you didn't set any vertex format");
    VA_ASSERT(IsValidMask(_va->_mask), "IsValidMask( _va->_mask )", VA_CPP, __PRETTY_FUNCTION__, 722, " ");
    if (_n != _va->_num_vertices)
        resize(_n);
    VA_ASSERT(IsValidMask(_va->_mask), "IsValidMask( _va->_mask )", VA_CPP, __PRETTY_FUNCTION__, 727, " ");
    _va = 0;
}

void VertexArrayEdit::format(unsigned int _Mask)
{
    VA_ASSERT(_va != 0, "_va != 0", VA_CPP, __PRETTY_FUNCTION__, 738, " ");
    VA_ASSERT(IsValidMask(_Mask), "IsValidMask( _Mask )", VA_CPP, __PRETTY_FUNCTION__, 739, " ");
    VertexArray old = *_va;
    clear();
    _desc.setFormat(_Mask);
    _va->set_mask(_Mask);
    if (IsValidMask(old._mask)) {
        resize(old._num_vertices);
        for (std::vector<unsigned char>::iterator i = _va->_data.begin(); i != _va->_data.end(); ++i)
            *i = 0;
        _va->import(old);
    }
}

void VertexArrayEdit::clear()
{
    VA_ASSERT(_va != 0, "_va != 0", VA_CPP, __PRETTY_FUNCTION__, 774, " ");
    _va->clear();
    _n = 0;
}

void VertexArrayEdit::resize(unsigned int _Size)
{
    VA_ASSERT(_va != 0, "_va != 0", VA_CPP, __PRETTY_FUNCTION__, 785, " ");
    if (_va->_num_vertices == _Size)
        return;
    if (_Size == 0) {
        _va->_num_vertices = 0;
        _va->_data.clear();
        _n = 0;
    } else {
        _va->_num_vertices = _Size;
        _va->_data.resize(_Size * _desc._bytesize);
    }
}

void VertexArrayEdit::import(const VertexArrayEdit &_Value)
{
    VA_ASSERT(_Value._va != _va, "_Value._va != _va", VA_CPP, __PRETTY_FUNCTION__, 805, " ");
    VA_ASSERT(_Value._va != 0, "_Value._va != 0", VA_CPP, __PRETTY_FUNCTION__, 806, " ");
    VA_ASSERT(_va != 0, "_va != 0", VA_CPP, __PRETTY_FUNCTION__, 807, " ");
    VA_ASSERT(IsValidMask(_Value._va->_mask), "IsValidMask( _Value._va->_mask )", VA_CPP, __PRETTY_FUNCTION__, 808, " ");
    VA_ASSERT(IsValidMask(_va->_mask), "IsValidMask( _va->_mask )", VA_CPP, __PRETTY_FUNCTION__, 809, " ");
    unsigned int n = _va->_num_vertices < _Value._va->_num_vertices ? _va->_num_vertices : _Value._va->_num_vertices;
    for (unsigned int i = 0; i != n; i++)
        for (int bit = 0; bit != MAX_BITS; bit++)
            import_bit((BitEnum)bit, i, _Value);
    set_index(0);
}

unsigned char VertexArrayEdit::map_to_255(unsigned char _Value, unsigned int _Bits)
{
    if (smart_color_map)
        return (unsigned int)(_Value * 255.0f / ((1 << _Bits) - 1));
    return _Value << (8 - _Bits);
}

/* the asm import_bit uses set<unsigned char>, <unsigned short>, <char>, <short>, <float>, <unsigned int> first, in this
   order: the instances (and their float pools) are emitted in the order of their first use */
extern "C" void psp_VertexArrayEdit_set_order() __attribute__((section(".discard.instances")));
extern "C" void psp_VertexArrayEdit_set_order()
{
    ((VertexArrayEdit *)0)->set(VertexArrayEdit::Value<u_char>(VertexArrayEdit::WA, 0, 0));
    ((VertexArrayEdit *)0)->set(VertexArrayEdit::Value<u_short>(VertexArrayEdit::WA, 0, 0));
    ((VertexArrayEdit *)0)->set(VertexArrayEdit::Value<char>(VertexArrayEdit::WA, 0, 0));
    ((VertexArrayEdit *)0)->set(VertexArrayEdit::Value<short>(VertexArrayEdit::WA, 0, 0));
    ((VertexArrayEdit *)0)->set(VertexArrayEdit::Value<float>(VertexArrayEdit::WA, 0, 0));
    ((VertexArrayEdit *)0)->set(VertexArrayEdit::Value<psp::u_int>(VertexArrayEdit::WA, 0, 0));
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/psp_VertexArrayEdit", _ZN3psp15VertexArrayEdit10import_bitENS0_7BitEnumEjRKS0_);

void VertexArrayEdit::position(float x, float y, float z)
{
    check_size();
    set(Value<float>(PX, x, _n));
    set(Value<float>(PY, y, _n));
    set(Value<float>(PZ, z, _n));
}

void VertexArrayEdit::normal(float x, float y, float z)
{
    check_size();
    current_normal[0] = x;
    current_normal[1] = y;
    current_normal[2] = z;
    set(Value<float>(NX, x, _n));
    set(Value<float>(NY, y, _n));
    set(Value<float>(NZ, z, _n));
}

void VertexArrayEdit::texcoord(float s, float t)
{
    check_size();
    current_texcoord[0] = s;
    current_texcoord[1] = t;
    set(Value<float>(S, s, _n));
    set(Value<float>(T, t, _n));
}

#define VAE_F2UB(x) ((x) > 1 ? 255 : (x) < 0 ? 0 : (unsigned char)(unsigned int)((x) * 255))
void VertexArrayEdit::color(float r, float g, float b, float a)
{
    color4ub(VAE_F2UB(r), VAE_F2UB(g), VAE_F2UB(b), VAE_F2UB(a));
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/psp_VertexArrayEdit", _ZN3psp15VertexArrayEdit8color4ubEhhhh);

void VertexArrayEdit::set_index(unsigned int _Index)
{
    _n = _Index;
    check_size();
}

void VertexArrayEdit::vertex(float x, float y, float z)
{
    normal(current_normal[0], current_normal[1], current_normal[2]);
    color4ub(current_color[0], current_color[1], current_color[2], current_color[3]);
    texcoord(current_texcoord[0], current_texcoord[1]);
    position(x, y, z);
    _n++;
}

void VertexArrayEdit::DEBUG_print_bit(BitEnum _Bit, unsigned int _Index)
{
    const Bit &bit = _desc.getBit(_Bit);
    if (bit._type == NONE)
        return;
    unsigned int offset = _desc._bytesize * _Index + bit._offset;
    byte_array data(&_va->_data[0], _va->_data.size());
    if (bit._type == UBYTE) {
        unsigned char v;
        data.read(offset, v);
        std::cout << BIT_NAMES[_Bit] << D_0015EE54 << (int)v;
    } else if (bit._type >= USHORT && bit._type <= USHORT_4444) {
        unsigned short v;
        data.read(offset, v);
        if (bit._type == USHORT)
            std::cout << BIT_NAMES[_Bit] << D_0015EE54 << v;
        else
            std::cout << BIT_NAMES[_Bit] << "\t0x" << std::hex << v;
        std::cout << std::dec;
    } else if (bit._type == UINT_8888) {
        unsigned int v;
        data.read(offset, v);
        std::cout << BIT_NAMES[_Bit] << "\t0x" << std::hex << v;
        std::cout << std::dec;
    } else if (bit._type == BYTE) {
        char v;
        data.read(offset, v);
        std::cout << BIT_NAMES[_Bit] << D_0015EE54 << (int)v;
    } else if (bit._type == SHORT) {
        short v;
        data.read(offset, v);
        std::cout << BIT_NAMES[_Bit] << D_0015EE54 << v;
    } else if (bit._type == FLOAT) {
        float v;
        data.read(offset, v);
        std::cout << BIT_NAMES[_Bit] << D_0015EE54 << v;
    }
    std::cout << D_0015EE48;
}

void VertexArrayEdit::DEBUG_printVertex(unsigned int _Index)
{
    DEBUG_print_bit(WA, _Index);
    DEBUG_print_bit(WB, _Index);
    DEBUG_print_bit(WC, _Index);
    DEBUG_print_bit(WD, _Index);
    DEBUG_print_bit(S, _Index);
    DEBUG_print_bit(T, _Index);
    DEBUG_print_bit(C, _Index);
    DEBUG_print_bit(NX, _Index);
    DEBUG_print_bit(NY, _Index);
    DEBUG_print_bit(NZ, _Index);
    DEBUG_print_bit(PX, _Index);
    DEBUG_print_bit(PY, _Index);
    DEBUG_print_bit(PZ, _Index);
    std::cout << D_0015EE48;
}

void VertexArrayEdit::DEBUG_print(std::string _Name)
{
    std::cout << _Name;
    for (unsigned int i = 0; i != _va->_num_vertices; i++) {
        std::cout << "//vertex " << i << "\n\n";
        DEBUG_printVertex(i);
    }
}

void VertexArrayEdit::DEBUG_printFormat() const
{
    std::cout << "=================== vertex format =================== \n\n";
    _desc.printFormat();
    std::cout << "===================================================== \n\n";
}

extern "C" int sprintf(char *, const char *, ...);
void VertexArrayEdit::save(const std::string &name)
{
    std::fstream f;
    f.open(name.c_str(), std::ios::out);
    if (f.is_open()) {
        f << "unsigned int data_num_vertices=" << (unsigned long)_va->_num_vertices << ";\n";
        f << "unsigned int data_gumask=";
        if (_desc._format & 0x10000)
            f << "SCEGU_WEIGHT_NONE|";
        else if (_desc._format & 0x20000)
            f << "SCEGU_WEIGHT_UBYTE |";
        else if (_desc._format & 0x40000)
            f << "SCEGU_WEIGHT_USHORT|";
        else if (_desc._format & 0x80000)
            f << "SCEGU_WEIGHT_FLOAT|";
        if (_desc._format & 1)
            f << "SCEGU_TEXTURE_NONE|";
        else if (_desc._format & 2)
            f << "SCEGU_TEXTURE_UBYTE |";
        else if (_desc._format & 4)
            f << "SCEGU_TEXTURE_USHORT|";
        else if (_desc._format & 8)
            f << "SCEGU_TEXTURE_FLOAT|";
        if (_desc._format & 0x10)
            f << "SCEGU_COLOR_NONE|";
        else if (_desc._format & 0x20)
            f << "SCEGU_COLOR_PF5650|";
        else if (_desc._format & 0x40)
            f << "SCEGU_COLOR_PF5551|";
        else if (_desc._format & 0x80)
            f << "SCEGU_COLOR_PF4444|";
        else if (_desc._format & 0x100)
            f << "SCEGU_COLOR_PF8888|";
        if (_desc._format & 0x200)
            f << "SCEGU_NORMAL_NONE |";
        else if (_desc._format & 0x400)
            f << "SCEGU_NORMAL_BYTE|";
        else if (_desc._format & 0x800)
            f << "SCEGU_NORMAL_SHORT|";
        else if (_desc._format & 0x1000)
            f << "SCEGU_NORMAL_FLOAT|";
        if (_desc._format & 0x2000)
            f << "SCEGU_VERTEX_BYTE";
        else if (_desc._format & 0x4000)
            f << "SCEGU_VERTEX_SHORT";
        else if (_desc._format & 0x8000)
            f << "SCEGU_VERTEX_FLOAT";
        f << ";\n";
        f << "unsigned char data[" << (unsigned long)_va->_data.size() << "]=\n";
        f << "{\n";
        unsigned int col = 0;
        for (unsigned int i = 0; i != _va->_data.size(); i++) {
            char buf[16];
            sprintf(buf, "0x%02X", _va->_data[i]);
            f << buf;
            if (i != _va->_data.size() - 1)
                f << ", ";
            if (col == 15 || i == _va->_data.size() - 1)
                f << D_0015EE48;
            col++;
            if (col == 16)
                col = 0;
        }
        f << "};\n";
        f.close();
    }
}

void VertexArray::DEBUG_printFormat()
{
    VA_ASSERT(IsValidMask(_mask), "IsValidMask( _mask )", VA_CPP, __PRETTY_FUNCTION__, 1338, " ");
    VertexArrayEdit::Descriptor d(_mask);
    d.printFormat();
}

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN3psp7ClampedIfEEKT_S1_S1_S1_)
    DEMO_LINKONCE(_ZN3psp15VertexArrayEdit3setIhEEvNS0_5ValueIT_EE)
    DEMO_LINKONCE(_ZN3psp15VertexArrayEdit3setItEEvNS0_5ValueIT_EE)
    DEMO_LINKONCE(_ZN3psp15VertexArrayEdit3setIcEEvNS0_5ValueIT_EE)
    DEMO_LINKONCE(_ZN3psp15VertexArrayEdit3setIsEEvNS0_5ValueIT_EE)
    DEMO_LINKONCE(_ZN3psp15VertexArrayEdit3setIfEEvNS0_5ValueIT_EE)
    DEMO_LINKONCE(_ZN3psp15VertexArrayEdit3setIjEEvNS0_5ValueIT_EE)
    DEMO_LINKONCE(_ZNSt6vectorIhSaIhEE5eraseEN9__gnu_cxx17__normal_iteratorIPhS1_EES5_)
    DEMO_LINKONCE(_ZN3psp7convertIjhEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIchEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIshEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIjtEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIctEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIstEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIhcEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertItcEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIjcEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIhsEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertItsEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIjsEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIjfEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIhjEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertItjEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIcjEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIsjEET_RKT0_)
    DEMO_LINKONCE(_ZN3psp7convertIfjEET_RKT0_)
    DEMO_LINKONCE(_ZNSt6vectorIhSaIhEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPhS1_EEjRKh)
    DEMO_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPhSt6vectorIhSaIhEEEEhEvT_S7_RKT0_)
    DEMO_LINKONCE(_ZSt6fill_nIN9__gnu_cxx17__normal_iteratorIPhSt6vectorIhSaIhEEEEjhET_S7_T0_RKT1_)
    DEMO_LINKONCE(_ZN3psp11VertexArray5clearEv)
    DEMO_LINKONCE(_ZSt3decRSt8ios_base)
    DEMO_LINKONCE(_ZSt3hexRSt8ios_base)
);

#undef INCLUDE_ASM
#define INCLUDE_ASM(FOLDER, NAME) INCLUDE_ASM_LINKONCE(FOLDER, NAME)

/* the instances only the asm callers (set<T>) use: implicit instantiation from a function that is not linked */
extern "C" void psp_VertexArrayEdit_manip(std::ios_base &(*)(std::ios_base &));
extern "C" void psp_VertexArrayEdit_instances(std::vector<unsigned char> &, unsigned int) __attribute__((section(".discard.instances")));
extern "C" void psp_VertexArrayEdit_instances(std::vector<unsigned char> &v, unsigned int n)
{
    v.resize(n);
    psp_VertexArrayEdit_manip(std::dec);
    psp_VertexArrayEdit_manip(std::hex);
    psp::convert<psp::u_int, u_char>(*(const unsigned char *)0);
    psp::convert<char, u_char>(*(const unsigned char *)0);
    psp::convert<short, u_char>(*(const unsigned char *)0);
    psp::convert<psp::u_int, u_short>(*(const unsigned short *)0);
    psp::convert<char, u_short>(*(const unsigned short *)0);
    psp::convert<short, u_short>(*(const unsigned short *)0);
    psp::convert<u_char, char>(*(const char *)0);
    psp::convert<unsigned short, char>(*(const char *)0);
    psp::convert<psp::u_int, char>(*(const char *)0);
    psp::convert<u_char, short>(*(const short *)0);
    psp::convert<unsigned short, short>(*(const short *)0);
    psp::convert<psp::u_int, short>(*(const short *)0);
    psp::convert<psp::u_int, float>(*(const float *)0);
    psp::convert<u_char, psp::u_int>(*(const unsigned int *)0);
    psp::convert<unsigned short, psp::u_int>(*(const unsigned int *)0);
    psp::convert<char, psp::u_int>(*(const unsigned int *)0);
    psp::convert<short, psp::u_int>(*(const unsigned int *)0);
    psp::convert<float, psp::u_int>(*(const unsigned int *)0);
}

template<class T> const T psp::Clamped(T x, T lo, T hi)
{
    if (x < lo)
        return lo;
    if (hi < x)
        return hi;
    return x;
}

template<class Type> void VertexArrayEdit::set(Value<Type> _Val)
{
    VA_ASSERT(_Val._index < _va->_num_vertices, "_Val._index < _va->_num_vertices", VA_H, __PRETTY_FUNCTION__, 424, " ");
    const Bit &bit = _desc.getBit(_Val._bit);
    if (bit._type == NONE)
        return;
    unsigned int offset = _desc._bytesize * _Val._index + bit._offset;
    byte_array data(&_va->_data[0], _va->_data.size());
    if (bit._type == UBYTE)
        data.write(offset, convert<u_char>(_Val._value));
    else if (bit._type >= USHORT && bit._type <= USHORT_4444)
        data.write(offset, convert<unsigned short>(_Val._value));
    else if (bit._type == UINT_8888)
        data.write(offset, convert<psp::u_int>(_Val._value));
    else if (bit._type == BYTE)
        data.write(offset, convert<char>(_Val._value));
    else if (bit._type == SHORT)
        data.write(offset, convert<short>(_Val._value));
    else if (bit._type == FLOAT)
        data.write(offset, convert<float>(_Val._value));
}

template<class OutputType, class InputType> OutputType psp::convert(const InputType &)
{
    static const bool NOT_IMPLEMENTED = false;
    std::cout << __PRETTY_FUNCTION__ << " (UNDEFINED)\n";
    if (!NOT_IMPLEMENTED) {
        common::common_internal::assert_display(" *** error ", "NOT_IMPLEMENTED", D_0015F2A0,
                                                __PRETTY_FUNCTION__, 118, " ");
        common::common_internal::on_error();
        common::common_internal::clash();
    }
    return 0;
}


