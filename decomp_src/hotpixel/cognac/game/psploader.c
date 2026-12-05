/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include "zs_singleton.h"

extern "C" int sceKernelDeleteThread(int);
extern "C" int sceIoClose(int);
extern "C" int sceIoRead(int, void *, unsigned);
extern "C" const char D_002DEFA0[], D_002DEFA8[], D_002DEFC4[];
extern "C" const char fn_readFile[] __asm__("_ZZN6cognac9PspLoader8readFileEvE8__func__");
extern "C" int tgIoStat(const char *, void *);
extern "C" int tgIoOpen(const char *, int, int);
extern "C" const char D_002DEF20[], D_002DEF3C[];
extern "C" const char fn_openFile[] __asm__("_ZZN6cognac9PspLoader8openFileEvE8__func__");
extern "C" const char D_002DEC74[], D_002DECE0[], D_002DECE4[], D_002DECF8[], D_002DED08[], D_002DED34[], D_002DEC38[], D_002DEC4C[], D_002DF020[], D_002DEC94[], D_002DECF8[], D_002DF04C[];
extern "C" const char fn_init[] __asm__("_ZZN6cognac9PspLoader4initEvE8__func__");
extern "C" const char fn_box_create[] __asm__("_ZZN6cognac13PspMessageBoxIPNS_11CacheObjectEE6createEvE8__func__");
extern "C" int sceKernelCreateMbx(const char *, unsigned, void *);
extern "C" int sceKernelCreateThread(const char *, int (*)(unsigned, void *), int, int, unsigned, void *);
extern "C" int sceKernelStartThread(int, int, void *);
extern "C" const char fn_closeFile[] __asm__("_ZZN6cognac9PspLoader9closeFileEvE8__func__");
extern "C" const char fn_getFileSize[] __asm__("_ZZN6cognac9PspLoader11getFileSizeEvE8__func__");
struct Buffer {
    Buffer(unsigned, int);
    char *getData() const;
    unsigned getSize() const;
    char pad[0x10];
};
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
class CacheObject {
public:
    const std::string &getUrl();
    void setBuffer(Buffer *);
};
class Cache : public zs::util::Singleton<Cache> {
public:
    Cache();
    virtual ~Cache();
    void log();
    char pad[0x14];
};
bool startsWith(const std::string &, const std::string &);
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    bool needsReboot() const;
    char pad[0x28];
};
class PspUmdManager : public zs::util::Singleton<PspUmdManager> {
public:
    PspUmdManager();
    virtual ~PspUmdManager();
    int getDataSource() const;
    char pad[0xC];
};
class PowerLocker {
public:
    PowerLocker();
    ~PowerLocker();
};
class Loader {
public:
    Loader() {}
    virtual ~Loader();
    virtual int load(CacheObject &);
    virtual int loadSync(CacheObject &);
    virtual void sync();
    virtual void sync(const std::string &);
    virtual void init();
    virtual void shutdown();
};
class PspEventFlag {
public:
    PspEventFlag(const std::string &);
    void create();
    ~PspEventFlag();
    int h;
};
struct PspMessageBox {
    PspMessageBox(const std::string &n) : name(n), id(0) {}
    ~PspMessageBox()
    {
        if (id > 0)
            release();
    }
    void create()
    {
        if (id == 0)
            id = sceKernelCreateMbx(name.c_str(), 0x100, 0);
        else
            zs::PspZslideLog::getInstance()->log(D_002DED08, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DED34, 0x35, fn_box_create, D_002DECF8);
    }
    void release() __asm__("_ZN6cognac13PspMessageBoxIPNS_11CacheObjectEE7releaseEv");
    std::string name;
    int id;
};
}
ZS_SINGLETON_INSTANCE(cognac::Cache);
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
template <> void zs::util::Singleton<cognac::CallbackHandler>::destroyInstance();
ZS_SINGLETON_INSTANCE(cognac::PspUmdManager);
template <> void zs::util::Singleton<cognac::PspUmdManager>::destroyInstance();
template <> void zs::util::Singleton<cognac::Cache>::destroyInstance();
extern template class zs::util::Singleton<cognac::Cache>;
namespace cognac {
class PspLoader : public Loader {
public:
    PspLoader();
    virtual ~PspLoader();
    virtual int loadSync(CacheObject &);
    virtual void sync(const std::string &);
    virtual void init();
    PspMessageBox box;
    int thread;
    int fd;
    std::string path;
    int size;
    CacheObject *obj;
    Buffer *buffer;
    PspEventFlag flag;
    void shutdown();
    int load(CacheObject &);
    void closeFile();
    int getFileSize();
    static int main(unsigned, void *);
    void doLoad(CacheObject *);
    void openFile();
    void readFile();
};
}
extern "C" void cog_box_release(void *) __asm__("_ZN6cognac13PspMessageBoxIPNS_11CacheObjectEE7releaseEv");
extern "C" void cog_flag_clear(void *, int) __asm__("_ZN6cognac12PspEventFlag10clearEventEi");
extern "C" void cog_box_send(void *, void *) __asm__("_ZN6cognac13PspMessageBoxIPNS_11CacheObjectEE4sendES2_");
extern "C" void cog_flag_release(void *) __asm__("_ZN6cognac12PspEventFlag7releaseEv");

