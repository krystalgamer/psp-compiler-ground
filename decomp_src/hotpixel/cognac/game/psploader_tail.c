/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
#include <new>
#include "zs_singleton.h"
extern "C" {
int sceKernelDeleteMbx(int);
int sceKernelSendMbx(int, void *);
int sceKernelReceiveMbx(int, void **, unsigned *);
struct MbxInfo {
    unsigned size;
    char pad[0x28];
    int numMessages;
    char pad2[0x8];
};
int sceKernelReferMbxStatus(int, MbxInfo *);
extern const char D_002DECF8[], D_002DED34[], D_002DED8C[], D_002DEDB0[], D_002DF070[], D_002DF090[], D_002DF0C0[], D_002DF0F8[];
extern const char fn_release[] __asm__("_ZZN6cognac13PspMessageBoxIPNS_11CacheObjectEE7releaseEvE8__func__");
extern const char fn_send[] __asm__("_ZZN6cognac13PspMessageBoxIPNS_11CacheObjectEE4sendES2_E8__func__");
extern const char fn_isEmpty[] __asm__("_ZZN6cognac13PspMessageBoxIPNS_11CacheObjectEE7isEmptyEvE8__func__");
extern const char fn_receive[] __asm__("_ZZN6cognac13PspMessageBoxIPNS_11CacheObjectEE7receiveEvE8__func__");
}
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
class CacheObject;
class Cache : public zs::util::Singleton<Cache> { public: virtual ~Cache(); };
class PspUmdManager : public zs::util::Singleton<PspUmdManager> { public: virtual ~PspUmdManager(); };
template <class T> class PspMessageBox {
public:
    void release();
    void send(T);
    T receive();
    bool isEmpty();
    std::string name;
    int id;
};
struct MbxMsg { void *next; CacheObject *data; };
}
typedef cognac::PspMessageBox<cognac::CacheObject *> Box;
#define LOGF(fmt, line, fn, ...) zs::PspZslideLog::getInstance()->log(fmt, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002DED34, line, fn, D_002DECF8, ##__VA_ARGS__)
template <> void Box::release();
template <> void Box::send(cognac::CacheObject *);
template <> void zs::util::Singleton<cognac::Cache>::destroyInstance();
template <> void zs::util::Singleton<cognac::PspUmdManager>::destroyInstance();
template <> bool Box::isEmpty();
template <> cognac::CacheObject *Box::receive();

template <> void Box::release()
{
    if (id > 0) {
        int r = sceKernelDeleteMbx(id);
        if (r != 0)
            LOGF(D_002DED8C, 0x40, fn_release, r);
    } else {
        LOGF(D_002DEDB0, 0x45, fn_release);
    }
}

template <> void Box::send(cognac::CacheObject *o)
{
    if (id > 0) {
        cognac::MbxMsg *m = (cognac::MbxMsg *)operator new(8);
        m->data = o;
        int r = sceKernelSendMbx(id, m);
        if (r != 0)
            LOGF(D_002DF070, 0x52, fn_send, r);
    } else {
        LOGF(D_002DF090, 0x57, fn_send);
    }
}

template <> void zs::util::Singleton<cognac::Cache>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void zs::util::Singleton<cognac::PspUmdManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> bool Box::isEmpty()
{
    MbxInfo info;
    info.size = 0x34;
    int r = sceKernelReferMbxStatus(id, &info);
    if (r != 0) {
        LOGF(D_002DF0C0, 0xA9, fn_isEmpty, r);
        return true;
    }
    return info.numMessages == 0;
}

template <> cognac::CacheObject *Box::receive()
{
    if (id > 0) {
        cognac::MbxMsg *m = 0;
        int r = sceKernelReceiveMbx(id, (void **)&m, 0);
        if (r != 0 || !m)
            LOGF(D_002DF070, 0x90, fn_receive, r);
        cognac::CacheObject *o = m->data;
        operator delete(m);
        return o;
    }
    LOGF(D_002DF0F8, 0x9C, fn_receive);
    return 0;
}
