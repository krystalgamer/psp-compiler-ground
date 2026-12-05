/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <list>
#include <map>
#include <string>
#include "zs_singleton.h"
struct _object;
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); char pad1[0xA0 - 0x1C]; void (*tp_free)(void *); };
struct _object { int ob_refcnt; _typeobject *ob_type; };
extern "C" {
extern _object _Py_NoneStruct, _Py_TrueStruct, _Py_ZeroStruct;
int PyArg_ParseTupleAndKeywords(_object *, _object *, const char *, char **, ...);
int PyObject_IsInstance(_object *, _typeobject *);
int PyErr_SetString(_object *, const char *);
extern _object *PyExc_TypeError;
_typeobject *_PyExt_GetObjType(_object *);
extern const char D_00308920[], D_00308818[], D_00307FFC[], D_00308060[], D_00308A84[], D_00308BE8[], D_00307F04[], D_00307F94[];
_object *PyImport_ImportModule(const char *);
extern _typeobject PyDict_Type;
int PyType_IsSubtype(_typeobject *, _typeobject *);
extern const char D_00308B14[], D_00308B18[];
extern char *kw_init[] __asm__("_ZZ16application_initPN6cognac11ApplicationEP7_objectS3_E6kwlist");
_object *PyObject_GetAttrString(_object *, const char *);
_object *PyObject_CallFunction(_object *, const char *, ...);
_object *PyTuple_New(int);
_object *PyDict_New();
_object *PyObject_Call(_object *, _object *, _object *);
_object *PyObject_CallMethod(_object *, const char *, const char *, ...);
_object *PyDict_GetItem(_object *, _object *);
_object *PyTuple_New(int);
_object *PyObject_Call(_object *, _object *, _object *);
extern const char D_003089F4[], D_003089D8[];
extern const char D_00308A54[], D_00308A5C[];
extern char *kw_playSound[] __asm__("_ZZ21application_playSoundPN6cognac11ApplicationEP7_objectS3_E6kwlist");
extern const char D_00308A74[], D_00308A7C[];
extern char *kw_playSoundB[] __asm__("_ZZ22application_playSoundBPN6cognac11ApplicationEP7_objectS3_E6kwlist");
extern char *kw_getMedia[] __asm__("_ZZ20application_getMediaPN6cognac11ApplicationEP7_objectS3_E6kwlist");
extern char *kw_clearBindings[] __asm__("_ZZ25application_clearBindingsPN6cognac11ApplicationEP7_objectS3_E6kwlist");
}
#define Py_None (&_Py_NoneStruct)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
namespace cognac {
void frame_incrementFrame();
extern _typeobject cognac_application_type;
class Application {
public:
    int mainLoop();
    _object *getMediaImpl(_object *, _object *);
    void clearBindings(bool);
    bool fakeCurrentFrame();
    int application_initImpl(_object *);
    bool updateInputs();
    bool initSkin(_object *);
    void disableBindings();
    void restoreBindings();
    void resetBindingsMap();
    bool setNextSubApplicationImpl(_object *);
    bool deleteCurrentSubApplication();
    void startLoopsProfiling();
    void stopLoopsProfiling();
    bool stopProfilerSession(const std::string &);
    _object *getStringOsdInstance();
    static _object *stringOsdClass;
    int pad[2];
    _object *currentSubApplication;
    _object *nextSubApplication;
    _object *dict;
    _object *o14, *o18;
    bool flag1C, flag1D, flag1E; char pad1f[5]; void *bindings, *savedBindings;
    static _object *mediaBankClass; static bool freezeMainLoop; int checkSpecialKeys(); static bool gcCollectAfterSubAppEnd; static int instanceCount;
    int doUpdate();
    int updateSubApps();
};
}
using namespace cognac;
_object *application_playSoundImpl(Application *, char *, _object *, _object *, _object *, _object *);
_object *application_mainStart(Application *);
_object *application_mainStop(Application *);
#define RET_NONE do { Py_INCREF(Py_None); return Py_None; } while (0)
namespace cognac {
class InputManager : public zs::util::Singleton<InputManager> {
public:
    enum State { STATE_0 };
    struct KeyState {
        bool pressed, b1, wentDown, wentUp, autorepeat;
        float time;
    };
    virtual ~InputManager();
};
}
ZS_SINGLETON_INSTANCE(cognac::InputManager);
template <> void zs::util::Singleton<cognac::InputManager>::destroyInstance();
namespace cognac {
class CognacInput : public zs::util::Singleton<CognacInput> {
public:
    virtual ~CognacInput();
};
}
ZS_SINGLETON_INSTANCE(cognac::CognacInput);
template <> void zs::util::Singleton<cognac::CognacInput>::destroyInstance();
namespace cognac {
class PythonModuleManager : public zs::util::Singleton<PythonModuleManager> {
public:
    virtual ~PythonModuleManager();
    _object *getModuleAttr(const std::string &, const std::string &);
    std::map<std::string, _object *> modules, classes;
};
}
ZS_SINGLETON_INSTANCE(cognac::PythonModuleManager);
template <> void zs::util::Singleton<cognac::PythonModuleManager>::destroyInstance();
extern template zs::util::Singleton<cognac::PythonModuleManager>::~Singleton();
typedef std::pair<const long, _object *> ObjPair;
typedef std::_Rb_tree<long, ObjPair, std::_Select1st<ObjPair>, std::less<long>, std::allocator<ObjPair> > ObjTree;
typedef std::map<long, _object *> ObjMap;
typedef std::map<cognac::InputManager::State, ObjMap> StateMap;
typedef std::pair<const cognac::InputManager::State, ObjMap> StatePair;
typedef std::_Rb_tree<cognac::InputManager::State, StatePair, std::_Select1st<StatePair>, std::less<cognac::InputManager::State>, std::allocator<StatePair> > StateTree;
typedef std::pair<const std::string, _object *> StrPair;
typedef std::_Rb_tree<std::string, StrPair, std::_Select1st<StrPair>, std::less<std::string>, std::allocator<StrPair> > StrTree;
typedef std::pair<const long, cognac::InputManager::KeyState> KeyPair;
typedef std::_Rb_tree<long, KeyPair, std::_Select1st<KeyPair>, std::less<long>, std::allocator<KeyPair> > KeyTree;
typedef std::list<_object *> ObjList;
template <> void ObjTree::_M_erase(_Link_type);
template <> ObjTree::iterator ObjTree::lower_bound(const long &);
template <> ObjTree::iterator ObjTree::insert_unique(ObjTree::iterator, const ObjPair &);
template <> std::pair<ObjTree::iterator, bool> ObjTree::insert_unique(const ObjPair &);
template <> void StateTree::_M_erase(_Link_type);
template <> StateTree::iterator StateTree::lower_bound(const cognac::InputManager::State &);
template <> StateTree::iterator StateTree::insert_unique(StateTree::iterator, const StatePair &);
template <> std::pair<StateTree::iterator, bool> StateTree::insert_unique(const StatePair &);
template <> ObjTree::~_Rb_tree();
template <> void ObjTree::clear();
template <> ObjTree::_Rb_tree(const ObjTree &);
template <> ObjTree::_Link_type ObjTree::_M_copy(_Link_type, _Link_type);
typedef std::_Rb_tree_node<StrPair> StrNode;
typedef std::__simple_alloc<StrNode, std::__default_alloc_template<true, 0> > StrAlloc;
typedef std::_List_base<_object *, std::allocator<_object *> > ObjListBase;
//removed
template <> void StrTree::clear();
template <> void ObjListBase::__clear();
template <> ObjList::iterator ObjList::insert(ObjList::iterator, _object *const &);
//DECLS