namespace cognac {
PspLoader::PspLoader() : box(std::string(D_002DEC38)), thread(-1), flag(std::string(D_002DEC4C))
{
}

}

namespace cognac {
PspLoader::~PspLoader()
{
    shutdown();
}

}

namespace cognac {
void PspLoader::init()
{
    zs::PspZslideLog::getInstance()->log(D_002DEC74, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002DEC94, 0x27, fn_init, D_002DECE0);
    box.create();
    flag.create();
    thread = sceKernelCreateThread(D_002DECE4, main, 0x12, 0x2000, 0, 0);
    PspLoader *self = this;
    sceKernelStartThread(thread, 4, &self);
}
}

namespace cognac {
void PspLoader::shutdown()
{
    if (thread > 0) {
        sceKernelDeleteThread(thread);
        cog_flag_release(&flag);
        cog_box_release(&box);
        thread = -1;
    }
}
}

namespace cognac {
int PspLoader::load(CacheObject &o)
{
    cog_flag_clear(&flag, 1);
    cog_box_send(&box, &o);
    return 0;
}
}

namespace cognac {
int PspLoader::loadSync(CacheObject &o)
{
    load(o);
    sync(o.getUrl());
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader4syncERKSs);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/psploader", _ZN6cognac9PspLoader4mainEjPv);

namespace cognac {
void PspLoader::doLoad(CacheObject *o)
{
    PowerLocker lock;
    obj = o;
    path = o->getUrl();
    getFileSize();
    if (size >= 0) {
        buffer = new Buffer(size, 0x40);
        openFile();
        readFile();
        closeFile();
        obj->setBuffer(buffer);
    }
    path = D_002DECE0;
}
}

namespace cognac {
void PspLoader::openFile()
{
    fd = tgIoOpen(path.c_str(), 0xF0001, 0);
    if (fd < 0) {
        zs::PspZslideLog::getInstance()->log(D_002DEF20, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DEC94, 0xD0, fn_openFile, D_002DECF8, path.c_str());
        zs::PspZslideLog::getInstance()->log(D_002DEF3C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DEC94, 0xD1, fn_openFile, D_002DECF8);
        Cache::getInstance()->log();
    }
}
}

namespace cognac {
void PspLoader::readFile()
{
    int n;
    do {
        n = sceIoRead(fd, buffer->getData(), buffer->getSize());
    } while (n < 0 && !startsWith(path, std::string(D_002DEFA0)) && PspUmdManager::getInstance()->getDataSource() == 1 && !CallbackHandler::getInstance()->needsReboot());
    if (n < 0) {
        zs::PspZslideLog::getInstance()->log(D_002DEFA8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DEC94, 0xE6, fn_readFile, D_002DECF8, path.c_str());
        closeFile();
    }
    if (n != (int)buffer->getSize()) {
        zs::PspZslideLog::getInstance()->log(D_002DEFC4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DEC94, 0xEF, fn_readFile, D_002DECF8, buffer->getSize(), n, path.c_str());
        closeFile();
    }
}
}

namespace cognac {
void PspLoader::closeFile()
{
    if (sceIoClose(fd) < 0)
        zs::PspZslideLog::getInstance()->log(D_002DF020, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DEC94, 0xF9, fn_closeFile, D_002DECF8, path.c_str());
}
}

namespace cognac {
int PspLoader::getFileSize()
{
    struct {
        char pad[0x10];
        int st_size;
        char pad2[0x2C];
    } st;
    int r = tgIoStat(path.c_str(), &st);
    if (r < 0) {
        zs::PspZslideLog::getInstance()->log(D_002DF04C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DEC94, 0x104, fn_getFileSize, D_002DECF8, path.c_str());
        closeFile();
        r = -1;
    } else
        r = st.st_size;
    size = r;
    return r;
}
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1B1C\n_Z41__static_initialization_and_destruction_0ii_1B1C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac9PspLoaderC2Ev\n_GLOBAL__I__ZN6cognac9PspLoaderC2Ev = _GLOBAL__I__ZN6cognac9PspLoaderC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac9PspLoaderC2Ev\n_GLOBAL__D__ZN6cognac9PspLoaderC2Ev = _GLOBAL__D__ZN6cognac9PspLoaderC2Ev__asm\n");
}
