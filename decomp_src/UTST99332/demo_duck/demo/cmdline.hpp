/* lib/common/CmdLine.h. Not covered by main.hpp's `#pragma interface` in the objects that include it before
   main.hpp (main.o, CityApp.o: through args.hpp); base.hpp includes it for every other unit. */
#ifndef DEMO_DUCK_DEMO_CMDLINE_HPP
#define DEMO_DUCK_DEMO_CMDLINE_HPP

#include <string>
#include <vector>

namespace common {
class CmdLine {
public:
    typedef std::vector<std::string>::const_iterator const_iterator;
    /* an option defined by defArg (names split by Token) */
    struct Option {
        Option(std::string name, unsigned int n, const char *help);
        std::string name;               /* 0x0 */
        unsigned int n;                 /* 0x4 */
        std::string help;               /* 0x8 */
        int _fC;                        /* 0xC */
    };
    CmdLine(std::string, std::string, std::string, std::string, std::string);
    static void Token(std::vector<std::string> &, std::string);
    const_iterator find_arg(const char *) const;
    bool inList(const char *) const;
    void defArg(std::string, unsigned int, const char *);
    const_iterator end() const { return _args.end(); }
    std::vector<std::string> _args;     /* 0x0 */
    std::vector<Option> _options;       /* 0xC */
};
}

#endif