_object *application_emptyNoArgsFunction(Application *)
{
    RET_NONE;
}

_object *application_update(Application *)
{
    Py_INCREF(&_Py_TrueStruct);
    return &_Py_TrueStruct;
}

_object *application_afterSubUpdate(Application *, _object *)
{
    Py_INCREF(&_Py_TrueStruct);
    return &_Py_TrueStruct;
}

_object *application_mainStart(Application *a)
{
    const char *fmt = D_00308818;
    _object *r = PyObject_CallMethod((_object *)a, D_00307F04, fmt);
    if (!r)
        return 0;
    Py_DECREF(r);
    r = PyObject_CallMethod((_object *)a, D_00307F94, fmt);
    if (!r)
        return 0;
    Py_DECREF(r);
    if (!a->fakeCurrentFrame())
        return 0;
    RET_NONE;
}

_object *application_mainStop(Application *a)
{
    const char *fmt = D_00308818;
    _object *r = PyObject_CallMethod((_object *)a, D_00307FFC, fmt);
    if (!r)
        return 0;
    Py_DECREF(r);
    r = PyObject_CallMethod((_object *)a, D_00308060, fmt);
    if (!r)
        return 0;
    Py_DECREF(r);
    RET_NONE;
}

extern "C" { extern const char D_0030813C[], D_00308194[], D_0030881C[], D_00308820[], D_00308824[]; long PyInt_AsLong(_object *); }
#define CHECKED_CALL(obj, name, fmt) do { _object *_r = PyObject_CallMethod(obj, name, fmt); if (!_r) return -1; Py_DECREF(_r); } while (0)
int Application::updateSubApps()
{
    _object *r;
    if (!currentSubApplication) {
        if (!fakeCurrentFrame())
            return -1;
        if (!flag1C)
            CHECKED_CALL((_object *)this, D_00307FFC, D_00308818);
        currentSubApplication = nextSubApplication;
        nextSubApplication = 0;
        CHECKED_CALL(currentSubApplication, D_00307F04, D_00308818);
        CHECKED_CALL(currentSubApplication, D_00307F94, D_00308818);
        if (!fakeCurrentFrame())
            return -1;
        flag1C = false;
    }
    CHECKED_CALL((_object *)this, D_0030813C, D_00308818);
    int done = ((Application *)currentSubApplication)->doUpdate();
    if (done < 0)
        return -1;
    r = PyObject_CallMethod((_object *)this, D_00308194, D_0030881C, done == 0);
    if (!r)
        return -1;
    long v = PyInt_AsLong(r);
    Py_DECREF(r);
    if (done == 0) {
        if (!deleteCurrentSubApplication())
            return -1;
        if (gcCollectAfterSubAppEnd) {
            _object *mod = PyImport_ImportModule(D_00308820);
            if (!mod)
                return -1;
            _object *f = PyObject_GetAttrString(mod, D_00308824);
            Py_DECREF(mod);
            if (!f)
                return -1;
            r = PyObject_CallFunction(f, D_00308818);
            Py_DECREF(f);
            if (!r)
                return -1;
            Py_DECREF(r);
        }
        flag1C = true;
    }
    if (v == 0)
        CHECKED_CALL((_object *)this, D_00307F94, D_00308818);
    return v;
}

