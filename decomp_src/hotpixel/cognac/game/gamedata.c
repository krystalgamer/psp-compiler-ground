/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include <fstream>
#include <sstream>
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include <map>
#include <vector>
extern template std::string std::basic_stringbuf<char>::str() const;
namespace cognac {
class Property;
template <class T> void serialize(std::iostream &, T &);
template <class T> void unserialize(std::istream &, T &);
struct GameData {
    long long a, b;
    int c, d, e;
    bool f, g, h;
    GameData();
};
struct ChapterData {
    bool b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int c, d, e, f;
    ChapterData();
};
class GameProfile {
public:
    std::vector<Property *> props;
    static const int revision;
    static std::string magic;
    int save(const std::string &) const;
    int write(std::iostream &) const;
    int load(const std::string &);
    int read(std::istream &);
};
}
using namespace cognac;
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0, LOG_LEVEL_1 = 1 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
namespace cognac {
class Property {
public:
    virtual int write(std::iostream &) const = 0;
    virtual int read(std::istream &) = 0;
};
unsigned computeCheckSum(std::istream &, unsigned);
}
extern "C" const char D_003166C8[], D_0031667C[], D_003166FC[];
extern "C" const char fn_read[] __asm__("_ZZN6cognac11GameProfile4readERSiE8__func__");
const int GameProfile::revision = 2;
std::string GameProfile::magic("ZsHPXLpr");

GameData::GameData()
    : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0)
{
}

ChapterData::ChapterData()
    : b0(0), b1(0), b2(0), b3(0), b4(0), b5(0), b6(0), b7(0), b8(0), c(0), d(0), e(0), f(0)
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gamedata", _ZN6cognac11GameProfileC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gamedata", _ZN6cognac11GameProfileC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gamedata", _ZN6cognac11GameProfileD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gamedata", _ZN6cognac11GameProfileD1Ev);

extern "C" const char D_0031665C[], D_003166BC[];
extern "C" const char fn_write[] __asm__("_ZZNK6cognac11GameProfile5writeERSdE8__func__");
int GameProfile::write(std::iostream &out) const
{
    unsigned sum = 0;
    out.write(magic.c_str(), 8);
    if (out.fail())
        return 0x192;
    out.write((const char *)&revision, 4);
    if (out.fail())
        return 0x192;
    std::stringstream tmpOutStream(std::ios::in | std::ios::out | std::ios::binary);
    for (std::vector<Property *>::const_iterator it = props.begin(); it != props.end(); ++it)
        if ((*it)->write(tmpOutStream) == 0x192)
            return 0x192;
    sum = computeCheckSum(tmpOutStream, 0);
    out.write((const char *)&sum, 4);
    if (out.fail())
        return 0x192;
    zs::PspZslideLog::getInstance()->log(D_0031665C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0031667C, 0x52, fn_write, D_003166BC, tmpOutStream.str().size());
    out.write(tmpOutStream.str().c_str(), tmpOutStream.str().size());
    if (out.fail())
        return 0x192;
    return 0;
}

int GameProfile::read(std::istream &in)
{
    char buf[9];
    buf[8] = 0;
    int version = 0;
    unsigned checksum = 0;
    in.read(buf, 8);
    if (in.fail() || in.eof())
        return 0x192;
    if (magic.compare(buf) != 0)
        return 0x193;
    in.read((char *)&version, 4);
    if (in.fail() || in.eof())
        return 0x192;
    if (version != revision) {
        zs::PspZslideLog::getInstance()->log(D_003166C8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0031667C, 0x78, fn_read, D_003166FC, version, revision);
        return 0x194;
    }
    in.read((char *)&checksum, 4);
    if (in.fail() || in.eof())
        return 0x192;
    std::streampos pos = in.tellg();
    if (checksum != computeCheckSum(in, 0))
        return 0x195;
    in.clear();
    in.seekg(pos);
    if (in.fail() || in.eof())
        return 0x192;
    for (std::vector<Property *>::iterator it = props.begin(); it != props.end(); ++it)
        if ((*it)->read(in) == 0x192)
            return 0x192;
    return 0;
}

int GameProfile::save(const std::string &name) const
{
    std::fstream f(name.c_str(), std::ios::out | std::ios::binary);
    if (!f.fail())
        return write(f);
    return 400;
}

int GameProfile::load(const std::string &name)
{
    std::ifstream f(name.c_str(), std::ios::in | std::ios::binary);
    if (!f.fail())
        return read(f);
    return 400;
}

namespace cognac {
template <> void serialize<const std::string>(std::iostream &s, const std::string &v)
{
    int n = v.size();
    s.write((const char *)&n, 4);
    s.write(v.c_str(), n);
}
}

namespace cognac {
template <> void unserialize<std::string>(std::istream &s, std::string &v)
{
    int n = 0;
    s.read((char *)&n, 4);
    char *buf = new char[n + 1];
    s.read(buf, n);
    buf[n] = 0;
    std::string tmp(buf, n);
    v = tmp;
    delete[] buf;
}
}

template void std::vector<cognac::Property *>::_M_insert_aux(__gnu_cxx::__normal_iterator<cognac::Property **, std::vector<cognac::Property *> >, cognac::Property *const &);
template void std::vector<cognac::Property *>::push_back(cognac::Property *const &);

template void std::_Rb_tree<int, std::pair<const int, ChapterData>, std::_Select1st<std::pair<const int, ChapterData> >, std::less<int>, std::allocator<std::pair<const int, ChapterData> > >::_M_erase(std::_Rb_tree_node<std::pair<const int, ChapterData> > *);
template void std::_Rb_tree<int, std::pair<const int, ChapterData>, std::_Select1st<std::pair<const int, ChapterData> >, std::less<int>, std::allocator<std::pair<const int, ChapterData> > >::clear();
template void std::_Rb_tree<std::string, std::pair<const std::string, char>, std::_Select1st<std::pair<const std::string, char> >, std::less<std::string>, std::allocator<std::pair<const std::string, char> > >::_M_erase(std::_Rb_tree_node<std::pair<const std::string, char> > *);
template void std::_Rb_tree<std::string, std::pair<const std::string, char>, std::_Select1st<std::pair<const std::string, char> >, std::less<std::string>, std::allocator<std::pair<const std::string, char> > >::clear();
template void std::_Rb_tree<int, std::pair<const int, GameData>, std::_Select1st<std::pair<const int, GameData> >, std::less<int>, std::allocator<std::pair<const int, GameData> > >::_M_erase(std::_Rb_tree_node<std::pair<const int, GameData> > *);
template void std::_Rb_tree<int, std::pair<const int, GameData>, std::_Select1st<std::pair<const int, GameData> >, std::less<int>, std::allocator<std::pair<const int, GameData> > >::clear();
template void std::_Rb_tree<std::string, std::pair<const std::string, int>, std::_Select1st<std::pair<const std::string, int> >, std::less<std::string>, std::allocator<std::pair<const std::string, int> > >::_M_erase(std::_Rb_tree_node<std::pair<const std::string, int> > *);
template void std::_Rb_tree<std::string, std::pair<const std::string, int>, std::_Select1st<std::pair<const std::string, int> >, std::less<std::string>, std::allocator<std::pair<const std::string, int> > >::clear();

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1E5CEC\n_Z41__static_initialization_and_destruction_0ii_1E5CEC = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11GameProfile8revisionE\n"
            ".globl _GLOBAL__D__ZN6cognac11GameProfile8revisionE\n");
}
