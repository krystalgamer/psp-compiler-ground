/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <algorithm>
#include <map>
#include <string>
#include "zs_singleton.h"
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
extern _object _Py_NoneStruct, _Py_ZeroStruct, _Py_TrueStruct;
_object *PyInt_FromLong(long);
_object *PyFloat_FromDouble(float);
float PyFloat_AsDouble(_object *);
_object *PyObject_GetAttrString(_object *, const char *);
_object *PyObject_CallMethod(_object *, const char *, const char *, ...);
_typeobject *_PyExt_GetObjType(_object *);
int PyList_Insert(_object *, int, _object *);
int PyModule_AddIntConstant(_object *, const char *, long);
_object *PyList_New(int);
_object *PyString_FromString(const char *);
int PyList_Append(_object *, _object *);
int PyModule_AddObject(_object *, const char *, _object *);
extern const char D_003145D4[], D_003145E0[], D_003145F0[], D_003145FC[], D_00314608[], D_00314618[], D_00314624[], D_00314638[], D_00314644[];
long PySequence_Index(_object *, _object *);
_object *PySeqIter_New(_object *);
_object *PyIter_Next(_object *);
void PyErr_SetString(_object *, const char *);
extern _object *PyExc_Exception;
extern const char D_00314CC0[];
extern const char D_003144B8[], D_00314484[], D_003149BC[], D_00314428[], D_00314158[], D_003141B0[], D_00314380[], D_003143D0[], D_003149E4[], D_0031423C[], D_0031455C[], D_00314D50[], D_0031426C[], D_00314518[];
extern const float D_00314E0C, D_00314E20;
extern const char D_003144D4[], D_00314CF8[], D_003149B8[], D_00314E04[], D_00313CB8[];
}
#define Py_None (&_Py_NoneStruct)
#define Py_True (&_Py_TrueStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
float frame_getLastFrameDuration();
float frame_getLastFrameRealDuration();
int cognac_render_impl(_object *, _object *);
_object *cognac_getRebootState(_object *);
float frame_getFrameMultiplier();
void frame_setFrameMultiplier(float);
class Application : public _object {
public:
    void disableBindings();
    void clearBindings(bool);
    _object *getMediaImpl(_object *, _object *);
    bool setNextSubApplicationImpl(_object *);
    bool updateInputs();
    _object *o08;
    char pad0c[4];
    _object *o10;
    char pad0b[0x18];
    _object *o2c;
    _object *o30, *o34;
    _object *o38;
    _object *o3c;
    _object *o40;
    _object *flag44;
    _object *o48;
    _object *o4c;
    _object *o50;
    _object *o54, *o58;
    _object *o5c;
    _object *o60;
    _object *o64;
    _object *o68;
    _object *o6c;
    _object *o70;
    _object *o74;
    _object *o78, *o7c;
};
void application_dealloc(Application *);
int application_traverse(Application *, int (*)(_object *, void *), void *);
int application_clear(Application *);
class Game : public Application {
public:
    float t80, introDuration, p88, p8c, p90, speedFactor, speedScale, p9c, pa0, runningTime, introTime;
    float pac;
    float pb0;
    float pb4;
    int pb8, state, pc0;
    int pc4;
    int pc8;
    _object *pcc;
    unsigned char pauseFlagD0;
    char pcd1;
    bool pauseBound;
    int pd4;
    bool updateIntro() __attribute__((always_inline)); /* STAND-IN: the original inlines it into game_update while keeping the out-of-line copy */
    bool updateRunning() __attribute__((always_inline));
    bool updateTransitionIn();
    bool updateOutro();
    bool updateOutroAnimAndParx(_object *, _object *);
    bool endGame();
    bool bindPauseFunction();
    _object *loadOptionnalParticles(const std::string &, const std::string &, const std::string &);
    int _createOutroAnimation(float, float, _object *, _object *);
    bool addOutroAnimation(_object *);
    static void addConstants(_object *);
    static const char *gameInitKwList[];
    bool applyGlobalParxSetting(_object *, _object *);
    int _computeScaledSpeedFactor();
};
}
namespace cognac {
class PythonModuleManager : public zs::util::Singleton<PythonModuleManager> {
public:
    virtual ~PythonModuleManager();
    _object *getClass(const std::string &);
    _object *getClass(const std::string &, const std::string &);
    _object *getModuleAttr(const std::string &, const std::string &);
    std::map<std::string, _object *> modules, classes;
};
void getMusicMasterVolume(float &);
float cognac_getSoundMasterCoef_impl();
}
ZS_SINGLETON_INSTANCE(cognac::PythonModuleManager);
template <> void zs::util::Singleton<cognac::PythonModuleManager>::destroyInstance();
extern template zs::util::Singleton<cognac::PythonModuleManager>::~Singleton();
extern "C" { extern const char D_0031465C[], D_003149EC[], D_003149FC[], D_00314BA4[], D_00314BB0[], D_00314BC8[], D_00314A08[], D_00314BD0[], D_00314BE0[], D_00314BF8[], D_00314C00[], D_00314C08[], D_00314C14[], D_00314C24[], D_00314318[], D_003149A0[], D_00314C34[], D_003149B8[], D_003149BC[], D_00314B9C[], D_00314C40[], D_00314C70[], D_00314A64[]; extern const float D_00314E1C; extern _object *PyExc_AttributeError; int PyObject_SetAttrString(_object *, const char *, _object *); long PyInt_AsLong(_object *); _object *Py_BuildValue(const char *, ...); _object *PyObject_Call(_object *, _object *, _object *); _object *PyTuple_New(int); _object *PyObject_CallFunction(_object *, const char *, ...); }
using namespace cognac;
_object *game_clear(Game *);
namespace cognac {
class Renderware {
public:
    virtual ~Renderware();
    static Renderware *getInstance();
    int width, height;
};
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
float frame_getLastFrameTime();
void cognac_printMaximumStackUsageStatusImpl();
}
ZS_SINGLETON_INSTANCE2(cognac::SoundEngine, cognac::SoundEngineCreationPolicy);
extern "C" { extern const char D_00314944[], D_00314950[], D_00314964[], D_00314004[], D_00314028[], D_00314ADC[], D_00314AF4[], D_0031404C[], D_00314084[], D_00313FB4[], D_00313FDC[], D_00314B04[], D_00314B1C[], D_00314670[], D_00314978[], D_00314908[], D_00314988[], D_00314998[], D_003149AC[], D_003149C0[], D_003149D4[], D_003149E4[], D_003142CC[], D_00314A10[], D_00314814[], D_00314A18[], D_00314A20[], D_00313E1C[], D_00314A30[], D_00314A44[], D_00314A50[], D_00314450[], D_00314AB4[], D_00314A94[], D_00314B30[], D_00314B50[]; extern const float D_00314E18; extern _object *PyExc_MemoryError, _Py_ZeroStruct2; _object *PyObject_CallObject(_object *, _object *); _object *PyString_FromString(const char *); }
_object *game_endOutro(Game *, _object *);