bool Application::deleteCurrentSubApplication()
{
    if (currentSubApplication) {
        _object *r = PyObject_CallMethod(currentSubApplication, D_00307FFC, D_00308818);
        if (!r)
            return false;
        Py_DECREF(r);
        r = PyObject_CallMethod(currentSubApplication, D_00308060, D_00308818);
        if (!r)
            return false;
        Py_DECREF(r);
        Py_DECREF(currentSubApplication);
        currentSubApplication = 0;
    }
    return true;
}

extern "C" int sceKernelCheckThreadStack(void);
extern "C" const char D_003080C8[];
int Application::doUpdate()
{
    sceKernelCheckThreadStack();
    if (currentSubApplication || nextSubApplication)
        return updateSubApps();
    _object *r;
    if (flag1C) {
        r = PyObject_CallMethod((_object *)this, D_00307F94, D_00308818);
        if (!r)
            return -1;
        Py_DECREF(r);
        flag1C = false;
    }
    r = PyObject_CallMethod((_object *)this, D_003080C8, D_00308818);
    if (!r)
        return -1;
    int ok = r == &_Py_TrueStruct;
    Py_DECREF(r);
    return ok;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application16checkSpecialKeysEv);

void Application::startLoopsProfiling()
{
}

void Application::stopLoopsProfiling()
{
}

