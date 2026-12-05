/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <string>
#include <exception>
#include <list>

struct _object;
struct RwV3d;
struct Buffer;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0x98 - 0x1C]; _object *(*tp_alloc)(_typeobject *, int); char pad2[0xA0 - 0x9C]; void (*tp_free)(void *); };
typedef _typeobject PyTypeObject;
struct _object { int ob_refcnt; PyTypeObject *ob_type; };
extern "C" {
_object *PyInt_FromLong(long);
int PyDict_SetItemString(_object *, const char *, _object *);
_object *PyFloat_FromDouble(float);
float PyFloat_AsDouble(_object *);
int PyErr_SetString(_object *, const char *);
extern PyTypeObject PyFloat_Type, PyInt_Type;
_object *_PyObject_New(PyTypeObject *);
int PyObject_IsInstance(_object *, PyTypeObject *);
extern _object *PyExc_NotImplementedError, *PyExc_ValueError;
extern _object _Py_TrueStruct, _Py_ZeroStruct;
_object *PyString_FromString(const char *);
_object *PyBool_FromLong(long);
long PyInt_AsLong(_object *);
int PyCallable_Check(_object *);
int PyErr_Format(_object *, const char *, ...);
extern _object *PyExc_TypeError;
int PyArg_ParseTuple(_object *, const char *, ...);
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
PyTypeObject *_PyExt_GetObjType(_object *);
int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);
extern _object _Py_NoneStruct;
}
extern "C" const char D_0030D0B0[];
bool g_bHandleFocus;
extern "C" { int isSavingSequence; }
namespace cognac { bool isEverythingUnlocked, isLivesInfinite; }
_object *memoryStickInsertionCallback;
/* function-local statics of the stubbed functions, laid out as the original bss */
long long gd_cacheFileOpen __asm__("_ZGVZ20cognac_cacheFileOpenP7_objectS0_E14stringIoString");
std::string currentPlayedMusic(D_0030D0B0);
long long gd_readFromMS __asm__("_ZGVZ17cognac_readFromMSP7_objectS0_S0_E14stringIoString");
long long gd_ext __asm__("_ZGVZ27cognac_listDownloadedMusicsP7_objectE3ext");
int gd_cacheFileOpenStr __asm__("_ZZ20cognac_cacheFileOpenP7_objectS0_E14stringIoString");
int rw_black[1] __asm__("_ZZN6cognac14cognac_rwClearEvE5black");
int gd_readFromMSStr __asm__("_ZZ17cognac_readFromMSP7_objectS0_S0_E14stringIoString");
int gd_extStr __asm__("_ZZ27cognac_listDownloadedMusicsP7_objectE3ext");
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
struct Particles;
}
extern "C" {
extern float soundMasterCoef;
extern unsigned char musicWasStopped;
void PyExt_PrintArenaStats();
}
void printCognacHelp();
namespace cognac {
struct Renderware { int w00, w04, w08, w0c; float w10; void *camera; void *raster; static Renderware *getInstance(); void clearTemporaryRefs(); void init(); void shutdown(); RwV3d *getCameraPos(); RwV3d *getCameraDefaultPos(); void setCameraPos(const RwV3d *); };
float cognac_getSoundMasterCoef_impl();
float frame_getFakeFrameDuration();
float frame_getFrameMultiplier();
float frame_getLastFrameDuration();
float frame_getLastFrameRealDuration();
float frame_getLastFrameTime();
float frame_time();
float getVideoVolume();
int frame_getFrame();
int getHeapFragmentationPercent();
int getHeapKeepCost();
int getHeapUsage();
int getLargestAvailableMemoryBlock();
int getProcessMemoryUsage();
int getTotalHeapSize();
void clearRwFontCache();
void cognac_stopAllSoundsImpl();
void debugPrintOpenFiles();
void frame_fakeCurrentFrame();
void frame_incrementFrame();
void frame_resetFrameCount();
void frame_setFakeFrameDuration(float);
void frame_setFrameMultiplier(float);
void frame_toggleShowFps();
void toggleMusic();
}
extern "C" {
extern const char D_0030D210[], D_0030D3F8[], D_0030DB38[], D_0030D418[], D_0030D360[];
int PyArg_ParseTuple(_object *, const char *, ...);
_object *Py_BuildValue(const char *, ...);
void *malloc(unsigned);
void PyExt_EnableLeakLogger();
}
namespace cognac {
bool isMusicPlaying();
void getMusicMasterVolume(float &);
class Particles { public: _object *clone(); };
}
struct LeakLogger { static void enable(bool); };
extern "C" {
extern const char D_0030DC48[];
extern const float D_0030E884;
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
extern char *kw_setLivesInfinite[] __asm__("_ZZ23cognac_setLivesInfiniteP7_objectS0_S0_E6kwlist");
extern char *kw_unlockEverything[] __asm__("_ZZ23cognac_unlockEverythingP7_objectS0_S0_E6kwlist");
extern char *kw_setVideoVolume[] __asm__("_ZZ21cognac_setVideoVolumeP7_objectS0_S0_E6kwlist");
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
extern const char D_0030D478[], D_0030D228[], D_0030D49C[];
extern char *kw_setMusicMasterVolume[] __asm__("_ZZ27cognac_setMusicMasterVolumeP7_objectS0_S0_E6kwlist");
extern const char smmv_func[] __asm__("_ZZ27cognac_setMusicMasterVolumeP7_objectS0_S0_E8__func__");
extern const float D_0030E898;
namespace cognac { void setVideoVolume(float); bool setMusicMasterVolume(float); }
extern "C" { extern PyTypeObject PyBool_Type; extern const char D_0030DC10[]; }
#include "zs_singleton.h"
namespace cognac {
class MemStickManager : public zs::util::Singleton<MemStickManager> {
public:
    MemStickManager();
    virtual ~MemStickManager();
    bool isMemoryStickInserted();
    bool isMemoryStickNew();
    void setMemoryStickNew(bool);
    int createDir(char *);
    int erase(char *);
    int open(char *, int);
    int write(int, char *, int);
    int read(int, char **, int &);
    int close(int);
    class MemStickException : public std::exception {
    public:
        virtual ~MemStickException() throw() {}
        virtual const char *what() const throw();
    };
    class MemStickExceptionCreatDir : public MemStickException {
    public:
        virtual ~MemStickExceptionCreatDir() throw() {}
        virtual const char *what() const throw();
    };
    int pad[2];
};
class SaveDataManager : public zs::util::Singleton<SaveDataManager> {
public:
    SaveDataManager();
    virtual ~SaveDataManager();
    int update();
    bool hasReturnedError();
    bool hasReturnedValue();
    int start(int, char *, int, char *, char *, char *, char *, char *);
    void getInfo(std::string &, std::string &, std::string &);
    bool hasReturnedUserIdList();
    void getUserIdList(std::list<std::string> &, std::list<tm> &);
    bool hasReturnedFileList();
    bool hasReturnedFreeSize();
    void getFreeSize(int &, std::string &);
    void getFileList(std::list<std::string> &);
    void deleteLoadBuffer();
    int getErrorCode();
    void getLoadBuffer(char **, int &, char **, char **);
    char pad[0x56E0 - 4];
};
class UtilityHelper : public zs::util::Singleton<UtilityHelper> {
public:
    enum ErrorCode { ERR_0 = 0 };
    UtilityHelper();
    virtual ~UtilityHelper();
    void setLanguage(std::string);
    char pad[0x14 - 4];
};
class MessageDialogManager : public zs::util::Singleton<MessageDialogManager> {
public:
    MessageDialogManager();
    virtual ~MessageDialogManager();
    int update();
    int getLastDialogAnswer();
    void start(const char *, int, int);
    void start(UtilityHelper::ErrorCode, int);
    char pad[0x24C - 4];
};
class CallbackHandler : public zs::util::Singleton<CallbackHandler> {
public:
    CallbackHandler();
    virtual ~CallbackHandler();
    bool needsReboot() const;
    void resetMemoryStickInserted();
    char pad[0x2C - 4];
};
class Cache : public zs::util::Singleton<Cache> {
public:
    Cache();
    virtual ~Cache();
    void log();
    char pad[0x18 - 4];
};
class CacheFacade : public zs::util::Singleton<CacheFacade> {
public:
    virtual ~CacheFacade();
    void sync();
    enum OwnershipMode { OWN_0 = 0, OWN_1 = 1, OWN_2 = 2 };
    int unload(const std::string &);
    int loadFat(const std::string &);
    int load(const std::string &);
    int loadSync(const std::string &);
    int closeBuffer(const std::string &);
    int openBuffer(const std::string &, ::Buffer **);
    void addObjectFromBuffer(const std::string &, void *, unsigned, bool, OwnershipMode);
};
class PowerLocker {
public:
    PowerLocker();
    ~PowerLocker();
    char pad[16];
};
}
ZS_SINGLETON_INSTANCE(cognac::MemStickManager);
ZS_SINGLETON_INSTANCE(cognac::SaveDataManager);
ZS_SINGLETON_INSTANCE(cognac::UtilityHelper);
ZS_SINGLETON_INSTANCE(cognac::MessageDialogManager);
ZS_SINGLETON_INSTANCE(cognac::CallbackHandler);
ZS_SINGLETON_INSTANCE(cognac::Cache);
ZS_SINGLETON_INSTANCE(cognac::CacheFacade);
extern "C" {
extern const char D_0030D0D0[], D_0030D4CC[], D_0030D4F4[], D_0030D4FC[], D_0030D530[], D_0030D584[], D_0030D5CC[];
extern const float D_0030E89C, D_0030E8A0, D_0030E8A4;
extern char *kw_setSoundMasterVolume[] __asm__("_ZZ27cognac_setSoundMasterVolumeP7_objectS0_S0_E6kwlist");
extern char *kw_getSoundMasterVolume[] __asm__("_ZZ27cognac_getSoundMasterVolumeP7_objectS0_S0_E6kwlist");
extern char *kw_debugSetSoundLogLevel[] __asm__("_ZZ28cognac_debugSetSoundLogLevelP7_objectS0_S0_E6kwlist");
extern char *kw_stopSound[] __asm__("_ZZ16cognac_stopSoundP7_objectS0_S0_E6kwlist");
extern char *kw_playSound[] __asm__("_ZZ16cognac_playSoundP7_objectS0_S0_E6kwlist");
extern char *kw_setVoicePitch[] __asm__("_ZZ20cognac_setVoicePitchP7_objectS0_S0_E6kwlist");
extern const char func_stopSound[] __asm__("_ZZ16cognac_stopSoundP7_objectS0_S0_E8__func__");
extern const char func_playSound[] __asm__("_ZZ16cognac_playSoundP7_objectS0_S0_E8__func__");
extern const char func_setVoicePitch[] __asm__("_ZZ20cognac_setVoicePitchP7_objectS0_S0_E8__func__");
extern const char func_stopAllSounds[] __asm__("_ZZN6cognac24cognac_stopAllSoundsImplEvE8__func__");
}
namespace cognac {
extern PyTypeObject cognac_sound_type;
class SoundEngine;
struct SoundEngineCreationPolicy {
    static SoundEngine *createInstance();
};
extern template class zs::util::Singleton<SoundEngine, SoundEngineCreationPolicy>;
class SoundEngine : public zs::util::Singleton<SoundEngine, SoundEngineCreationPolicy> {
public:
    virtual ~SoundEngine();
    virtual void v2();
    virtual void v3();
    virtual int playSound(void *, int, bool, float, float);
    virtual int setVoicePitch(int, float);
    virtual int stopSound(int);
    virtual int stopAllSounds();
    virtual void setMasterVolume(int, float);
    virtual float getMasterVolume(int);
    virtual void setLogLevel(int);
};
}
ZS_SINGLETON_INSTANCE2(cognac::SoundEngine, cognac::SoundEngineCreationPolicy);
namespace cognac {
class InputManager : public zs::util::Singleton<InputManager> {
public:
    InputManager();
    virtual ~InputManager();
    bool getKeyState(long);
    void setKeyStateOverride(_object *);
    char pad[0xAC - 4];
};
class CognacInput : public zs::util::Singleton<CognacInput> {
public:
    CognacInput();
    virtual ~CognacInput();
    virtual void getAnalogAxes(float &, float &);
    void setUseAnalogForDigital(bool);
    void dispatchMessages();
    int pad[2];
};
}
ZS_SINGLETON_INSTANCE(cognac::InputManager);
ZS_SINGLETON_INSTANCE(cognac::CognacInput);
struct ScePspDateTime { unsigned short year, month, day, hour, minute, second, microsecond; };
extern "C" {
void srand(unsigned);
int sprintf(char *, const char *, ...);
int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);
int sceGeDrawSync(int);
extern PyTypeObject PyFile_Type;
extern const char D_0030D0B0[], D_0030D3F8[], D_0030D40C[], D_0030D440[], D_0030DA28[], D_0030DBA0[], D_0030DBE8[];
extern char *kw_playVideo[] __asm__("_ZZ16cognac_playVideoP7_objectS0_S0_E6kwlist");
extern char *kw_startProfilerSession[] __asm__("_ZZ27cognac_startProfilerSessionP7_objectS0_S0_E6kwlist");
extern char *kw_stopProfilerSession[] __asm__("_ZZ26cognac_stopProfilerSessionP7_objectS0_S0_E6kwlist");
extern char *kw_addNewProfilerSection[] __asm__("_ZZ28cognac_addNewProfilerSectionP7_objectS0_S0_E6kwlist");
extern const char func_syncDraw[] __asm__("_ZZ15cognac_syncDrawP7_objectE8__func__");
}
namespace cognac {
unsigned frame_clock();
void frame_sleep(float);
void getMusicVolume(float &, float &);
void stopMusic();
void playVideo(const char *, bool);
}
struct RwV3dX { float x, y, z; };
extern "C" {
extern const char D_0030D360[], D_0030D368[], D_0030D39C[], D_0030D3D4[], D_0030D3F0[], D_0030DAFC[], D_0030DB2C[], D_0030DBBC[], D_0030DBC0[];
extern char *kw_debugPrint[] __asm__("_ZZ17cognac_debugPrintP7_objectS0_S0_E6kwlist");
extern char *kw_endLeakLoggerSection[] __asm__("_ZZ27cognac_endLeakLoggerSectionP7_objectS0_S0_E6kwlist");
extern const char func_debugPrintInstances[] __asm__("_ZZ26cognac_debugPrintInstancesP7_objectS0_E8__func__");
int PyRun_SimpleString(const char *);
void PyExt_DisableLeakLoggerAndPrint();
}
namespace cognac {
extern int imageInstancesCount, particlesInstancesCount, labelInstancesCount;
void debugPrintf(const char *, ...);
}
extern "C" {
int PyString_Size(_object *);
char *PyString_AsString(_object *);
extern const char D_0030D0B4[], D_0030D43C[], D_0030DA08[], D_0030DA14[];
extern char *kw_mduStartWithString[] __asm__("_ZZ25cognac_mduStartWithStringP7_objectS0_S0_E6kwlist");
extern char *kw_mduStartWithErrorCode[] __asm__("_ZZ28cognac_mduStartWithErrorCodeP7_objectS0_S0_E6kwlist");
extern char *kw_setMusicVolume[] __asm__("_ZZ21cognac_setMusicVolumeP7_objectS0_S0_E6kwlist");
extern const float D_0030E890, D_0030E894;
}
namespace cognac {
void setMusicVolume(float, float);
}
struct SceIoDirent {
    char stat[0x58];
    char d_name[256];
    void *priv;
};
extern "C" {
int sceIoDopen(const char *);
int sceIoDread(int, SceIoDirent *);
int sceIoDclose(int);
_object *PyList_New(int);
extern PyTypeObject PyString_Type;
int PyList_Append(_object *, _object *);
_object *PyObject_Call(_object *, _object *, _object *);
extern _object *PyExc_IOError, *PyExc_MemoryError;
extern const char D_0030D1A4[], D_0030D680[], D_0030D684[], D_0030D6A4[], D_0030D6D0[], D_0030DAB4[], D_0030DB3C[], D_0030E830[], D_0030E834[];
extern char *kw_listDir[] __asm__("_ZZ14cognac_listDirP7_objectS0_S0_E6kwlist");
extern char *kw_listFat[] __asm__("_ZZ14cognac_listFatP7_objectS0_S0_E6kwlist");
int PyErr_Format(_object *, const char *, ...);
}
namespace cognac {
void unloadRwFont(const char *);
}
struct CameraObj : _object {
    void *rw;
};
extern "C" {
int RwCameraClear(void *, const void *, int);
int RwCameraShowRaster(void *, void *, int);
int RwCameraBeginUpdate(void *);
void RwCameraEndUpdate(void *);
_object *PyObject_CallMethod(_object *, const char *, const char *, ...);
extern const char D_0030B754[], D_0030D270[], D_0030D284[], D_0030D2AC[], D_0030D2F4[], D_0030D308[], D_0030D340[];
extern const char func_rwClear[] __asm__("_ZZN6cognac14cognac_rwClearEvE8__func__");
extern const char func_flip[] __asm__("_ZZN6cognac16cognac_flip_implEvE8__func__");
extern const char func_render[] __asm__("_ZZN6cognac18cognac_render_implEP7_objectS1_E8__func__");
extern char *kw_render[] __asm__("_ZZ13cognac_renderP7_objectS0_S0_E6kwlist");
}
namespace cognac {
extern PyTypeObject cognac_camera_type;
}
extern "C" {
extern const char D_0030D434[];
extern const float D_0030E888, D_0030E88C;
extern char *kw_playMusic[] __asm__("_ZZ16cognac_playMusicP7_objectS0_S0_E6kwlist");
}
extern float currentLeftVolume, currentRightVolume;
namespace fatFileMaker {
class FatFile {
public:
    enum EOpenMode { OPEN_READ = 0 };
    FatFile();
    ~FatFile();
    int open(const char *, EOpenMode);
    int getFilesCount() const;
    const char *getFileName(unsigned) const;
    char pad[0x120];
};
}
namespace cognac {
void playMusic(const std::string &, float, float);
}
using namespace cognac;

