/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
#include <vector>
namespace cognac {
class LibcBridge {
public:
    struct File {
        int fd;
        std::string name;
        int mode;
    };
    virtual ~LibcBridge();
    File *getFile(int);
    int pad4;
    std::vector<File> files;
    char pad14[0x28];
    File fin, fout, ferr;
};
}
cognac::LibcBridge::File *cognac::LibcBridge::getFile(int h)
{
    switch (h) { case 1: return &fout; case 0: return &fin; case 2: return &ferr; }
    h -= 3000;
    if (h < 0 || h >= (int)files.size())
        return 0;
    File *f = &files[h];
    if (f->fd == 0)
        return 0;
    return f;
}