extern "C" { void sceDisplayWaitVblankCB(void); extern _object *PyExc_AttributeError; extern const char D_003088B0[], D_003088C0[], D_003088F4[], D_003088FC[]; }
namespace cognac {
void cognac_rwClear();
void cognac_render_impl(_object *, _object *);
void cognac_flip_impl();
class MemStickManager : public zs::util::Singleton<MemStickManager> {
public:
    MemStickManager();
    virtual ~MemStickManager();
    bool checkMemStickCallback();
    char pad4[8];
};
}
ZS_SINGLETON_INSTANCE(cognac::MemStickManager);
template <> void zs::util::Singleton<cognac::MemStickManager>::destroyInstance();
int cognac::Application::mainLoop()
{
    if (freezeMainLoop) {
        sceDisplayWaitVblankCB();
        frame_incrementFrame();
        return 1;
    }
    int u = checkSpecialKeys();
    if (u <= 0)
        return u;
    cognac_rwClear();
    u = doUpdate();
    if (u < 0)
        return u;
    if (flag1E) {
        _object *osd = getStringOsdInstance();
        if (!osd) {
            PyErr_SetString(PyExc_TypeError, D_003088FC);
            return -1;
        }
        _object *res;
        if (flag1D) {
            res = PyObject_CallMethod(osd, D_003088F4, D_00308818);
            if (!res) {
                Py_DECREF(osd);
                PyErr_SetString(PyExc_AttributeError, D_003088C0);
                return -1;
            }
            Py_DECREF(res);
            flag1D = false;
        }
        cognac_render_impl(osd, 0);
        res = PyObject_CallMethod(osd, D_003088B0, D_00308818);
        if (!res) {
            Py_DECREF(osd);
            PyErr_SetString(PyExc_AttributeError, D_003088C0);
            return -1;
        }
        if (res == &_Py_TrueStruct) {
            frame_incrementFrame();
            flag1D = true;
        }
        Py_DECREF(osd);
        Py_DECREF(res);
    }
    cognac_flip_impl();
    if (!flag1E || !flag1D)
        frame_incrementFrame();
    return MemStickManager::getInstance()->checkMemStickCallback() ? u : 0;
}

bool Application::stopProfilerSession(const std::string &)
{
    return true;
}

_object *application_mainLoop(Application *a)
{
    int r = a->mainLoop();
    if (r < 0)
        return 0;
    if (r) {
        Py_INCREF(&_Py_TrueStruct);
        return &_Py_TrueStruct;
    }
    Py_INCREF(&_Py_ZeroStruct);
    return &_Py_ZeroStruct;
}

_object *application_main(Application *a)
{
    if (!application_mainStart(a))
        return 0;
    int r;
    do {
        r = a->mainLoop();
    } while (r == 1);
    if (r)
        return 0;
    if (!application_mainStop(a))
        return 0;
    RET_NONE;
}

bool Application::setNextSubApplicationImpl(_object *o)
{
    if (!PyObject_IsInstance(o, &cognac_application_type)) {
        PyErr_SetString(PyExc_TypeError, D_00308920);
        return false;
    }
    Py_XDECREF(nextSubApplication);
    nextSubApplication = o;
    Py_INCREF(o);
    return true;
}

_object *application_setNextSubApplication(Application *a, _object *o)
{
    if (!a->setNextSubApplicationImpl(o))
        return 0;
    RET_NONE;
}

_object *application_getNextSubApplication(Application *a)
{
    _object *o = a->nextSubApplication;
    if (o) {
        Py_INCREF(o);
        return o;
    }
    RET_NONE;
}

