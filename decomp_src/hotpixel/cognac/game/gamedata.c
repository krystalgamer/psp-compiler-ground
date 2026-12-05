/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include <fstream>
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include <map>
#include <vector>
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
    static const int revision;
    static std::string magic;
    int save(const std::string &) const;
    int write(std::iostream &) const;
    int load(const std::string &);
    int read(std::istream &);
};
}
using namespace cognac;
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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gamedata", _ZNK6cognac11GameProfile5writeERSd);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gamedata", _ZN6cognac11GameProfile4readERSi);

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
