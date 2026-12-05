/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include "zs_singleton.h"
struct Buffer {
    char *getData() const;
    unsigned getSize() const;
};
namespace zs {
enum LogLevel { LOG_LEVEL_0 = 0 };
class PspZslideLog {
public:
    enum LogOutput { LOG_OUT_1 = 1 };
    static PspZslideLog *getInstance();
    void log(const char *, LogOutput, LogLevel, const char *, int, const char *, const char *, ...);
};
}
extern "C" {
extern const char D_002E1270[], D_002E12D0[], D_002E1288[], D_002E1274[], D_002E12E0[], D_002E12FC[];
extern const char fn_load[] __asm__("_ZZN6cognac6PspVag4loadEPKcE8__func__");
}
struct stat {
    char pad[0x10];
    int size;
    char pad2[0x2C];
};
extern "C" int stat(const char *, struct stat *);
namespace cognac {
class CacheFacade : public zs::util::Singleton<CacheFacade> {
public:
    virtual ~CacheFacade();
    int closeBuffer(const std::string &);
    int openBuffer(const std::string &, Buffer **);
};
class SoundImpl {
public:
    SoundImpl();
    virtual ~SoundImpl();
};
class PspVag : public SoundImpl {
public:
    PspVag();
    virtual ~PspVag();
    int load(const char *);
    std::string name;
    bool owned;
    char *data;
    int f10;
};
}
ZS_SINGLETON_INSTANCE(cognac::CacheFacade);
template <> void zs::util::Singleton<cognac::CacheFacade>::destroyInstance();
using namespace cognac;

PspVag::PspVag() : owned(false), data(0), f10(0)
{
}

PspVag::~PspVag()
{
    if (data) {
        if (owned)
            CacheFacade::getInstance()->closeBuffer(std::string(name.c_str()));
        else
            delete[] data;
    }
}

int PspVag::load(const char *path)
{
    if (data) {
        zs::PspZslideLog::getInstance()->log(D_002E12FC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E1288, 0x32, fn_load, D_002E12D0);
        return -1;
    }
    name = path;
    Buffer *buf = 0;
    int r = CacheFacade::getInstance()->openBuffer(std::string(name.c_str()), &buf);
    switch (r) {
    case 0: {
        if (buf->getSize() <= 0x30) {
            zs::PspZslideLog::getInstance()->log(D_002E12E0, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E1288, 0x42, fn_load, D_002E12D0);
            return -1;
        }
        f10 = buf->getSize() - 0x30;
        data = buf->getData() + 0x30;
        owned = true;
        return 0;
    }
    case 0x65:
        break;
    default:
        return r;
    }
    FILE *fp = fopen(name.c_str(), D_002E1270);
    if (!fp) {
        zs::PspZslideLog::getInstance()->log(D_002E1274, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002E1288, 0x53, fn_load, D_002E12D0, name.c_str());
        return -1;
    }
    struct stat st;
    stat(name.c_str(), &st);
    int n = st.size - 0x30;
    f10 = n;
    data = new char[n];
    fseek(fp, 0x30, 0);
    fread(data, f10, 1, fp);
    fclose(fp);
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_F740\n_Z41__static_initialization_and_destruction_0ii_F740 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac6PspVagC2Ev\n_GLOBAL__I__ZN6cognac6PspVagC2Ev = _GLOBAL__I__ZN6cognac6PspVagC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac6PspVagC2Ev\n_GLOBAL__D__ZN6cognac6PspVagC2Ev = _GLOBAL__D__ZN6cognac6PspVagC2Ev__asm\n");
}