_object *application_getCurrentSubApplication(Application *a)
{
    _object *o = a->currentSubApplication;
    if (o) {
        Py_INCREF(o);
        return o;
    }
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _Z16application_bindPN6cognac11ApplicationEP7_objectS3_);

_object *application_clearBindings(Application *a, _object *args, _object *kw)
{
    bool all = false;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003089D8, kw_clearBindings, &all))
        return 0;
    a->clearBindings(all);
    RET_NONE;
}

_object *application_disableBindings(Application *a)
{
    a->disableBindings();
    RET_NONE;
}

_object *application_restoreBindings(Application *a)
{
    a->restoreBindings();
    RET_NONE;
}

_object *application_updateInputs(Application *a)
{
    if (!a->updateInputs())
        return 0;
    RET_NONE;
}

extern "C" const char D_00308648[], D_003089DC[];
_object *Application::getMediaImpl(_object *key, _object *arg)
{
    _object *item = PyDict_GetItem(dict, key);
    if (item) {
        _object *args = PyTuple_New(0);
        _object *media = PyObject_Call(mediaBankClass, args, 0);
        Py_DECREF(args);
        _object *r = PyObject_CallMethod(media, D_00308648, D_003089DC, item, Py_None, arg);
        Py_DECREF(media);
        return r;
    }
    RET_NONE;
}

_object *application_getMedia(Application *a, _object *args, _object *kw)
{
    _object *name;
    _object *flag = &_Py_ZeroStruct;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003089F4, kw_getMedia, &name, &flag))
        return 0;
    return a->getMediaImpl(name, flag);
}

extern "C" const float D_00308CAC;
extern "C" _object *PyFloat_FromDouble(float);
extern "C" const char D_003089F8[], D_00308A24[];
extern "C" _object *PyExc_MemoryError;
_object *application_playSoundImpl(Application *a, char *method, _object *media, _object *loop, _object *volume, _object *pan)
{
    if (media != Py_None) {
        bool defaulted = volume == Py_None;
        if (defaulted) {
            volume = PyFloat_FromDouble(D_00308CAC);
            if (!volume) {
                PyErr_SetString(PyExc_MemoryError, D_003089F8);
                return 0;
            }
        }
        _object *r = PyObject_CallMethod(media, method, D_00308A24, loop, volume, pan, a->o14);
        if (defaulted)
            Py_DECREF(volume);
        return r;
    }
    Py_INCREF(Py_None);
    return media;
}

_object *application_playSound(Application *a, _object *args, _object *kw)
{
    _object *name = 0;
    _object *loop = &_Py_ZeroStruct;
    _object *volume = Py_None;
    _object *pan = Py_None;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_00308A54, kw_playSound, &name, &loop, &volume, &pan))
        return 0;
    _object *media = a->getMediaImpl(name, &_Py_ZeroStruct);
    _object *r = application_playSoundImpl(a, (char *)D_00308A5C, media, loop, volume, pan);
    Py_DECREF(media);
    return r;
}

_object *application_playSoundB(Application *a, _object *args, _object *kw)
{
    _object *name = 0;
    _object *loop = &_Py_ZeroStruct;
    _object *volume = Py_None;
    _object *pan = Py_None;
    _object *media = Py_None;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_00308A74, kw_playSoundB, &name, &loop, &volume, &pan, &media))
        return 0;
    _object *r;
    if (name) {
        _object *m = a->getMediaImpl(name, &_Py_ZeroStruct);
        if (!m) {
            Py_INCREF(Py_None);
            return Py_None;
        }
        r = application_playSoundImpl(a, (char *)D_00308A7C, m, loop, volume, pan);
        Py_DECREF(m);
    } else
        r = application_playSoundImpl(a, (char *)D_00308A7C, media, loop, volume, pan);
    return r;
}

extern "C" { extern const char D_003087BC[], D_00308A8C[]; }
_object *application_stopSound(Application *app, _object *arg)
{
    _object *f = PythonModuleManager::getInstance()->getModuleAttr(std::string(D_00308A84), std::string(D_003087BC));
    _object *r = PyObject_CallFunction(f, D_00308A8C, arg);
    Py_DECREF(f);
    return r;
}

