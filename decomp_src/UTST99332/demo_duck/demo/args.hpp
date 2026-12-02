/* lib/sh/Args.h (sh::Args::Env). main.o / CityApp.o include it before main.hpp: not covered by main.hpp's
   `#pragma interface` there, its in-class inlines are COMDAT (emitted by finish_file's 2nd/3rd pass, after the
   template instances: the order of their strings in those objects' .rodata). sgl.hpp includes it for every other unit. */
#ifndef DEMO_DUCK_DEMO_ARGS_HPP
#define DEMO_DUCK_DEMO_ARGS_HPP

#include <string>
#include "cmdline.hpp"

namespace libc_fix {
float AtoF(const char *);
int AtoI(const char *);
}

/* the header's string literals; a unit that has them as asm-owned labels defines ARGS_S(id, literal) */
#ifndef ARGS_S
#define ARGS_S(id, s) s
#endif

static inline void get_arg(common::CmdLine &cl, const char *opt, std::string &s)
{
    common::CmdLine::const_iterator it = cl.find_arg(opt);
    if (it != cl.end())
        s = *it;
}

static inline void get_arg(common::CmdLine &cl, const char *opt, float &f)
{
    common::CmdLine::const_iterator it = cl.find_arg(opt);
    if (it != cl.end())
        f = libc_fix::AtoF(it->c_str());
}

static inline void get_arg(common::CmdLine &cl, const char *opt, int &i)
{
    common::CmdLine::const_iterator it = cl.find_arg(opt);
    if (it != cl.end())
        i = libc_fix::AtoI(it->c_str());
}

namespace sh {
namespace Args {
struct Env {
    enum Type { };
    static Type GetEnvType(std::string s)
    {
        if (s == ARGS_S(DEBUG, "DEBUG") || s == ARGS_S(debug, "debug"))
            return (Type)0;
        if (s == ARGS_S(SKY, "SKY") || s == ARGS_S(sky, "sky"))
            return (Type)1;
        if (s == ARGS_S(HDR, "HDR") || s == ARGS_S(hdr, "hdr"))
            return (Type)3;
        if (s == ARGS_S(TEX, "TEX") || s == ARGS_S(tex, "tex"))
            return (Type)2;
        return (Type)0;
    }
    void getArgs(common::CmdLine &cl)
    {
        std::string t;
        get_arg(cl, ARGS_S(type, "-lt;type"), t);
        type = GetEnvType(t.c_str());
        get_arg(cl, ARGS_S(env, "-l;env"), name);
        get_arg(cl, ARGS_S(exposure, "-e;exposure"), exposure);
        get_arg(cl, ARGS_S(es, "-es"), _fC);
        get_arg(cl, ARGS_S(sigma, "-si;sigma"), _f14);
        get_arg(cl, ARGS_S(kernel, "-k;kernel"), _f10);
        get_arg(cl, ARGS_S(es2, "-es2"), _f18);
        get_arg(cl, ARGS_S(sigma2, "-si2;sigma2"), _f20);
        get_arg(cl, ARGS_S(kernel2, "-k2;kernel2"), _f1C);
        get_arg(cl, ARGS_S(ld, "-ld"), dir);
        _f28 = cl.inList(ARGS_S(ie, "-ie"));
        get_arg(cl, ARGS_S(cms, "-cms"), cube_size);
        get_arg(cl, ARGS_S(bkr, "-bkr"), _f30);
        get_arg(cl, ARGS_S(bkg, "-bkg"), _f34);
        get_arg(cl, ARGS_S(bkb, "-bkb"), _f38);
        if (dir == ARGS_S(dot, "."))
            dir = ARGS_S(empty, "");
    }
    Type type;                  /* 0x00 */
    std::string name;           /* 0x04 */
    float exposure;             /* 0x08 */
    int _fC;
    int _f10;
    float _f14;
    int _f18;
    int _f1C;
    float _f20;
    std::string dir;            /* 0x24 */
    bool _f28;
    float cube_size;            /* 0x2C */
    float _f30;
    float _f34;
    float _f38;
};
}
}

#endif