void Game::addConstants(_object *mod)
{
    PyModule_AddIntConstant(mod, D_003145D4, 0);
    PyModule_AddIntConstant(mod, D_003145E0, 1);
    PyModule_AddIntConstant(mod, D_003145F0, 2);
    PyModule_AddIntConstant(mod, D_003145FC, 3);
    PyModule_AddIntConstant(mod, D_00314608, 4);
    PyModule_AddIntConstant(mod, D_00314618, 5);
    PyModule_AddIntConstant(mod, D_00314624, 6);
    PyModule_AddIntConstant(mod, D_00314638, 7);
    unsigned n = 0;
    const char **p = gameInitKwList;
    do {
        p++;
        n++;
    } while (*p);
    _object *list = PyList_New(0);
    for (unsigned i = 0; i < n; i++) {
        _object *s = PyString_FromString(gameInitKwList[i]);
        PyList_Append(list, s);
        Py_DECREF(s);
    }
    PyModule_AddObject(mod, D_00314644, list);
}

_object *game_emptyNoArgsFunction(Game *)
{
    Py_INCREF(Py_None);
    return Py_None;
}

int game_traverse(Game *g, int (*visit)(_object *, void *), void *arg)
{
#define GV(f) do { if (g->f) { int err = visit(g->f, arg); if (err) return err; } } while (0)
    GV(o48);
    GV(o4c);
    GV(o50);
    GV(o54);
    GV(o58);
    GV(o5c);
    GV(o60);
    GV(o64);
    GV(o68);
    GV(o6c);
    GV(o70);
    GV(o74);
    GV(o78);
    GV(o7c);
    GV(o2c);
    GV(o30);
    GV(o34);
    GV(o38);
    GV(o3c);
    GV(o40);
    GV(flag44);
#undef GV
    application_traverse(g, visit, arg);
    return 0;
}

_object *game_clear(Game *g)
{
#define GC(f) do { _object *tmp = g->f; if (tmp) { g->f = 0; Py_DECREF(tmp); } } while (0)
    GC(o48);
    GC(o4c);
    GC(o50);
    GC(o54);
    GC(o58);
    GC(o5c);
    GC(o60);
    GC(o64);
    GC(o68);
    GC(o6c);
    GC(o70);
    GC(o74);
    GC(o78);
    GC(o7c);
    GC(o2c);
    GC(o30);
    GC(o34);
    GC(o38);
    GC(o3c);
    GC(o40);
    GC(flag44);
#undef GC
    application_clear(g);
    return 0;
}

void game_dealloc(Game *g)
{
    game_clear(g);
    application_dealloc(g);
}