extern "C" _object *PyExc_ImportError;
extern "C" _object *Py_BuildValue(const char *, ...);
extern "C" const char D_00307EB8[], D_00308A90[], D_00308A98[], D_00308A9C[], D_00308AA4[], D_00308AD8[];
bool Application::initSkin(_object *skin)
{
    _object *mod = PyImport_ImportModule(D_00307EB8);
    if (!mod) {
        PyErr_SetString(PyExc_ImportError, D_00308AD8);
        return false;
    }
    _object *cls = PyObject_GetAttrString(mod, D_00308A90);
    if (!cls) {
        Py_DECREF(mod);
        PyErr_SetString(PyExc_ImportError, D_00308AA4);
        return false;
    }
    _object *args = skin ? Py_BuildValue(D_00308A98, skin) : Py_BuildValue(D_00308A9C);
    if (!args) {
        Py_DECREF(cls);
        Py_DECREF(mod);
        return false;
    }
    dict = PyObject_Call(cls, args, 0);
    if (!dict)
        return false;
    Py_DECREF(args);
    Py_DECREF(cls);
    Py_DECREF(mod);
    return true;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application16resetBindingsMapEv);

int application_init(Application *a, _object *args, _object *kw)
{
    _object *dict = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_00308B14, kw_init, &dict))
        return -1;
    if (dict && !(_PyExt_GetObjType(dict) == &PyDict_Type || PyType_IsSubtype(_PyExt_GetObjType(dict), &PyDict_Type))) {
        PyErr_SetString(PyExc_TypeError, D_00308B18);
        return -1;
    }
    return a->application_initImpl(dict);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application20application_initImplEP7_object);

#define PY_VISIT(op) do { if (op) { int vret = visit((_object *)(op), arg); if (vret) return vret; } } while (0)
namespace cognac {
int application_traverse(Application *a, int (*visit)(_object *, void *), void *arg)
{
    PY_VISIT(a->currentSubApplication);
    PY_VISIT(a->nextSubApplication);
    PY_VISIT(a->dict);
    PY_VISIT(a->o18);
    PY_VISIT(a->o14);
    if (a->bindings) {
        for (StateMap::iterator i = ((StateMap *)a->bindings)->begin(); i != ((StateMap *)a->bindings)->end(); ++i) {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                PY_VISIT(j->second);
        }
    }
    if (a->savedBindings) {
        for (StateMap::iterator i = ((StateMap *)a->savedBindings)->begin(); i != ((StateMap *)a->savedBindings)->end(); ++i) {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                PY_VISIT(j->second);
        }
    }
    return 0;
}
}

namespace cognac { int application_clear(Application *); }
#define PY_CLEAR(op) do { if (op) { _object *_t = (_object *)(op); (op) = 0; Py_DECREF(_t); } } while (0)
int cognac::application_clear(cognac::Application *a)
{
    PY_CLEAR(a->currentSubApplication);
    PY_CLEAR(a->nextSubApplication);
    PY_CLEAR(a->dict);
    PY_CLEAR(a->o18);
    PY_CLEAR(a->o14);
    if (a->bindings) {
        for (StateMap::iterator i = ((StateMap *)a->bindings)->begin(); i != ((StateMap *)a->bindings)->end(); ++i) {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                PY_CLEAR(j->second);
        }
    }
    if (a->savedBindings) {
        for (StateMap::iterator i = ((StateMap *)a->savedBindings)->begin(); i != ((StateMap *)a->savedBindings)->end(); ++i) {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                PY_CLEAR(j->second);
        }
    }
    return 0;
}

_object *Application::getStringOsdInstance()
{
    _object *args = PyTuple_New(0);
    if (!args)
        return 0;
    _object *kw = PyDict_New();
    if (!kw) {
        Py_DECREF(args);
        return 0;
    }
    _object *r = PyObject_Call(stringOsdClass, args, kw);
    Py_DECREF(args);
    Py_DECREF(kw);
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application12updateInputsEv);

