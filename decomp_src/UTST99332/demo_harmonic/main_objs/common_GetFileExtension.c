/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"

extern "C" const char D_0015C83C[], D_0015C840[], D_0015C844[], D_0015C848[], D_0015C84C[], D_0015C850[], D_0015C868[],
    D_0015C86C[], D_0015C884[], D_0015C89C[], D_0015C8B4[];
namespace common {
std::string GetFileExtension(std::string, bool);
std::string GetPathLessSuffix(std::string);
std::string GetPathLessFilename(std::string);
std::string GetBasename(std::string);
std::string GetFileLessPath(std::string);
std::string ReplaceExtension(std::string, std::string);
void FilePathTest(std::string);
}

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN6common16GetFileExtensionESsb");
__asm__(".globl _GLOBAL__D__ZN6common16GetFileExtensionESsb");

std::string common::GetFileExtension(std::string s, bool)
{
    std::string::size_type p = s.find_last_of(D_0015C83C);
    if (p == std::string::npos)
        return s;
    unsigned int n = s.size() - p + 2;
    char *buf = new char[n];
    const std::string &cs = s;
    unsigned int i;
    for (i = p; i < cs.size(); i++)
        if (i - p < n)
            buf[i - p] = cs[i];
    if (i - p < n)
        buf[i - p] = 0;
    buf[n - 1] = 0;
    std::string r(buf);
    delete[] buf;
    return r;
}

std::string common::GetPathLessSuffix(std::string s)
{
    std::string::size_type p = s.find_last_of(D_0015C83C);
    if (p == std::string::npos)
        return s;
    return std::string(s, 0, p);
}

static inline std::string::size_type LastSlash(const std::string &s)
{
    std::string::size_type a = s.find_last_of(D_0015C840);
    std::string::size_type b = s.find_last_of(D_0015C844);
    if (a == std::string::npos && b == std::string::npos)
        return std::string::npos;
    if (a != std::string::npos && b == std::string::npos)
        return a;
    if (a == std::string::npos && b != std::string::npos)
        return b;
    return a < b ? b : a;
}

std::string common::GetPathLessFilename(std::string s)
{
    std::string::size_type p = LastSlash(s);
    if (p == std::string::npos)
        return std::string(D_0015C848);
    return std::string(s, 0, p);
}

std::string common::GetBasename(std::string s)
{
    if (s == D_0015C848)
        return s;
    std::string::size_type slash = LastSlash(s);
    std::string::size_type dot = s.find_last_of(D_0015C83C);
    if (slash == s.size() - 1)
        return std::string(D_0015C848);
    if (dot == 0)
        return std::string(D_0015C848);
    std::string::size_type start = slash == std::string::npos ? 0 : slash + 1;
    std::string::size_type end = dot == std::string::npos ? s.size() - 1 : dot - 1;
    if (start >= end)
        return std::string(D_0015C848);
    return std::string(s, start, end - start + 1);
}

std::string common::GetFileLessPath(std::string s)
{
    if (s == D_0015C848)
        return s;
    std::string::size_type slash = LastSlash(s);
    if (slash == s.size() - 1)
        return std::string(D_0015C848);
    std::string::size_type start = slash == std::string::npos ? 0 : slash + 1;
    std::string::size_type end = s.size() - 1;
    return std::string(s, start, end - start + 1);
}

std::string common::ReplaceExtension(std::string s, std::string ext)
{
    return GetPathLessSuffix(s) + ext;
}

void common::FilePathTest(std::string f)
{
    std::cout << f << D_0015C84C;
    std::cout << D_0015C850 << GetFileExtension(f, true) << D_0015C868;
    std::cout << D_0015C86C << GetPathLessSuffix(f) << D_0015C868;
    std::cout << D_0015C884 << GetPathLessFilename(f) << D_0015C868;
    std::cout << D_0015C89C << GetBasename(f) << D_0015C868;
    std::cout << D_0015C8B4 << GetFileLessPath(f) << D_0015C868;
}