int Game::_computeScaledSpeedFactor()
{
    if (0.0f < speedScale)
        speedFactor = (speedFactor - D_00314E0C) * speedScale + D_00314E0C;
    return 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/game", _ZN6cognac4Game21_createOutroAnimationEffP7_objectS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/game", _Z9game_initPN6cognac4GameEP7_objectS3_);

_object *game_initialize(Game *g, _object *)
{
    g->state = 0;
    g->runningTime = 0;
    g->introTime = 0;
    g->pac = 0;
    g->pb0 = 0;
    _object *cls = PythonModuleManager::getInstance()->getClass(std::string(D_00314944));
    if (!cls)
        return 0;
    if (g->o70)
        Py_DECREF(g->o70);
    g->o70 = PyObject_CallObject(cls, 0);
    if (!g->o70) {
        PyErr_SetString(PyExc_AttributeError, D_00314B50);
        return 0;
    }
    if (g->o74)
        Py_DECREF(g->o74);
    g->o74 = PyObject_CallObject(cls, 0);
    if (!g->o74) {
        PyErr_SetString(PyExc_AttributeError, D_00314B50);
        return 0;
    }
    if (g->o38)
        Py_DECREF(g->o38);
    g->o38 = PyList_New(0);
    if (!g->o38) {
        PyErr_SetString(PyExc_Exception, D_00314B30);
        return 0;
    }
    if (g->o40)
        Py_DECREF(g->o40);
    g->o40 = PyList_New(0);
    if (!g->o40) {
        PyErr_SetString(PyExc_Exception, D_00314B30);
        return 0;
    }
    float hw = Renderware::getInstance()->width * D_00314E18;
    float hh = Renderware::getInstance()->height * D_00314E18;
    if (!g->_createOutroAnimation(hw, hh, g->o34, g->o38))
        return 0;
    if (!g->_createOutroAnimation(hw, hh, g->o3c, g->o40))
        return 0;
#define XC(f) do { if (g->f) Py_DECREF(g->f); g->f = 0; } while (0)
    XC(o4c);
    XC(o50);
    XC(o54);
    XC(o5c);
    XC(o60);
    XC(o64);
    XC(o68);
#undef XC
    if (!(g->o4c = g->loadOptionnalParticles(std::string(D_00314950), std::string(D_00314964), std::string(D_00314004))) ||
        !(g->o58 = g->loadOptionnalParticles(std::string(D_00314950), std::string(D_00314964), std::string(D_00314028))) ||
        !(g->o50 = g->loadOptionnalParticles(std::string(D_00314ADC), std::string(D_00314AF4), std::string(D_0031404C))) ||
        !(g->o54 = g->loadOptionnalParticles(std::string(D_00314ADC), std::string(D_00314AF4), std::string(D_00314084))) ||
        !(g->o5c = g->loadOptionnalParticles(std::string(D_00314950), std::string(D_00314964), std::string(D_00313FB4))) ||
        !(g->o60 = g->loadOptionnalParticles(std::string(D_00314950), std::string(D_00314964), std::string(D_00313FDC))) ||
        !(g->o64 = g->loadOptionnalParticles(std::string(D_00314ADC), std::string(D_00314AF4), std::string(D_00314B04))) ||
        !(g->o68 = g->loadOptionnalParticles(std::string(D_00314ADC), std::string(D_00314AF4), std::string(D_00314B1C))))
        return 0;
    if (g->o58 != Py_None) {
        if (PyObject_SetAttrString(g->o58, D_00314670, &_Py_ZeroStruct) < 0)
            return 0;
        if (PyList_Insert(g->o74, 0, g->o58) < 0)
            return 0;
    }
    _object *c0 = PythonModuleManager::getInstance()->getClass(std::string(D_00314978));
    if (!c0)
        return 0;
    _object *a = PyTuple_New(0);
    if (g->o78)
        Py_DECREF(g->o78);
    g->o78 = PyObject_Call(c0, a, 0);
    Py_DECREF(a);
    if (!g->o78)
        return 0;
    float ft = frame_getLastFrameTime() + g->p88;
    _object *s = PyString_FromString(D_00314908);
    if (!s) {
        PyErr_SetString(PyExc_MemoryError, D_00314AB4);
        return 0;
    }
    _object *media = g->getMediaImpl(s, &_Py_ZeroStruct);
    Py_DECREF(s);
    if (!media) {
        PyErr_SetString(PyExc_Exception, D_00314A94);
        return 0;
    }
    _object *r = PyObject_CallMethod(g->o78, D_00314988, D_00314998, media, ft, g->p8c, g->o30);
    Py_DECREF(media);
    if (!r)
        return 0;
    Py_DECREF(r);
    _object *c1 = PythonModuleManager::getInstance()->getClass(std::string(D_003149A0));
    if (!c1)
        return 0;
    a = PyTuple_New(0);
    _object *bank = PyObject_Call(c1, a, 0);
    Py_DECREF(a);
    if (!bank)
        return 0;
    r = PyObject_CallMethod(bank, D_003149AC, D_003149B8, g->o10);
    Py_DECREF(bank);
    if (!r)
        return 0;
    if (g->pcc) {
        _object *c2 = PythonModuleManager::getInstance()->getClass(std::string(D_003149C0));
        if (!c2)
            return 0;
        a = PyTuple_New(0);
        _object *fac = PyObject_Call(c2, a, 0);
        if (!fac) {
            Py_DECREF(a);
            return 0;
        }
        Py_DECREF(a);
        if (g->o6c)
            Py_DECREF(g->o6c);
        g->o6c = PyObject_CallMethod(fac, D_003149D4, D_003149BC);
        Py_DECREF(fac);
        if (!g->o6c)
            return 0;
        r = PyObject_CallMethod(g->o6c, D_003149E4, D_003149BC);
        if (!r) {
            Py_DECREF(g->o6c);
            return 0;
        }
        Py_DECREF(r);
    }
    r = PyObject_CallMethod(g, D_003142CC, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    _object *f = PythonModuleManager::getInstance()->getModuleAttr(std::string(D_0031465C), std::string(D_003149EC));
    if (!f)
        return 0;
    a = PyTuple_New(0);
    r = PyObject_Call(f, a, 0);
    Py_DECREF(a);
    Py_DECREF(f);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (g->o7c)
        Py_DECREF(g->o7c);
    g->o7c = Py_None;
    Py_INCREF(Py_None);
    if (g->pb8 >= 0) {
        _object *pb = PyObject_GetAttrString(g, D_003149FC);
        if (!pb) {
            PyErr_SetString(PyExc_AttributeError, D_00314A64);
            return 0;
        }
        _object *kw = Py_BuildValue(D_00314A18, D_00314A10, D_00314814, D_00314A08, Py_True);
        a = PyTuple_New(0);
        r = PyObject_Call(pb, a, kw);
        Py_DECREF(a);
        Py_DECREF(kw);
        Py_DECREF(pb);
        if (!r)
            return 0;
        Py_DECREF(r);
    }
    float vol;
    getMusicMasterVolume(vol);
    float coef = cognac_getSoundMasterCoef_impl();
    SoundEngine::getInstance()->setMasterVolume(1, vol * coef);
    if (g->flag44 == &_Py_ZeroStruct) {
        _object *tr = PyObject_CallMethod(g, D_00314450, D_003149BC);
        if (!tr)
            return 0;
        Py_DECREF(tr);
    }
    _object *c3 = PythonModuleManager::getInstance()->getClass(std::string(D_00314A20), std::string(D_00313E1C));
    if (!c3)
        return 0;
    a = PyTuple_New(0);
    if (g->o2c)
        Py_DECREF(g->o2c);
    g->o2c = PyObject_Call(c3, a, 0);
    Py_DECREF(a);
    if (!g->o2c)
        return 0;
    r = PyObject_CallMethod(g->o2c, D_00314A30, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    r = PyObject_CallMethod(g->o2c, D_00314A44, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (PyList_Append(g->o74, g->o2c) < 0 || PyList_Append(g->o74, g->o78) < 0)
        return 0;
    f = PythonModuleManager::getInstance()->getModuleAttr(std::string(D_0031465C), std::string(D_00314A50));
    if (!f)
        return 0;
    a = PyTuple_New(0);
    r = PyObject_Call(f, a, 0);
    Py_DECREF(a);
    Py_DECREF(f);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (g->pauseBound && !g->bindPauseFunction())
        return 0;
    frame_setFrameMultiplier(g->speedFactor);
    cognac_printMaximumStackUsageStatusImpl();
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" const char D_00314B78[], D_00314B80[];
_object *Game::loadOptionnalParticles(const std::string &mod, const std::string &cls, const std::string &media)
{
    _object *s = PyString_FromString(media.c_str());
    if (!s) {
        PyErr_SetString(PyExc_MemoryError, D_00314B80);
        return 0;
    }
    _object *m = getMediaImpl(s, &_Py_ZeroStruct);
    Py_DECREF(s);
    if (!m)
        return 0;
    if (m == Py_None)
        return m;
    _object *c = PythonModuleManager::getInstance()->getClass(cls, mod);
    if (!c) {
        Py_DECREF(m);
        return 0;
    }
    _object *r = PyObject_CallMethod(c, D_00314B78, D_003149B8, m);
    Py_DECREF(m);
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/game", _ZN6cognac4Game17bindPauseFunctionEv);

_object *game_shutdown(Game *g, _object *)
{
    if (g->o6c != Py_None) {
        _object *r = PyObject_CallMethod(g->o6c, D_00314B9C, D_003149BC);
        if (!r)
            return 0;
        Py_DECREF(r);
        if (g->o6c)
            Py_DECREF(g->o6c);
        g->o6c = Py_None;
        Py_INCREF(Py_None);
    }
    _object *f = PythonModuleManager::getInstance()->getModuleAttr(std::string(D_0031465C), std::string(D_003149EC));
    if (!f)
        return 0;
    _object *a = PyTuple_New(0);
    _object *r = PyObject_Call(f, a, 0);
    Py_DECREF(a);
    Py_DECREF(f);
    if (!r)
        return 0;
    Py_DECREF(r);
    _object *pb = PyObject_GetAttrString(g, D_003149FC);
    if (!pb) {
        PyErr_SetString(PyExc_AttributeError, D_00314A64);
        return 0;
    }
    Py_INCREF(Py_True);
    _object *cls = PythonModuleManager::getInstance()->getClass(std::string(D_00314BA4));
    if (!cls) {
        Py_DECREF(pb);
        return 0;
    }
    _object *ls = PyObject_GetAttrString(cls, D_00314BB0);
    if (!ls) {
        Py_DECREF(pb);
        return 0;
    }
    _object *kw = Py_BuildValue(D_00314BC8, D_00314A08, Py_True, D_00314BD0, ls);
    Py_DECREF(ls);
    a = PyTuple_New(0);
    r = PyObject_Call(pb, a, kw);
    Py_DECREF(a);
    Py_DECREF(kw);
    Py_DECREF(pb);
    if (!r)
        return 0;
    Py_DECREF(r);
    float vol;
    getMusicMasterVolume(vol);
    _object *sf = PythonModuleManager::getInstance()->getModuleAttr(std::string(D_0031465C), std::string(D_00314BE0));
    if (!sf)
        return 0;
    _object *tup = Py_BuildValue(D_00314BF8, 1, vol * cognac_getSoundMasterCoef_impl());
    if (!tup) {
        Py_DECREF(sf);
        return 0;
    }
    r = PyObject_Call(sf, tup, 0);
    Py_DECREF(sf);
    Py_DECREF(tup);
    if (!r)
        return 0;
    Py_DECREF(r);
    _object *prof = PythonModuleManager::getInstance()->getClass(std::string(D_00314C00), std::string(D_00314C08));
    if (!prof)
        return 0;
    a = PyTuple_New(0);
    _object *p = PyObject_Call(prof, a, 0);
    Py_DECREF(a);
    if (!p)
        return 0;
    _object *t = PyObject_GetAttrString(p, D_00314C14);
    if (!t) {
        Py_DECREF(p);
        return 0;
    }
    float tv = PyFloat_AsDouble(t);
    Py_DECREF(t);
    _object *nv = PyFloat_FromDouble(tv + g->pb0);
    if (PyObject_SetAttrString(p, D_00314C14, nv) < 0) {
        PyErr_SetString(PyExc_AttributeError, D_00314C70);
        Py_DECREF(p);
        Py_DECREF(nv);
        return 0;
    }
    Py_DECREF(nv);
    if (g->state != 4) {
        _object *c = PyObject_GetAttrString(p, D_00314C24);
        if (!c) {
            Py_DECREF(p);
            return 0;
        }
        long n = PyInt_AsLong(c);
        _object *nc = PyInt_FromLong(n + 1);
        Py_DECREF(c);
        if (PyObject_SetAttrString(p, D_00314C24, nc) < 0) {
            PyErr_SetString(PyExc_AttributeError, D_00314C40);
            Py_DECREF(p);
            Py_DECREF(nc);
            return 0;
        }
        Py_DECREF(nc);
    }
    Py_DECREF(p);
    r = PyObject_CallMethod(g, D_00314318, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    frame_setFrameMultiplier(D_00314E1C);
    if (g->o78)
        Py_DECREF(g->o78);
    if (g->o70)
        Py_DECREF(g->o70);
    g->o78 = 0;
    g->o70 = 0;
    g->clearBindings(false);
    _object *mb = PythonModuleManager::getInstance()->getClass(std::string(D_003149A0));
    if (!mb)
        return 0;
    a = PyTuple_New(0);
    _object *bank = PyObject_Call(mb, a, 0);
    Py_DECREF(a);
    if (!bank)
        return 0;
    r = PyObject_CallMethod(bank, D_00314C34, D_003149B8, g->o10);
    Py_DECREF(bank);
    if (!r)
        return 0;
    Py_DECREF(r);
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" { int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...); _object *PyBool_FromLong(long); extern const char D_00314CA0[], D_0031438C[], D_00314CA4[], D_00314CB0[], D_00314690[]; extern char *kw_pause[] __asm__("_ZZ10game_pausePN6cognac4GameEP7_objectS3_E6kwlist"); }
_object *game_pause(Game *g, _object *args, _object *kw)
{
    g->pd4 = 1;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_00314CA0, kw_pause, &g->pd4))
        return 0;
    _object *r = PyObject_CallMethod(g, D_0031438C, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    g->pc4 = g->state;
    g->state = 5;
    _object *cls = PythonModuleManager::getInstance()->getClass(std::string(D_00314CA4));
    if (!cls)
        return 0;
    _object *a = PyTuple_New(0);
    _object *b = PyBool_FromLong(g->pd4);
    _object *kwd = Py_BuildValue(D_00314690, D_00314CB0, b);
    _object *r2 = PyObject_Call(cls, a, kwd);
    Py_DECREF(kwd);
    Py_DECREF(a);
    if (!r2)
        return 0;
    if (!g->setNextSubApplicationImpl(r2)) {
        Py_DECREF(r2);
        return 0;
    }
    Py_DECREF(r2);
    if (g->o6c != Py_None) {
        _object *u = PyObject_CallMethod(g->o6c, D_00314B9C, D_003149BC);
        if (!u)
            return 0;
        Py_DECREF(u);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *game_resume(Game *g)
{
    g->state = g->pc4;
    _object *r = PyObject_CallMethod(g, D_00314380, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    r = PyObject_CallMethod(g, D_003143D0, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (g->o6c != Py_None) {
        r = PyObject_CallMethod(g->o6c, D_003149E4, D_003149BC);
        if (!r)
            return 0;
        Py_DECREF(r);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

bool Game::updateIntro()
{
    float t = introTime + frame_getLastFrameDuration();
    introTime = t;
    if (introDuration <= t) {
        _object *r = PyObject_CallMethod(this, D_003144B8, D_003149BC);
        if (!r)
            return false;
        Py_DECREF(r);
    }
    return true;
}

bool Game::updateRunning()
{
    runningTime = runningTime + frame_getLastFrameDuration();
    if (flag44 == &_Py_ZeroStruct) {
        _object *r = PyObject_CallMethod(this, D_00314484, D_003149BC);
        if (!r)
            return false;
        Py_DECREF(r);
    }
    return true;
}

bool Game::updateOutroAnimAndParx(_object *seq, _object *extra)
{
    _object *it = PySeqIter_New(seq);
    if (!it) {
        PyErr_SetString(PyExc_Exception, D_00314CC0);
        return false;
    }
    _object *item;
    while ((item = PyIter_Next(it))) {
        _object *r = PyObject_CallMethod(item, D_00314518, D_003149BC);
        Py_DECREF(item);
        if (!r)
            return false;
        Py_DECREF(r);
    }
    Py_DECREF(it);
    if (extra != Py_None) {
        _object *r = PyObject_CallMethod(extra, D_00314518, D_003149BC);
        if (!r)
            return false;
        Py_DECREF(r);
    }
    return true;
}

bool Game::updateOutro()
{
    float t = pac + frame_getLastFrameDuration();
    pac = t;
    if (p90 <= t) {
        _object *r = PyObject_CallMethod(this, D_003144D4, D_003149BC);
        if (!r)
            return false;
        Py_DECREF(r);
    }
    switch (state) {
    case 2:
        if (!updateOutroAnimAndParx(o38, o5c))
            return false;
        break;
    case 3:
        if (!updateOutroAnimAndParx(o40, o60))
            return false;
        break;
    }
    return true;
}
bool Game::updateTransitionIn()
{
    p9c = p9c + frame_getLastFrameDuration();
    _object *r = PyObject_GetAttrString(o2c, D_00313CB8);
    if (!r)
        return false;
    float f = PyFloat_AsDouble(r);
    Py_DECREF(r);
    if (f <= p9c) {
        frame_setFrameMultiplier(pb4);
        state = 7;
    }
    return true;
}

extern "C" const char D_0031420C[];
_object *game_update(Game *g)
{
    g->pb0 = g->pb0 + frame_getLastFrameRealDuration();
    if (g->state == 4) {
        Py_INCREF(&_Py_ZeroStruct);
        return &_Py_ZeroStruct;
    }
    if (g->state == 0) {
        if (!g->updateIntro())
            return 0;
    }
    if (g->state == 1) {
        if (!g->updateRunning())
            return 0;
    }
    if ((unsigned)(g->state - 2) < 2) {
        if (!g->updateOutro())
            return 0;
    }
    if (g->state == 6) {
        if (!g->updateTransitionIn())
            return 0;
    }
    if (!g->updateInputs())
        return 0;
    if (g->o4c != Py_None) {
        if (g->state != 6) {
            _object *r = PyObject_CallMethod(g->o4c, D_00314518, D_003149BC);
            if (!r)
                return 0;
            Py_DECREF(r);
        }
        if (cognac_render_impl(g->o4c, 0) < 0)
            return 0;
    }
    _object *r = PyObject_CallMethod(g, D_0031420C, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (g->o58 != Py_None) {
        if (g->state != 6) {
            r = PyObject_CallMethod(g->o58, D_00314518, D_003149BC);
            if (!r)
                return 0;
            Py_DECREF(r);
        }
    }
    r = PyObject_CallMethod(g->o2c, D_00314518, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    r = PyObject_CallMethod(g->o78, D_00314518, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (cognac_render_impl(g->o74, 0) < 0)
        return 0;
    _object *rs = cognac_getRebootState(0);
    if (rs == Py_True) {
        Py_DECREF(Py_True);
        g->state = 4;
        Py_INCREF(&_Py_ZeroStruct);
        return &_Py_ZeroStruct;
    }
    Py_DECREF(rs);
    if (g->state == 7) {
        g->state = g->pc0;
        Py_INCREF(&_Py_ZeroStruct);
        return &_Py_ZeroStruct;
    }
    Py_INCREF(Py_True);
    return Py_True;
}

_object *getGameState(Game *g)
{
    return PyInt_FromLong(g->state);
}

_object *game_quit(Game *g)
{
    g->state = 4;
    Py_INCREF(Py_None);
    return Py_None;
}

/* STAND-IN: the original inlines game_abort into game_afterSubUpdate and keeps the out-of-line copy */ __attribute__((always_inline)) _object *game_abort(Game *g)
{
    if (g->state == 5) {
        g->state = 4;
        _object *r = PyObject_CallMethod(g, D_00314428, D_003149BC);
        if (!r)
            return 0;
        Py_DECREF(r);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

bool Game::addOutroAnimation(_object *seq)
{
    int idx = 0;
    if (o58 != Py_None) {
        idx = PySequence_Index(o74, o58);
        if (pauseFlagD0)
            idx++;
    }
    _object *it = PySeqIter_New(seq);
    if (!it) {
        PyErr_SetString(PyExc_Exception, D_00314CC0);
        return false;
    }
    _object *item;
    while ((item = PyIter_Next(it))) {
        int r = PyList_Insert(o74, idx++, item);
        Py_DECREF(item);
        if (r < 0) {
            Py_DECREF(it);
            return false;
        }
    }
    Py_DECREF(it);
    return true;
}

bool Game::applyGlobalParxSetting(_object *a, _object *b)
{
    if (a != Py_None && b != Py_None) {
        _object *r = PyObject_CallMethod(a, D_00314CF8, D_003149B8, b);
        if (!r)
            return false;
        Py_DECREF(r);
    }
    return true;
}

bool Game::endGame()
{
    disableBindings();
    if (!applyGlobalParxSetting(o4c, o54))
        return false;
    if (!applyGlobalParxSetting(o58, o68))
        return false;
    if (pauseBound) {
        if (!bindPauseFunction())
            return false;
    }
    return true;
}

_object *game_win(Game *g)
{
    if (g->state == 1) {
        g->state = 2;
        if (!g->endGame())
            return 0;
        if (!g->addOutroAnimation(g->o38))
            return 0;
        if (g->o5c != Py_None) {
            if (PyList_Insert(g->o74, 0, g->o5c) < 0)
                return 0;
        }
        _object *r = PyObject_CallMethod(g, D_00314158, D_003149BC);
        if (!r)
            return 0;
        Py_DECREF(r);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

_object *game_lose(Game *g, _object *)
{
    if (g->state == 1) {
        g->state = 3;
        if (!g->endGame())
            return 0;
        if (!g->addOutroAnimation(g->o40))
            return 0;
        if (g->o60 != Py_None) {
            if (PyList_Insert(g->o74, 0, g->o60) < 0)
                return 0;
        }
        _object *r = PyObject_CallMethod(g, D_003141B0, D_003149BC);
        if (!r)
            return 0;
        Py_DECREF(r);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" { extern const char D_00314D18[], D_00314D20[], D_00314D28[], D_00314D10[], D_00314D34[], D_00314664[], D_00314668[], D_00314D08[], D_00314D44[], D_00314D50[], D_00314D5C[], D_00314D60[], D_00314D68[], D_00314DA0[]; extern char *kw_initTimer[] __asm__("_ZZ14game_initTimerPN6cognac4GameEP7_objectS3_E6kwlist"); }
_object *game_initTimer(Game *g, _object *args, _object *kw)
{
    int x = 0xF0, y = 8, w = 0x200, h = 0x10;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_00314D18, kw_initTimer, &x, &y, &w, &h))
        return 0;
    _object *cls = PythonModuleManager::getInstance()->getClass(std::string(D_00314D20));
    if (!cls)
        return 0;
    _object *kwd = Py_BuildValue(D_00314D34, D_00314664, x, D_00314668, y, D_00314D08, w, D_00314D10, h, D_00314D28, g->t80);
    if (!kwd) {
        PyErr_SetString(PyExc_MemoryError, D_00314DA0);
        return 0;
    }
    _object *a = PyTuple_New(0);
    if (g->o48)
        Py_DECREF(g->o48);
    g->o48 = PyObject_Call(cls, a, kwd);
    Py_DECREF(a);
    Py_DECREF(kwd);
    if (!g->o48)
        return 0;
    _object *pbar = PyObject_GetAttrString(g->o48, D_00314D44);
    if (!pbar) {
        PyErr_SetString(PyExc_AttributeError, D_00314D68);
        return 0;
    }
    _object *nv = PyFloat_FromDouble(g->t80);
    int e = PyObject_SetAttrString(pbar, D_00314D28, nv);
    Py_DECREF(nv);
    Py_DECREF(pbar);
    if (e < 0)
        return 0;
    _object *r = PyObject_CallMethod(g->o48, D_00314D50, D_00314D5C, 0.0);
    if (!r)
        return 0;
    Py_DECREF(r);
    r = PyObject_CallMethod(g->o48, D_00314D60, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (PyList_Append(g->o74, g->o48) < 0)
        return 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *game_endIntro(Game *g, _object *)
{
    if (g->state == 0) {
        g->state = 1;
        if (!g->applyGlobalParxSetting(g->o4c, g->o50))
            return 0;
        if (!g->applyGlobalParxSetting(g->o58, g->o64))
            return 0;
        _object *r = PyObject_CallMethod(g, D_0031423C, D_003149BC);
        if (!r)
            return 0;
        Py_DECREF(r);
    }
    Py_INCREF(Py_None);
    return Py_None;
}

extern "C" { extern const char D_00314DDC[], D_00314DE0[], D_00314DF4[], D_00314428[]; extern char *kw_afterSubUpdate[] __asm__("_ZZ19game_afterSubUpdatePN6cognac4GameEP7_objectS3_E6kwlist"); }
_object *game_afterSubUpdate(Game *g, _object *args, _object *kw)
{
    unsigned char flag;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_00314DDC, kw_afterSubUpdate, &flag))
        return 0;
    if (flag && g->state == 5) {
        _object *a = PyObject_GetAttrString(g->o08, D_00314DE0);
        if (!a)
            return 0;
        if (a == Py_True) {
            Py_DECREF(Py_True);
            _object *b = PyObject_GetAttrString(g->o08, D_00314DF4);
            if (!b)
                return 0;
            if (b == a) {
                Py_DECREF(Py_True);
                a = game_resume(g);
                if (!a)
                    return 0;
            } else {
                Py_DECREF(b);
                _object *rn = game_abort(g);
                if (!rn)
                    return 0;
                Py_DECREF(rn);
                Py_INCREF(&_Py_ZeroStruct);
                return &_Py_ZeroStruct;
            }
        }
        Py_DECREF(a);
    }
    _object *rs = cognac_getRebootState(0);
    if (rs == Py_True) {
        g->state = 4;
        Py_DECREF(Py_True);
        Py_INCREF(&_Py_ZeroStruct);
        return &_Py_ZeroStruct;
    }
    Py_DECREF(rs);
    Py_INCREF(Py_True);
    return Py_True;
}

_object *game_updateTimer(Game *g, _object *)
{
    _object *r;
    if (g->o48 != Py_None) {
        r = PyObject_CallMethod((_object *)g, D_0031455C, D_003149BC);
        if (!r)
            return 0;
        _object *r2 = PyObject_CallMethod(g->o48, D_00314D50, D_003149B8, r);
        Py_DECREF(r);
        if (!r2)
            return 0;
        Py_DECREF(r2);
        if (g->runningTime >= g->t80) {
            r = PyObject_CallMethod((_object *)g, D_0031426C, D_003149BC);
            if (!r)
                return 0;
            Py_DECREF(r);
        }
    }
    Py_INCREF(Py_True);
    return Py_True;
}

_object *game_endOutro(Game *g, _object *)
{
    g->pc0 = g->state;
    g->state = 6;
    _object *r = PyObject_CallMethod(g->o2c, D_00314E04, D_003149BC);
    if (!r)
        return 0;
    Py_DECREF(r);
    g->pb4 = frame_getFrameMultiplier();
    frame_setFrameMultiplier(D_00314E20);
    Py_INCREF(Py_None);
    return Py_None;
}

_object *game_getRemainingTime(Game *g, _object *)
{
    return PyFloat_FromDouble(std::max(g->t80 - g->runningTime, 0.0f));
}

_object *game_returnToIntroState(Game *g, _object *)
{
    g->state = 0;
    Py_INCREF(Py_None);
    return Py_None;
}

_object *game_getElapsedTime(Game *g, _object *)
{
    return PyFloat_FromDouble(std::min(g->t80, g->runningTime));
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1D6988\n_Z41__static_initialization_and_destruction_0ii_1D6988 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac4Game14gameInitKwListE\n_GLOBAL__I__ZN6cognac4Game14gameInitKwListE = _GLOBAL__I__ZN6cognac4Game12addConstantsEP7_object\n"
            ".globl _GLOBAL__D__ZN6cognac4Game14gameInitKwListE\n_GLOBAL__D__ZN6cognac4Game14gameInitKwListE = _GLOBAL__D__ZN6cognac4Game12addConstantsEP7_object\n");
}