void cognac::Application::clearBindings(bool all)
{
    if (savedBindings && !all) {
        if (savedBindings == bindings) {
            savedBindings = 0;
        } else {
        for (StateMap::iterator i = ((StateMap *)savedBindings)->begin(); i != ((StateMap *)savedBindings)->end(); ++i) {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                Py_DECREF(j->second);
        }
        delete (StateMap *)savedBindings;
            savedBindings = 0;
        }
    }
    for (StateMap::iterator i = ((StateMap *)bindings)->begin(); i != ((StateMap *)bindings)->end(); ++i) {
        ObjMap &m = i->second;
        for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
            Py_DECREF(j->second);
    }
    delete (StateMap *)bindings;
    bindings = 0;
    resetBindingsMap();
}

void cognac::Application::disableBindings()
{
    if (savedBindings && savedBindings != bindings) {
        for (StateMap::iterator i = ((StateMap *)savedBindings)->begin(); i != ((StateMap *)savedBindings)->end(); ++i) {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                Py_DECREF(j->second);
        }
        delete (StateMap *)savedBindings;
    }
    savedBindings = bindings;
    resetBindingsMap();
}

void cognac::Application::restoreBindings()
{
    if (savedBindings) {
        for (StateMap::iterator i = ((StateMap *)bindings)->begin(); i != ((StateMap *)bindings)->end(); ++i)
        {
            ObjMap &m = i->second;
            for (ObjMap::iterator j = m.begin(); j != m.end(); ++j)
                Py_DECREF(j->second);
        }
        delete (StateMap *)bindings;
        bindings = savedBindings;
        savedBindings = 0;
    }
}

bool Application::fakeCurrentFrame()
{
    _object *m = PyImport_ImportModule(D_00308A84);
    if (!m)
        return false;
    _object *f = PyObject_GetAttrString(m, D_00308BE8);
    Py_DECREF(m);
    if (!f)
        return false;
    _object *r = PyObject_CallFunction(f, D_00308818);
    Py_DECREF(f);
    if (!r)
        return false;
    Py_DECREF(r);
    frame_incrementFrame();
    return true;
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
extern "C" const char D_00308C10[], D_00308C64[], D_00308C68[], D_00308C7C[];
extern const char fn_application_dealloc[] __asm__("_ZZN6cognac19application_deallocEPNS_11ApplicationEE8__func__");
namespace cognac { int application_clear(Application *); void application_dealloc(Application *); }
void cognac::application_dealloc(cognac::Application *a)
{
    application_clear(a);
    delete (StateMap *)a->bindings;
    a->bindings = 0;
    delete (StateMap *)a->savedBindings;
    a->savedBindings = 0;
    if (Application::instanceCount == 0) {
        zs::PspZslideLog::getInstance()->log(D_00308C64, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_00308C10, 0x4FF, fn_application_dealloc, D_00308C68, D_00308C7C);
    } else if (--Application::instanceCount == 0) {
        Application::stringOsdClass = 0;
        Application::mediaBankClass = 0;
    }
    ((_object *)a)->ob_type->tp_free(a);
}

_object *application_deleteCurrentSubApplication(Application *a)
{
    if (!a->deleteCurrentSubApplication())
        return 0;
    RET_NONE;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_19A258\n_Z41__static_initialization_and_destruction_0ii_19A258 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac11Application14stringOsdClassE\n_GLOBAL__I__ZN6cognac11Application14stringOsdClassE = _GLOBAL__I__Z31application_emptyNoArgsFunctionPN6cognac11ApplicationE\n"
            ".globl _GLOBAL__D__ZN6cognac11Application14stringOsdClassE\n_GLOBAL__D__ZN6cognac11Application14stringOsdClassE = _GLOBAL__D__Z31application_emptyNoArgsFunctionPN6cognac11ApplicationE\n");
}
