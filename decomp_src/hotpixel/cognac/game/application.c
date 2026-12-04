/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <string>
#include "zs_singleton.h"
struct _object;
struct _object;
struct _typeobject { char pad0[0x18]; void (*tp_dealloc)(_object *); };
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
    void disableBindings();
    void restoreBindings();
    bool setNextSubApplicationImpl(_object *);
    bool deleteCurrentSubApplication();
    void startLoopsProfiling();
    void stopLoopsProfiling();
    bool stopProfilerSession(const std::string &);
    static _object *getStringOsdInstance();
    static _object *stringOsdClass;
    int pad[2];
    _object *currentSubApplication;
    _object *nextSubApplication;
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
};
}
ZS_SINGLETON_INSTANCE(cognac::PythonModuleManager);
template <> void zs::util::Singleton<cognac::PythonModuleManager>::destroyInstance();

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application13updateSubAppsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application27deleteCurrentSubApplicationEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application8doUpdateEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application16checkSpecialKeysEv);

void Application::startLoopsProfiling()
{
}

void Application::stopLoopsProfiling()
{
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application8mainLoopEv);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application12getMediaImplEP7_objectS2_);

_object *application_getMedia(Application *a, _object *args, _object *kw)
{
    _object *name;
    _object *flag = &_Py_ZeroStruct;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003089F4, kw_getMedia, &name, &flag))
        return 0;
    return a->getMediaImpl(name, flag);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _Z25application_playSoundImplPN6cognac11ApplicationEPcP7_objectS4_S4_S4_);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _Z21application_stopSoundPN6cognac11ApplicationEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application8initSkinEP7_object);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac20application_traverseEPNS_11ApplicationEPFiP7_objectPvES4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac17application_clearEPNS_11ApplicationE);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application13clearBindingsEb);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application15disableBindingsEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac11Application15restoreBindingsEv);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZN6cognac19application_deallocEPNS_11ApplicationE);

_object *application_deleteCurrentSubApplication(Application *a)
{
    if (!a->deleteCurrentSubApplication())
        return 0;
    RET_NONE;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _GLOBAL__I__ZN6cognac11Application14stringOsdClassE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _GLOBAL__D__ZN6cognac11Application14stringOsdClassE);

template <> void zs::util::Singleton<cognac::InputManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

template <> void zs::util::Singleton<cognac::CognacInput>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIN6cognac12InputManager5StateESt4pairIKS2_St3mapIlP7_objectSt4lessIlESaIS3_IKlS7_EEEESt10_Select1stISE_ES8_IS2_ESaISE_EE11lower_boundERS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EED1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE5clearEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNKSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE4findERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE11lower_boundERS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE13insert_uniqueESt17_Rb_tree_iteratorIS4_RS4_PS4_ERKS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt14__simple_allocISt13_Rb_tree_nodeISt4pairIKSsP7_objectEESt24__default_alloc_templateILb1ELi0EEE8allocateEj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeISsSt4pairIKSsP7_objectESt10_Select1stIS4_ESt4lessISsESaIS4_EE5clearEv);

template <> void zs::util::Singleton<cognac::PythonModuleManager>::destroyInstance()
{
    if (instance_) {
        delete instance_;
        zs::util::SingletonManager::unregisterSingletonDestructor(destroyInstance);
    }
    instance_ = 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt10_List_baseIP7_objectSaIS1_EE7__clearEv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt4listIP7_objectSaIS1_EE6insertESt14_List_iteratorIS1_RS1_PS1_ERKS1_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIN6cognac12InputManager5StateESt4pairIKS2_St3mapIlP7_objectSt4lessIlESaIS3_IKlS7_EEEESt10_Select1stISE_ES8_IS2_ESaISE_EE8_M_eraseEPSt13_Rb_tree_nodeISE_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE8_M_eraseEPSt13_Rb_tree_nodeIS4_E);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EEC1ERKSA_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIN6cognac12InputManager5StateESt4pairIKS2_St3mapIlP7_objectSt4lessIlESaIS3_IKlS7_EEEESt10_Select1stISE_ES8_IS2_ESaISE_EE13insert_uniqueESt17_Rb_tree_iteratorISE_RSE_PSE_ERKSE_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE13insert_uniqueERKS4_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIlSt4pairIKlP7_objectESt10_Select1stIS4_ESt4lessIlESaIS4_EE7_M_copyEPSt13_Rb_tree_nodeIS4_ESD_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNSt8_Rb_treeIN6cognac12InputManager5StateESt4pairIKS2_St3mapIlP7_objectSt4lessIlESaIS3_IKlS7_EEEESt10_Select1stISE_ES8_IS2_ESaISE_EE13insert_uniqueERKSE_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/application", _ZNKSt8_Rb_treeIlSt4pairIKlN6cognac12InputManager8KeyStateEESt10_Select1stIS5_ESt4lessIlESaIS5_EE4findERS1_);