_object *cognac_setKeyStateOverride(_object *, _object *v)
{
    if (v != Py_None) {
        /* STAND-IN: `if (!PyCallable_Check(v)) { error }` as a forward goto (callee-saved allocation priority, REG_FREQ via PRED_GOTO) */
        if (PyCallable_Check(v))
            goto callable;
        PyErr_SetString(PyExc_TypeError, D_0030D0B4);
        return 0;
    callable:
        InputManager::getInstance()->setKeyStateOverride(v);
    } else {
        InputManager::getInstance()->setKeyStateOverride(0);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_destroyCache(_object *)
{
    if (Cache::instance_) {
        delete Cache::instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(Cache::destroyInstance);
    }
    Cache::instance_ = 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getKeyState(_object *, _object *v)
{
    if (_PyExt_GetObjType(v) != &PyInt_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyInt_Type)) {
        PyErr_Format(PyExc_ValueError, D_0030D0D0);
        return 0;
    }
    long key = PyInt_AsLong(v);
    if (InputManager::getInstance()->getKeyState(key)) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

extern "C" const char D_0030D118[], D_0030D144[], D_0030D17C[], D_0030D10C[], D_0030D140[];
extern "C" {
_object *PyString_FromStringAndSize(const char *, int);
_object *PyImport_Import(_object *);
_object *PyObject_GetAttr(_object *, _object *);
_object *PyInstance_New(_object *, _object *, _object *);
extern _object *cfoStringIo __asm__("_ZZ20cognac_cacheFileOpenP7_objectS0_E14stringIoString");
extern char cfoGuard __asm__("_ZGVZ20cognac_cacheFileOpenP7_objectS0_E14stringIoString");
}
struct Buffer {
    const void *getData() const;
    unsigned getSize() const;
};
_object *cognac_cacheFileOpen(_object *, _object *v)
{
    PowerLocker locker;
    if (!cfoGuard) {
        cfoStringIo = PyString_FromString(D_0030D10C);
        cfoGuard = 1;
    }
    if (_PyExt_GetObjType(v) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    Buffer *b;
    int r = CacheFacade::getInstance()->openBuffer(std::string(PyString_AsString(v)), &b);
    switch (r) {
    case 0: {
        _object *data = PyString_FromStringAndSize((const char *)b->getData(), b->getSize());
        _object *mod = PyImport_Import(cfoStringIo);
        _object *cls = PyObject_GetAttr(mod, cfoStringIo);
        _object *args = Py_BuildValue(D_0030D140, data);
        _object *inst = PyInstance_New(cls, args, 0);
        Py_XDECREF(args);
        Py_XDECREF(data);
        Py_XDECREF(cls);
        Py_XDECREF(mod);
        return inst;
    }
    case 0x12E:
        PyErr_SetString(PyExc_IOError, D_0030D144);
        return 0;
    case 0x65:
        PyErr_SetString(PyExc_IOError, D_0030D17C);
        return 0;
    default:
        PyErr_SetString(PyExc_IOError, D_0030D118);
        return 0;
    }
}

extern "C" const char D_0030D1A4[], D_0030D1C4[], D_0030D1E8[];
_object *cognac_cacheFileClose(_object *, _object *v)
{
    PowerLocker locker;
    if (_PyExt_GetObjType(v) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    int r = CacheFacade::getInstance()->closeBuffer(std::string(PyString_AsString(v)));
    switch (r) {
    case 0:
        Py_INCREF(Py_None);
        return Py_None;
    case 0x65:
        PyErr_SetString(PyExc_IOError, D_0030D1E8);
        return 0;
    case 0x12C:
        PyErr_SetString(PyExc_IOError, D_0030D1C4);
        return 0;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_initRenderware(_object* p0, _object* p1)
{
    Renderware::getInstance()->init();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_shutdownRenderware(_object* p0, _object* p1)
{
    Renderware::getInstance()->shutdown();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_srand(_object *, _object *args)
{
    unsigned seed;
    PyArg_ParseTuple(args, D_0030D210, &seed);
    srand(seed);
    Py_INCREF(Py_None);
    return Py_None;
}

namespace cognac {
int cognac_render_impl(_object *self, _object *cam)
{
    int ret;
    if (cam) {
        if (cam->ob_type != &cognac_camera_type) {
            PyErr_SetString(PyExc_TypeError, D_0030D2AC);
            return -1;
        }
        CameraObj *c = (CameraObj *)cam;
        if (RwCameraBeginUpdate(c->rw)) {
            _object *r = PyObject_CallMethod(self, D_0030B754, 0);
            RwCameraEndUpdate(c->rw);
            ret = -1;
            if (r) {
                Py_DECREF(r);
                ret = 0;
            }
        } else {
            zs::PspZslideLog::getInstance()->log(D_0030D284, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x15E, func_render, D_0030D270);
            ret = 0;
        }
    } else if (RwCameraBeginUpdate(Renderware::getInstance()->camera)) {
        _object *r = PyObject_CallMethod(self, D_0030B754, 0);
        RwCameraEndUpdate(Renderware::getInstance()->camera);
        ret = -1;
        if (r) {
            Py_DECREF(r);
            ret = 0;
        }
    } else {
        zs::PspZslideLog::getInstance()->log(D_0030D284, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x16E, func_render, D_0030D270);
        ret = 0;
    }
    return ret;
}
}

_object *cognac_render(_object *, _object *a, _object *k)
{
    _object *obj;
    _object *cam = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D2F4, kw_render, &obj, &cam))
        return 0;
    if (cognac_render_impl(obj, cam) < 0)
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

namespace cognac {
void cognac_rwClear()
{
    if (!RwCameraClear(Renderware::getInstance()->camera, rw_black, 3))
        zs::PspZslideLog::getInstance()->log(D_0030D308, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x18E, func_rwClear, D_0030D270);
}
}

_object *cognac_clear(_object *, _object *)
{
    cognac_rwClear();
    Py_INCREF(Py_None);
    return Py_None;
}

namespace cognac {
void cognac_flip_impl()
{
    if (!RwCameraShowRaster(Renderware::getInstance()->camera, Renderware::getInstance()->raster, 1))
        zs::PspZslideLog::getInstance()->log(D_0030D340, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x1A0, func_flip, D_0030D270);
    Renderware::getInstance()->clearTemporaryRefs();
}
}

namespace cognac {
_object *cognac_flip(_object *, _object *)
{
    cognac_flip_impl();
    Py_INCREF(Py_None);
    return Py_None;
}
}

_object *cognac_screenWidthHeightDepth(_object *, _object *)
{
    Renderware *rw = Renderware::getInstance();
    return Py_BuildValue(D_0030D360, rw->w04, rw->w08, rw->w0c);
}

_object *cognac_screenWidth(_object* p0, _object* p1)
{
    return PyInt_FromLong(Renderware::getInstance()->w04);
}

_object *cognac_screenHeight(_object* p0, _object* p1)
{
    return PyInt_FromLong(Renderware::getInstance()->w08);
}

_object *cognac_screenDepth(_object* p0, _object* p1)
{
    return PyInt_FromLong(Renderware::getInstance()->w0c);
}

_object *cognac_saveScreenshot(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_resetFrameCount(_object* p0, _object* p1)
{
    frame_resetFrameCount();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getFrame(_object* p0, _object* p1)
{
    return PyInt_FromLong(frame_getFrame());
}

_object *cognac_incrementFrame(_object* p0, _object* p1)
{
    frame_incrementFrame();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_setMemoryStickInsertionCallback(_object *, _object *cb)
{
    if (cb != Py_None) {
        if (!PyCallable_Check(cb)) {
            PyErr_SetString(PyExc_TypeError, D_0030D0B4);
            return 0;
        }
        _object *old = memoryStickInsertionCallback;
        memoryStickInsertionCallback = cb;
        Py_INCREF(cb);
        Py_XDECREF(old);
    } else {
        _object *old = memoryStickInsertionCallback;
        memoryStickInsertionCallback = 0;
        Py_XDECREF(old);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getLastFrameDuration(_object* p0, _object* p1)
{
    return PyFloat_FromDouble(frame_getLastFrameDuration());
}

_object *cognac_getLastFrameRealDuration(_object* p0, _object* p1)
{
    return PyFloat_FromDouble(frame_getLastFrameRealDuration());
}

_object *cognac_toggleShowFps(_object* p0, _object* p1)
{
    frame_toggleShowFps();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_clock(_object *, _object *)
{
    return PyFloat_FromDouble(frame_clock());
}

_object *cognac_time(_object* p0, _object* p1)
{
    return PyFloat_FromDouble(frame_time());
}

_object *cognac_setFakeFrameDuration(_object* p0, _object* p1)
{
    frame_setFakeFrameDuration(PyFloat_AsDouble(p1));
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getFakeFrameDuration(_object* p0, _object* p1)
{
    return PyFloat_FromDouble(frame_getFakeFrameDuration());
}

_object *cognac_fakeCurrentFrame(_object* p0, _object* p1)
{
    frame_fakeCurrentFrame();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getLastFrameTime(_object* p0, _object* p1)
{
    return PyFloat_FromDouble(frame_getLastFrameTime());
}

_object *cognac_setFrameMultiplier(_object* p0, _object* p1)
{
    frame_setFrameMultiplier(PyFloat_AsDouble(p1));
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getFrameMultiplier(_object* p0, _object* p1)
{
    return PyFloat_FromDouble(frame_getFrameMultiplier());
}

_object *cognac_sleep(_object *, _object *v)
{
    PowerLocker locker;
    frame_sleep(PyFloat_AsDouble(v));
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_setIsSavingSequence(_object *, _object *v)
{
    if (_PyExt_GetObjType(v) != &PyInt_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyInt_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D368);
        return 0;
    }
    isSavingSequence = PyInt_AsLong(v);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_enableFocusHandling(_object *, _object *v)
{
    if (_PyExt_GetObjType(v) != &PyInt_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyInt_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D39C);
        return 0;
    }
    g_bHandleFocus = PyInt_AsLong(v) > 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getIsSavingSequence(_object* p0, _object* p1)
{
    return PyInt_FromLong(isSavingSequence);
}

_object *cognac_getCameraPos(_object *, _object *)
{
    RwV3dX *p = (RwV3dX *)Renderware::getInstance()->getCameraPos();
    if (p)
        return Py_BuildValue(D_0030D3F0, p->x, p->y, p->z);
    PyErr_SetString(PyExc_TypeError, D_0030D3D4);
    return 0;
}

_object *cognac_getCameraDefaultPos(_object *, _object *)
{
    RwV3dX *p = (RwV3dX *)Renderware::getInstance()->getCameraDefaultPos();
    if (p)
        return Py_BuildValue(D_0030D3F0, p->x, p->y, p->z);
    PyErr_SetString(PyExc_TypeError, D_0030D3D4);
    return 0;
}

_object *cognac_setCameraPos(_object *, _object *args)
{
    RwV3dX v;
    if (!PyArg_ParseTuple(args, D_0030D3F0, &v.x, &v.y, &v.z))
        return 0;
    Renderware::getInstance()->setCameraPos((const RwV3d *)&v);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_dispatchMessages(_object *, _object *)
{
    CognacInput::getInstance()->dispatchMessages();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_memoryBeginDiff(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_memoryEndDiff(_object *p0, _object *p1)
{
    int v;
    if (!PyArg_ParseTuple(p1, D_0030D3F8, &v))
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_playVideo(_object *, _object *a, _object *k)
{
    const char *name;
    int loop = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D40C, kw_playVideo, &name, &loop))
        return 0;
    playVideo(name, loop != 0);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_setVideoVolume(_object *p0, _object *p1, _object *p2)
{
    float v = D_0030E884;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D418, kw_setVideoVolume, &v))
        return 0;
    setVideoVolume(v);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getVideoVolume(_object* p0)
{
    return PyFloat_FromDouble(getVideoVolume());
}

_object *cognac_playMusic(_object *, _object *a, _object *k)
{
    char *name;
    float left = D_0030E888;
    float right = D_0030E88C;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D434, kw_playMusic, &name, &left, &right))
        return 0;
    if (right == D_0030E88C)
        right = left;
    if (currentPlayedMusic.compare(name) != 0 || currentLeftVolume != left || currentRightVolume != right) {
        playMusic(std::string(name), left, right);
        currentPlayedMusic = name;
        currentLeftVolume = left;
        currentRightVolume = right;
    }
    musicWasStopped = 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_setMusicVolume(_object *, _object *a, _object *k)
{
    float left = D_0030E890;
    float right = D_0030E894;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D43C, kw_setMusicVolume, &left, &right))
        return 0;
    if (right == D_0030E894)
        right = left;
    setMusicVolume(left, right);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getMusicVolume(_object *, _object *)
{
    float a, b;
    getMusicVolume(a, b);
    return Py_BuildValue(D_0030D440, a, b);
}

namespace cognac {
_object *cognac_getRebootState(_object *)
{
    return PyBool_FromLong(CallbackHandler::getInstance()->needsReboot());
}
}

_object *cognac_setMusicMasterVolume(_object *p0, _object *p1, _object *p2)
{
    float v = D_0030E898;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D418, kw_setMusicMasterVolume, &v)) {
        zs::PspZslideLog::getInstance()->log(D_0030D478, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x353, smmv_func, D_0030D49C);
        return 0;
    }
    setMusicMasterVolume(v);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getMusicMasterVolume(_object *p0, _object *p1)
{
    float v;
    getMusicMasterVolume(v);
    return Py_BuildValue(D_0030D418, (double)v);
}

_object *cognac_setSoundMasterVolume(_object *p0, _object *p1, _object *p2)
{
    int voice = 0;
    float vol = D_0030E89C;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D4CC, kw_setSoundMasterVolume, &voice, &vol))
        return 0;
    SoundEngine::getInstance()->setMasterVolume(voice, vol);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_setSoundMasterCoef(_object *, _object *v)
{
    soundMasterCoef = PyFloat_AsDouble(v);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getSoundMasterCoef(_object* p0)
{
    return PyFloat_FromDouble(cognac_getSoundMasterCoef_impl());
}

namespace cognac {
float cognac_getSoundMasterCoef_impl()
{
    return soundMasterCoef;
}
}

_object *cognac_getSoundMasterVolume(_object *p0, _object *p1, _object *p2)
{
    int voice = 0;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D210, kw_getSoundMasterVolume, &voice))
        return 0;
    return Py_BuildValue(D_0030D418, SoundEngine::getInstance()->getMasterVolume(voice));
}

_object *cognac_stopMusic(_object *, _object *)
{
    musicWasStopped = 1;
    stopMusic();
    currentPlayedMusic = D_0030D0B0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_musicWasStopped(_object* p0, _object* p1)
{
    return PyInt_FromLong(musicWasStopped);
}

_object *cognac_toggleMusic(_object* p0, _object* p1)
{
    toggleMusic();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_isMusicPlaying(_object *p0, _object *p1)
{
    if (isMusicPlaying()) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *cognac_playSound(_object *p0, _object *p1, _object *p2)
{
    void *snd = 0;
    int voice = 0;
    int loop = 0;
    float vol = D_0030E8A0;
    float pitch = D_0030E8A0;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D4F4, kw_playSound, &cognac_sound_type, &snd, &loop, &vol, &voice, &pitch))
        return 0;
    int r = SoundEngine::getInstance()->playSound(snd, voice, loop != 0, vol, pitch);
    if (r == -1)
        zs::PspZslideLog::getInstance()->log(D_0030D4FC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x3CD, func_playSound, D_0030D49C);
    return PyInt_FromLong(r);
}

_object *cognac_setVoicePitch(_object *p0, _object *p1, _object *p2)
{
    int voice = 0;
    float pitch = D_0030E8A4;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D4CC, kw_setVoicePitch, &voice, &pitch))
        return 0;
    if (SoundEngine::getInstance()->setVoicePitch(voice, pitch) == -1)
        zs::PspZslideLog::getInstance()->log(D_0030D530, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x3E7, func_setVoicePitch, D_0030D49C);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_stopSound(_object *p0, _object *p1, _object *p2)
{
    int voice;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D210, kw_stopSound, &voice))
        return 0;
    if (SoundEngine::getInstance()->stopSound(voice) == -1)
        zs::PspZslideLog::getInstance()->log(D_0030D584, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x3FB, func_stopSound, D_0030D49C);
    Py_INCREF(Py_None);
    return Py_None;
}

namespace cognac {
void cognac_stopAllSoundsImpl()
{
    if (SoundEngine::getInstance()->stopAllSounds() == -1)
        zs::PspZslideLog::getInstance()->log(D_0030D5CC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x407, func_stopAllSounds, D_0030D49C);
}
}

_object *cognac_stopAllSounds(_object* p0, _object* p1)
{
    cognac_stopAllSoundsImpl();
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030D40C[], D_0030D10C[], D_0030D140[], D_0030D610[];
extern "C" {
extern char *kw_readFromMS[] __asm__("_ZZ17cognac_readFromMSP7_objectS0_S0_E6kwlist");
extern _object *stringIoString __asm__("_ZZ17cognac_readFromMSP7_objectS0_S0_E14stringIoString");
extern char stringIoGuard __asm__("_ZGVZ17cognac_readFromMSP7_objectS0_S0_E14stringIoString");
_object *PyString_FromStringAndSize(const char *, int);
_object *PyImport_Import(_object *);
_object *PyObject_GetAttr(_object *, _object *);
_object *PyInstance_New(_object *, _object *, _object *);
void free(void *);
}
_object *cognac_readFromMS(_object *, _object *a, _object *k)
{
    PowerLocker locker;
    int len = -1;
    char *buf = 0;
    char *path = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D40C, kw_readFromMS, &path, &len))
        return 0;
    try {
        if (path) {
            int fd = MemStickManager::getInstance()->open(path, 1);
            MemStickManager::getInstance()->read(fd, &buf, len);
            MemStickManager::getInstance()->close(fd);
        }
    } catch (MemStickManager::MemStickException e) {
        PyErr_SetString(PyExc_IOError, D_0030D610);
        return 0;
    }
    if (!stringIoGuard) {
        stringIoString = PyString_FromString(D_0030D10C);
        stringIoGuard = 1;
    }
    _object *data = PyString_FromStringAndSize(buf, len);
    _object *mod = PyImport_Import(stringIoString);
    _object *cls = PyObject_GetAttr(mod, stringIoString);
    _object *args = Py_BuildValue(D_0030D140, data);
    _object *inst = PyInstance_New(cls, args, 0);
    Py_XDECREF(args);
    Py_XDECREF(data);
    Py_XDECREF(cls);
    Py_XDECREF(mod);
    if (buf)
        free(buf);
    return inst;
}

extern "C" const char D_0030D640[], D_0030D648[];
extern "C" char *kw_writeToMS[] __asm__("_ZZ16cognac_writeToMSP7_objectS0_S0_E6kwlist");
_object *cognac_writeToMS(_object *, _object *a, _object *k)
{
    PowerLocker locker;
    char *path = 0;
    char *buf = 0;
    int len = 0;
    unsigned char append = 0;
    int r = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D640, kw_writeToMS, &path, &buf, &len, &append))
        return 0;
    try {
        if (path && buf && len > 0) {
            int flags = 0xC;
            if (append)
                flags = 0x1C;
            MemStickManager *m = MemStickManager::getInstance();
            int fd = m->open(path, flags);
            r = m->write(fd, buf, len);
            m->close(fd);
        }
        return PyInt_FromLong(r);
    } catch (MemStickManager::MemStickException e) {
        PyErr_SetString(PyExc_IOError, D_0030D648);
        return 0;
    }
}

_object *cognac_listDir(_object *, _object *a, _object *k)
{
    _object *list = PyList_New(0);
    char *path = 0;
    int unused = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D680, kw_listDir, &path, &unused))
        return 0;
    int fd = sceIoDopen(path);
    if (fd < 0) {
        PyErr_Format(PyExc_IOError, D_0030D6A4, path);
        return 0;
    }
    SceIoDirent d;
    while (sceIoDread(fd, &d) > 0) {
        _object *s = PyString_FromString(d.d_name);
        PyList_Append(list, s);
        Py_XDECREF(s);
    }
    if (sceIoDclose(fd) < 0) {
        PyErr_Format(PyExc_IOError, D_0030D684, path);
        return 0;
    }
    return list;
}

_object *cognac_listFat(_object *, _object *a, _object *k)
{
    char *path = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D3F8, kw_listFat, &path))
        return 0;
    fatFileMaker::FatFile f;
    if (f.open(path, fatFileMaker::FatFile::OPEN_READ) != 0) {
        PyErr_Format(PyExc_IOError, D_0030D6D0, path);
        return 0;
    }
    _object *list = PyList_New(0);
    int n = f.getFilesCount();
    for (int i = 0; i < n; i++) {
        _object *s = PyString_FromString(f.getFileName(i));
        PyList_Append(list, s);
        Py_XDECREF(s);
    }
    return list;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognac_module", _Z20cognac_listDirFromMSP7_objectS0_S0_);

extern "C" const char D_0030D7B0[], D_0030D7D8[];
_object *cognac_createDirToMS(_object *, _object *arg)
{
    PowerLocker locker;
    /* STAND-IN: `if (!PyString_Check(arg)) { error }` as a forward goto (callee-saved allocation priority, REG_FREQ via PRED_GOTO) */
    if (_PyExt_GetObjType(arg) == &PyString_Type || PyType_IsSubtype(_PyExt_GetObjType(arg), &PyString_Type))
        goto isString;
    PyErr_SetString(PyExc_TypeError, D_0030D7B0);
    return 0;
isString:
    try {
        int r = MemStickManager::getInstance()->createDir(PyString_AsString(arg));
        return PyInt_FromLong(r);
    } catch (MemStickManager::MemStickExceptionCreatDir e) {
        PyErr_SetString(PyExc_IOError, D_0030D7D8);
        return 0;
    }
}

extern "C" const char D_0030D7FC[];
_object *cognac_eraseFromMS(_object *, _object *args)
{
    PowerLocker locker;
    char *path = 0;
    int r = 0;
    if (!PyArg_ParseTuple(args, D_0030D3F8, &path))
        return 0;
    try {
        if (path)
            r = MemStickManager::getInstance()->erase(path);
        return PyInt_FromLong(r);
    } catch (MemStickManager::MemStickException e) {
        PyErr_SetString(PyExc_IOError, D_0030D7FC);
        return 0;
    }
}

extern "C" const char D_0030D854[], D_0030D860[], D_0030D86C[], D_0030D878[], D_0030D880[], D_0030D0B0[];
extern "C" char *kw_sduStart[] __asm__("_ZZ15cognac_sduStartP7_objectS0_S0_E6kwlist");
_object *cognac_sduStart(_object *, _object *a, _object *k)
{
    PowerLocker locker;
    char *d;
    char *f = (char *)D_0030D878;
    char *g = (char *)D_0030D854;
    char *h = (char *)D_0030D86C;
    int ia = 0;
    char *e = 0;
    char *b = 0;
    int c = 0;
    d = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D860, kw_sduStart, &ia, &e, &b, &c, &d, &f, &g, &h))
        return 0;
    if (SaveDataManager::getInstance()->start(ia, b, c, d, e, f, g, h) == -1) {
        PyErr_Format(PyExc_IOError, D_0030D880, ia, b, c, d ? d : D_0030D0B0, e ? e : D_0030D0B0, f ? f : D_0030D0B0, g ? g : D_0030D0B0, h ? h : D_0030D0B0);
        return 0;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030D910[];
extern "C" _object *PyString_FromStringAndSize(const char *, int);
_object *cognac_SDU_GetBuffer(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedValue()) {
        char *buf;
        int size;
        char *a, *b;
        buf = 0;
        a = 0;
        b = 0;
        size = 0;
        SaveDataManager::getInstance()->getLoadBuffer(&buf, size, &a, &b);
        _object *s = PyString_FromStringAndSize(buf, size);
        _object *r = Py_BuildValue(D_0030D910, s, a, b);
        Py_XDECREF(s);
        SaveDataManager::getInstance()->deleteLoadBuffer();
        return r;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030D918[];
_object *cognac_SduGetInfo(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedValue()) {
        std::string a, b, c;
        SaveDataManager::getInstance()->getInfo(a, b, c);
        return Py_BuildValue(D_0030D918, a.c_str(), b.c_str(), c.c_str());
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030D940[];
extern const char fn_CopyBuf[] __asm__("_ZZ30cognac_SDU_CopyBufferToFatFileP7_objectE8__func__");
_object *cognac_SDU_CopyBufferToFatFile(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedValue()) {
        zs::PspZslideLog::getInstance()->log(D_0030D940, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030D228, 0x585, fn_CopyBuf, D_0030D0B0);
        char *buf = 0;
        int size = 0;
        char *name = 0;
        SaveDataManager::getInstance()->getLoadBuffer(&buf, size, 0, &name);
        if (!buf)
            goto done; /* STAND-IN: forward goto to the shared None return (layout of the original) */
        CacheFacade::getInstance()->addObjectFromBuffer(std::string(name), buf, size, true, CacheFacade::OWN_2);
        SaveDataManager::getInstance()->deleteLoadBuffer();
    }
done:
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_SDU_GetFileList(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedFileList()) {
        _object *list = PyList_New(0);
        std::list<std::string> files;
        SaveDataManager::getInstance()->getFileList(files);
        std::list<std::string>::iterator it(0);
        for (it = files.begin(); it != files.end(); ++it) {
            _object *s = PyString_FromStringAndSize(it->c_str(), it->size());
            PyList_Append(list, s);
            Py_XDECREF(s);
        }
        return list;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030D99C[], D_0030D9AC[], D_0030D9C4[], D_0030D228[], D_0030D0B0[];
extern "C" int sprintf(char *, const char *, ...);
extern const char fn_GetUserIdList[] __asm__("_ZZ24cognac_SDU_GetUserIdListP7_objectE8__func__");
_object *cognac_SDU_GetUserIdList(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedUserIdList()) {
        _object *list = PyList_New(0);
        std::list<std::string> ids;
        std::list<tm> dates;
        SaveDataManager::getInstance()->getUserIdList(ids, dates);
        std::list<std::string>::iterator it(0);
        std::list<tm>::iterator dt(0);
        for (it = ids.begin(), dt = dates.begin(); it != ids.end() && dt != dates.end(); ++it, ++dt) {
            zs::PspZslideLog::getInstance()->log(D_0030D99C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_0030D228, 0x5BF, fn_GetUserIdList, D_0030D0B0, it->c_str());
            char *buf = new char[0x40];
            sprintf(buf, D_0030D9AC, dt->tm_year, dt->tm_mon, dt->tm_mday, dt->tm_hour, dt->tm_min);
            _object *o = Py_BuildValue(D_0030D9C4, it->c_str(), buf);
            delete[] buf;
            PyList_Append(list, o);
            Py_DECREF(o);
        }
        return list;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030D9CC[];
_object *cognac_SDU_GetFreeSize(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedFreeSize()) {
        int size = 0;
        std::string str;
        SaveDataManager::getInstance()->getFreeSize(size, str);
        _object *r = Py_BuildValue(D_0030D9CC, size, str.c_str());
        SaveDataManager::getInstance()->deleteLoadBuffer();
        return r;
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_SDU_GetErrorCode(_object *)
{
    PowerLocker locker;
    if (SaveDataManager::getInstance()->hasReturnedError()) {
        SaveDataManager::getInstance()->deleteLoadBuffer();
        return PyInt_FromLong(SaveDataManager::getInstance()->getErrorCode());
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_SDU_Update(_object *)
{
    return PyInt_FromLong(SaveDataManager::getInstance()->update());
}

extern "C" const char D_0030D9D4[];
_object *cognac_SDU_setLanguage(_object *, _object *v)
{
    PowerLocker locker;
    if (_PyExt_GetObjType(v) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(v), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D9D4);
        return 0;
    }
    UtilityHelper::getInstance()->setLanguage(std::string(PyString_AsString(v)));
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_mduUpdate(_object *)
{
    return PyInt_FromLong(MessageDialogManager::getInstance()->update());
}

_object *cognac_mduStartWithErrorCode(_object *, _object *a, _object *k)
{
    int code = 0;
    int flags = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030DA08, kw_mduStartWithErrorCode, &code, &flags))
        return 0;
    MessageDialogManager::getInstance()->start((UtilityHelper::ErrorCode)code, flags);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_mduStartWithString(_object *, _object *a, _object *k)
{
    _object *str = 0;
    int flags = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030DA14, kw_mduStartWithString, &str, &flags))
        return 0;
    MessageDialogManager::getInstance()->start(PyString_AsString(str), PyString_Size(str), flags);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_mduGetLastDialogAnswer(_object *)
{
    return PyInt_FromLong(MessageDialogManager::getInstance()->getLastDialogAnswer());
}

_object *cognac_printHelp(_object* p0, _object* p1)
{
    printCognacHelp();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_startProfilerSession(_object *, _object *a, _object *k)
{
    char *name;
    _object *r = 0;
    if (PyArg_ParseTupleAndKeywords(a, k, D_0030D3F8, kw_startProfilerSession, &name)) {
        Py_INCREF(Py_None);
        r = Py_None;
    }
    return r;
}

_object *cognac_stopProfilerSession(_object *, _object *a, _object *k)
{
    char *name = 0;
    _object *file = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030DA28, kw_stopProfilerSession, &name, &PyFile_Type, &file))
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_addNewProfilerSection(_object *, _object *a, _object *k)
{
    char *name = 0;
    int id = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D40C, kw_addNewProfilerSection, &name, &id))
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_beginProfilerSection(_object* p0, _object* p1, _object* p2)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_endProfilerSection(_object* p0, _object* p1, _object* p2)
{
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030DA4C[], D_0030D270[];
extern const char fn_loadFatFile[] __asm__("_ZZ18cognac_loadFatFileP7_objectS0_E8__func__");
_object *cognac_loadFatFile(_object *, _object *name)
{
    PowerLocker locker;
    std::string s;
    if (_PyExt_GetObjType(name) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(name), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    if (CacheFacade::getInstance()->loadFat(std::string(PyString_AsString(name))) != 0) {
        zs::PspZslideLog::getInstance()->log(D_0030DA4C, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x6D0, fn_loadFatFile, D_0030D270, PyString_AsString(name));
        Py_INCREF(&_Py_ZeroStruct);
        return &_Py_ZeroStruct;
    }
    Py_INCREF(&_Py_TrueStruct);
    return &_Py_TrueStruct;
}

_object *cognac_unloadFatFile(_object *, _object *name)
{
    std::string s;
    if (_PyExt_GetObjType(name) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(name), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    if (CacheFacade::getInstance()->unload(std::string(PyString_AsString(name))) == 0) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

extern "C" const char D_0030DA84[];
_object *cognac_loadToCache(_object *, _object *name)
{
    PowerLocker locker;
    std::string msg;
    if (_PyExt_GetObjType(name) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(name), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    if (CacheFacade::getInstance()->load(std::string(PyString_AsString(name))) == 0) {
        Py_INCREF(Py_None);
        return Py_None;
    }
    msg = D_0030DA84;
    msg += PyString_AsString(name);
    PyErr_SetString(PyExc_IOError, msg.c_str());
    return 0;
}

_object *cognac_loadToCacheSync(_object *, _object *name)
{
    PowerLocker locker;
    std::string msg;
    if (_PyExt_GetObjType(name) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(name), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    if (CacheFacade::getInstance()->loadSync(std::string(PyString_AsString(name))) == 0) {
        Py_INCREF(Py_None);
        return Py_None;
    }
    msg = D_0030DA84;
    msg += PyString_AsString(name);
    PyErr_SetString(PyExc_IOError, msg.c_str());
    return 0;
}

_object *cognac_unloadFromCache(_object *, _object *name)
{
    std::string s;
    if (_PyExt_GetObjType(name) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(name), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030D1A4);
        return 0;
    }
    if (CacheFacade::getInstance()->unload(std::string(PyString_AsString(name))) == 0) {
        Py_INCREF(Py_None);
        return Py_None;
    }
    s = D_0030DAB4;
    s += PyString_AsString(name);
    PyErr_SetString(PyExc_IOError, s.c_str());
    return 0;
}

_object *cognac_cacheSync(_object *)
{
    PowerLocker locker;
    CacheFacade::getInstance()->sync();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_cacheEnableJobStats(_object *p0, _object *p1)
{
    int v = 0;
    if (!PyArg_ParseTuple(p1, D_0030D210, &v))
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_cachePrint(_object *)
{
    Cache::getInstance()->log();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_debugPrintOpenFiles(_object* p0, _object* p1)
{
    debugPrintOpenFiles();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getMemUsage(_object* p0, _object* p1)
{
    return PyInt_FromLong(getProcessMemoryUsage());
}

_object *cognac_getHeapUsage(_object* p0, _object* p1)
{
    return PyInt_FromLong(getHeapUsage());
}

_object *cognac_getTotalHeapSize(_object* p0, _object* p1)
{
    return PyInt_FromLong(getTotalHeapSize());
}

_object *cognac_getHeapKeepCost(_object* p0, _object* p1)
{
    return PyInt_FromLong(getHeapKeepCost());
}

_object *cognac_getHeapFragmentationPercent(_object* p0, _object* p1)
{
    return PyInt_FromLong(getHeapFragmentationPercent());
}

_object *cognac_getLargestAvailableMemoryBlock(_object* p0, _object* p1)
{
    return PyInt_FromLong(getLargestAvailableMemoryBlock());
}

_object *cognac_dumpLibcMemoryLeaks(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_debugPrintInstances(_object *, _object *)
{
    zs::PspZslideLog::getInstance()->log(D_0030DAFC, zs::PspZslideLog::LOG_OUT_1, (zs::LogLevel)1, D_0030D228, 0x78C, func_debugPrintInstances, D_0030D0B0, imageInstancesCount, particlesInstancesCount, labelInstancesCount);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_debugPrint(_object *, _object *a, _object *k)
{
    char *msg;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030D3F8, kw_debugPrint, &msg))
        return 0;
    debugPrintf(D_0030DB2C, msg);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_debugSetSoundLogLevel(_object *p0, _object *p1, _object *p2)
{
    int level = 0;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030D210, kw_debugSetSoundLogLevel, &level))
        return 0;
    SoundEngine::getInstance()->setLogLevel(level);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_poolPush(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_poolPop(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_logMemoryUsage(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_setLeakLoggerBreakAllocNum(_object *p0, _object *p1)
{
    int v = 0;
    if (!PyArg_ParseTuple(p1, D_0030D210, &v))
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getPythonAllocatedSize(_object* p0, _object* p1)
{
    return PyInt_FromLong(-1);
}

_object *cognac_testAlloc(_object *p0, _object *p1)
{
    malloc(0x1E240);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_breakpoint(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_getAnalogAxes(_object *)
{
    float x, y = 0;
    CognacInput::getInstance()->getAnalogAxes(x, y);
    return Py_BuildValue(D_0030D440, x, y);
}

_object *cognac_setAnalogForDigital(_object *, _object *v)
{
    if (_PyExt_GetObjType(v) != &PyBool_Type)
        return 0;
    bool b = v == &_Py_TrueStruct;
    CognacInput::getInstance()->setUseAnalogForDigital(b);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_cloneParticles(_object *p0, _object *p1)
{
    Particles *p;
    PyArg_ParseTuple(p1, D_0030DB38, &p);
    return p->clone();
}

_object *cognac_unloadFont(_object *, _object *name)
{
    std::string s;
    if (_PyExt_GetObjType(name) != &PyString_Type && !PyType_IsSubtype(_PyExt_GetObjType(name), &PyString_Type)) {
        PyErr_SetString(PyExc_TypeError, D_0030DB3C);
        return 0;
    }
    unloadRwFont(PyString_AsString(name));
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_clearFontCache(_object* p0)
{
    clearRwFontCache();
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_0030DB7C[], D_0030DB84[];
extern "C" char *kw_collisionTest[] __asm__("_ZZ20cognac_collisionTestP7_objectS0_S0_E6kwlist");
namespace cognac { template <class T> int collisionTest(T, T, T, T, T); }
_object *cognac_collisionTest(_object *, _object *a, _object *k)
{
    float r = 0;
    float x, y, w, h;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030DB7C, kw_collisionTest, &x, &y, &w, &h, &r))
        return 0;
    try {
        return PyBool_FromLong(cognac::collisionTest<float>(x, y, w, h, r));
    } catch (std::exception e) {
        PyErr_SetString(PyExc_ValueError, D_0030DB84);
        return 0;
    }
}

_object *cognac_getDate(_object *, _object *)
{
    char *buf = new char[0x20];
    ScePspDateTime t;
    sceRtcGetCurrentClockLocalTime(&t);
    sprintf(buf, D_0030DBA0, t.year, t.month, t.day, t.hour, t.minute, t.second);
    _object *r = PyString_FromString(buf);
    delete[] buf;
    return r;
}

_object *cognac_beginLeakLoggerSection(_object *p0)
{
    LeakLogger::enable(1);
    PyExt_EnableLeakLogger();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_endLeakLoggerSection(_object *, _object *a, _object *k)
{
    int x = 0;
    if (!PyArg_ParseTupleAndKeywords(a, k, D_0030DBBC, kw_endLeakLoggerSection, &x))
        return 0;
    PyRun_SimpleString(D_0030DBC0);
    LeakLogger::enable(false);
    PyExt_DisableLeakLoggerAndPrint();
    PyExt_PrintArenaStats();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_printPythonArenaStats(_object* p0)
{
    PyExt_PrintArenaStats();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_syncDraw(_object *)
{
    int r = sceGeDrawSync(0);
    if (r < 0)
        zs::PspZslideLog::getInstance()->log(D_0030DBE8, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_0030D228, 0x87A, func_syncDraw, D_0030D49C, r);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_isMemoryStickInserted(_object *)
{
    return PyBool_FromLong(MemStickManager::getInstance()->isMemoryStickInserted());
}

_object *cognac_resetMemoryStickInserted(_object *)
{
    CallbackHandler::getInstance()->resetMemoryStickInserted();
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_isMemoryStickNew(_object *)
{
    return PyBool_FromLong(MemStickManager::getInstance()->isMemoryStickNew());
}

_object *cognac_setMemoryStickNew(_object *, _object *v)
{
    if (_PyExt_GetObjType(v) != &PyBool_Type) {
        PyErr_SetString(PyExc_TypeError, D_0030DC10);
        return 0;
    }
    MemStickManager::getInstance()->setMemoryStickNew(PyInt_AsLong(v) != 0);
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" {
void _ZN6cognac38cognac_printPythonFreeBlocksStatusImplEv(void) {
}
}

_object *cognac_printPythonFreeBlocksStatus(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" {
void _ZN6cognac39cognac_printMaximumStackUsageStatusImplEv(void) {
}
}

_object *cognac_printMaximumStackUsageStatus(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_checkBorders(_object* p0, _object* p1)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_isEverythingUnlocked(_object *p0)
{
    if (isEverythingUnlocked) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *cognac_unlockEverything(_object *p0, _object *p1, _object *p2)
{
    bool v = 1;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030DC48, kw_unlockEverything, &v))
        return 0;
    isEverythingUnlocked = v;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_isLivesInfinite(_object *p0)
{
    if (isLivesInfinite) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *cognac_setLivesInfinite(_object *p0, _object *p1, _object *p2)
{
    bool v = 1;
    if (!PyArg_ParseTupleAndKeywords(p1, p2, D_0030DC48, kw_setLivesInfinite, &v))
        return 0;
    isLivesInfinite = v;
    Py_INCREF(Py_None);
    return Py_None;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognac_module", _Z27cognac_listDownloadedMusicsP7_object);

_object *cognac_logMemoryInfo(_object* p0, _object* p1, _object* p2)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_logFreeLists(_object* p0)
{
    Py_INCREF(Py_None);
    return Py_None;
}

_object *cognac_crawlCStack(_object* p0)
{
    Py_INCREF(Py_None);
    return Py_None;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognac_module", initcognac);

bool cognac_memoryStickInsertionCallback(bool inserted)
{
    if (!memoryStickInsertionCallback)
        return true;
    _object *args = Py_BuildValue(D_0030E830, inserted);
    if (!args) {
        PyErr_SetString(PyExc_MemoryError, D_0030E834);
        return false;
    }
    _object *res = PyObject_Call(memoryStickInsertionCallback, args, 0);
    Py_DECREF(args);
    if (!res)
        return false;
    Py_DECREF(res);
    return true;
}

extern std::string ldmExt __asm__("_ZZ27cognac_listDownloadedMusicsP7_objectE3ext");
extern "C" void tcf_ldm(void) __asm__("__tcf_0_1B62A4");
extern "C" void tcf_ldm(void)
{
    ldmExt.~basic_string();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1AD8C0\n_Z41__static_initialization_and_destruction_0ii_1AD8C0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_g_bHandleFocus\n"
            ".globl _GLOBAL__D_g_bHandleFocus\n");
}
