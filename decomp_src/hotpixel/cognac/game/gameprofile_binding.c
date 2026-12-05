/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* cognac python binding type */
#include <sstream>
#include "cxx/defer_asm.h"
#include "common.h"

struct _object;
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
const char *PyString_AsString(_object *);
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
#define Py_None (&_Py_NoneStruct)
#define Py_INCREF(o) (((_object *)(o))->ob_refcnt++)
#define Py_XDECREF(o) do { if (o) Py_DECREF(o); } while (0)
#define Py_DECREF(o) do { if (--((_object *)(o))->ob_refcnt == 0) _PyExt_GetObjType((_object *)(o))->tp_dealloc((_object *)(o)); } while (0)
namespace cognac {
extern PyTypeObject cognac_particles_type;
struct V3 { float x, y, z; };
struct Particles;
}
#include <string>
#include <vector>
#include <map>
struct PyIntObject { _object o; long ival; };
extern "C" {
extern const char D_0031142C[];
extern const char D_003113A8[];
extern _object *PyExc_IndexError, *PyExc_KeyError;
_object *PyObject_Str(_object *);
long PyLong_AsLong(_object *);
long long PyLong_AsLongLong(_object *);
_object *PyLong_FromLongLong(long long);
}
namespace cognac {
struct ChapterData {
    bool b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int c, d, e, f;
    ChapterData();
};
template <class T> struct PythonType { static _object *toPython(T &); static T fromPython(_object *); };
struct GameData { long long a, b; int c, d, e; bool f, g, h, i; GameData(); };
}
typedef std::pair<const int, cognac::ChapterData> CPair;
typedef std::_Rb_tree<int, CPair, std::_Select1st<CPair>, std::less<int>, std::allocator<CPair> > CTree;
template <> CTree::const_iterator CTree::find(const int &__k) const;
template <> CTree::iterator CTree::find(const int &__k);
namespace cognac {
struct GameProfile {
    GameProfile();
    ~GameProfile();
    int write(std::iostream &) const;
    int read(std::istream &);
    char pad00[16];
    float musicMasterVolume;
    char pad14[4];
    float soundMasterVolume;
    char pad1c[4];
    int dollars;
    char pad24[4];
    int dollarsPC;
    char pad2c[4];
    char hasBeenConnectedToPCTool;
    char pad31[7];
    int minCountPlayed;
    char pad3c[4];
    int maxCountPlayed;
    char pad44[4];
    char autoSave;
    char pad49[7];
    std::string saveSlot;
    void setSaveSlot(std::string v) { saveSlot = v; }
    void setChapter(int k, ChapterData v) { Chapter[k] = v; }
    bool getUnlockedChapter(std::string k, int &out) const { std::map<std::string, int>::const_iterator it = UnlockedChapters.find(k); if (it == UnlockedChapters.end()) return false; out = it->second; return true; }
    void setUnlockedItem(std::string k, char v) { UnlockedItems[k] = v; }
    void setUnlockedChapter(std::string k, int v) { UnlockedChapters[k] = v; }
    bool getUnlockedItem(std::string k, char &out) const { std::map<std::string, char>::const_iterator it = UnlockedItems.find(k); if (it == UnlockedItems.end()) return false; out = it->second; return true; }
    void setLanguage(std::string v) { language = v; }
    char pad54[4];
    std::string language;
    char pad5c[4];
    float totalPlayedTime;
    char pad64[4];
    float totalPlayedTimePC;
    char pad6c[4];
    int totalGamePlayed;
    char pad74[4];
    int totalGamePlayedPC;
    char pad7c[4];
    int silverStarCount;
    char pad84[4];
    int goldStarCount;
    char pad8c[4];
    int silverStarCountOnMS;
    char pad94[4];
    int goldStarCountOnMS;
    char pad9c[12];
    long long creationDate;
    char padb0[4];
    std::map<int, ChapterData> Chapter;
    char padc0[4];
    std::map<std::string, char> UnlockedItems;

    char padcc[4];
    std::map<int, GameData> Game;
    char paddc[4];
    std::map<std::string, int> UnlockedChapters;

    char padec[4];
    std::vector<float> cognitiveProfile;
    char pad100[4];
    std::vector<float> cognitiveHistory;
};
struct GameProfileBinding { _object o; GameProfile *p; };
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _Z41__static_initialization_and_destruction_0ii_1C080C);

namespace cognac {
int gameProfile_init(GameProfileBinding *b)
{
    b->p = new GameProfile;
    return 0;
}
}

namespace cognac {
int gameProfile_dealloc(GameProfileBinding *b)
{
    delete b->p;
    b->p = 0;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_musicMasterVolume(GameProfileBinding *b)
{
    return PyFloat_FromDouble(b->p->musicMasterVolume);
}
}

namespace cognac {
int gameprofile_set_musicMasterVolume(GameProfileBinding *b, _object *v)
{
    float x = PyFloat_AsDouble(v);
    b->p->musicMasterVolume = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_soundMasterVolume(GameProfileBinding *b)
{
    return PyFloat_FromDouble(b->p->soundMasterVolume);
}
}

namespace cognac {
int gameprofile_set_soundMasterVolume(GameProfileBinding *b, _object *v)
{
    float x = PyFloat_AsDouble(v);
    b->p->soundMasterVolume = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_dollars(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->dollars);
}
}

namespace cognac {
int gameprofile_set_dollars(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->dollars = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_dollarsPC(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->dollarsPC);
}
}

namespace cognac {
int gameprofile_set_dollarsPC(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->dollarsPC = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_hasBeenConnectedToPCTool(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->hasBeenConnectedToPCTool);
}
}

namespace cognac {
int gameprofile_set_hasBeenConnectedToPCTool(GameProfileBinding *b, _object *v)
{
    b->p->hasBeenConnectedToPCTool = ((PyIntObject *)v)->ival != 0;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_minCountPlayed(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->minCountPlayed);
}
}

namespace cognac {
int gameprofile_set_minCountPlayed(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->minCountPlayed = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_maxCountPlayed(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->maxCountPlayed);
}
}

namespace cognac {
int gameprofile_set_maxCountPlayed(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->maxCountPlayed = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_autoSave(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->autoSave);
}
}

namespace cognac {
int gameprofile_set_autoSave(GameProfileBinding *b, _object *v)
{
    b->p->autoSave = ((PyIntObject *)v)->ival != 0;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_saveSlot(GameProfileBinding *b)
{
    std::string s = b->p->saveSlot;
    return PyString_FromString(s.c_str());
}
}

namespace cognac {
int gameprofile_set_saveSlot(GameProfileBinding *b, _object *v)
{
    std::string s(PyString_AsString(v));
    b->p->setSaveSlot(s);
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_language(GameProfileBinding *b)
{
    std::string s = b->p->language;
    return PyString_FromString(s.c_str());
}
}

namespace cognac {
int gameprofile_set_language(GameProfileBinding *b, _object *v)
{
    std::string s(PyString_AsString(v));
    b->p->setLanguage(s);
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_totalPlayedTime(GameProfileBinding *b)
{
    return PyFloat_FromDouble(b->p->totalPlayedTime);
}
}

namespace cognac {
int gameprofile_set_totalPlayedTime(GameProfileBinding *b, _object *v)
{
    float x = PyFloat_AsDouble(v);
    b->p->totalPlayedTime = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_totalPlayedTimePC(GameProfileBinding *b)
{
    return PyFloat_FromDouble(b->p->totalPlayedTimePC);
}
}

namespace cognac {
int gameprofile_set_totalPlayedTimePC(GameProfileBinding *b, _object *v)
{
    float x = PyFloat_AsDouble(v);
    b->p->totalPlayedTimePC = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_totalGamePlayed(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->totalGamePlayed);
}
}

namespace cognac {
int gameprofile_set_totalGamePlayed(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->totalGamePlayed = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_totalGamePlayedPC(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->totalGamePlayedPC);
}
}

namespace cognac {
int gameprofile_set_totalGamePlayedPC(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->totalGamePlayedPC = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_silverStarCount(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->silverStarCount);
}
}

namespace cognac {
int gameprofile_set_silverStarCount(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->silverStarCount = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_goldStarCount(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->goldStarCount);
}
}

namespace cognac {
int gameprofile_set_goldStarCount(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->goldStarCount = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_silverStarCountOnMS(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->silverStarCountOnMS);
}
}

namespace cognac {
int gameprofile_set_silverStarCountOnMS(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->silverStarCountOnMS = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_goldStarCountOnMS(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->goldStarCountOnMS);
}
}

namespace cognac {
int gameprofile_set_goldStarCountOnMS(GameProfileBinding *b, _object *v)
{
    int x = PyInt_AsLong(v);
    b->p->goldStarCountOnMS = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_creationDate(GameProfileBinding *b)
{
    return PyLong_FromLongLong(b->p->creationDate);
}
}

namespace cognac {
int gameprofile_set_creationDate(GameProfileBinding *b, _object *v)
{
    long long x = PyLong_AsLongLong(v);
    b->p->creationDate = x;
    return 0;
}
}

namespace cognac {
_object *gameprofile_get_Chapter(GameProfileBinding *b, _object *idx)
{
    long key = PyInt_AsLong(idx);
    ChapterData d;
    const std::map<int, ChapterData> &t = b->p->Chapter;
    std::map<int, ChapterData>::const_iterator it = t.find(key);
    if (it != t.end()) {
        d = it->second;
        return PythonType<ChapterData>::toPython(d);
    }
    _object *s = PyObject_Str(idx);
    PyErr_Format(PyExc_KeyError, D_003113A8, PyString_AsString(s));
    Py_XDECREF(s);
    return 0;
}
}

extern "C" const char D_003113C8[];
extern "C" char *kwlist_set_Chapter[] __asm__("_ZZN6cognac23gameprofile_set_ChapterEPNS_18GameProfileBindingEP7_objectS3_E6kwlist");
namespace cognac {
_object *gameprofile_set_Chapter(GameProfileBinding *b, _object *args, _object *kw)
{
    _object *k = 0, *v = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003113C8, kwlist_set_Chapter, &k, &v))
        return 0;
    ChapterData d = PythonType<ChapterData>::fromPython(v);
    int key = PyInt_AsLong(k);
    b->p->setChapter(key, d);
    Py_INCREF(Py_None);
    return Py_None;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac28gameprofile_get_keys_ChapterEPNS_18GameProfileBindingE);

namespace cognac {
_object *gameprofile_get_Chapter_size(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->Chapter.size());
}
}

namespace cognac {
_object *gameprofile_get_UnlockedItems(GameProfileBinding *b, _object *idx)
{
    std::string k(PyString_AsString(idx));
    char v;
    if (b->p->getUnlockedItem(k, v))
        return PyInt_FromLong(v);
    _object *s = PyObject_Str(idx);
    PyErr_Format(PyExc_KeyError, D_003113A8, PyString_AsString(s));
    Py_XDECREF(s);
    return 0;
}
}

extern "C" char *kwlist_set_UI[] __asm__("_ZZN6cognac29gameprofile_set_UnlockedItemsEPNS_18GameProfileBindingEP7_objectS3_E6kwlist");
struct PyIntObj { _object o; long ival; };
namespace cognac {
_object *gameprofile_set_UnlockedItems(GameProfileBinding *b, _object *args, _object *kw)
{
    _object *k = 0, *v = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003113C8, kwlist_set_UI, &k, &v))
        return 0;
    bool x = ((PyIntObj *)v)->ival != 0;
    std::string key(PyString_AsString(k));
    b->p->setUnlockedItem(key, x);
    Py_INCREF(Py_None);
    return Py_None;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac34gameprofile_get_keys_UnlockedItemsEPNS_18GameProfileBindingE);

namespace cognac {
_object *gameprofile_get_UnlockedItems_size(GameProfileBinding *b)
{
    return PyInt_FromLong((int)b->p->UnlockedItems.size());
}
}

namespace cognac {
_object *gameprofile_get_Game(GameProfileBinding *b, _object *idx)
{
    long key = PyInt_AsLong(idx);
    GameData d;
    const std::map<int, GameData> &t = b->p->Game;
    std::map<int, GameData>::const_iterator it = t.find(key);
    if (it != t.end()) {
        d = it->second;
        return PythonType<GameData>::toPython(d);
    }
    _object *s = PyObject_Str(idx);
    PyErr_Format(PyExc_KeyError, D_003113A8, PyString_AsString(s));
    Py_XDECREF(s);
    return 0;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac20gameprofile_set_GameEPNS_18GameProfileBindingEP7_objectS3_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac25gameprofile_get_keys_GameEPNS_18GameProfileBindingE);

namespace cognac {
_object *gameprofile_get_Game_size(GameProfileBinding *b)
{
    return PyInt_FromLong((int)b->p->Game.size());
}
}

namespace cognac {
_object *gameprofile_get_UnlockedChapters(GameProfileBinding *b, _object *idx)
{
    std::string k(PyString_AsString(idx));
    int v;
    if (b->p->getUnlockedChapter(k, v))
        return PyInt_FromLong(v);
    _object *s = PyObject_Str(idx);
    PyErr_Format(PyExc_KeyError, D_003113A8, PyString_AsString(s));
    Py_XDECREF(s);
    return 0;
}
}

extern "C" char *kwlist_set_UC[] __asm__("_ZZN6cognac32gameprofile_set_UnlockedChaptersEPNS_18GameProfileBindingEP7_objectS3_E6kwlist");
namespace cognac {
_object *gameprofile_set_UnlockedChapters(GameProfileBinding *b, _object *args, _object *kw)
{
    _object *k = 0, *v = 0;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_003113C8, kwlist_set_UC, &k, &v))
        return 0;
    int x = PyInt_AsLong(v);
    std::string key(PyString_AsString(k));
    b->p->setUnlockedChapter(key, x);
    Py_INCREF(Py_None);
    return Py_None;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac37gameprofile_get_keys_UnlockedChaptersEPNS_18GameProfileBindingE);

namespace cognac {
_object *gameprofile_get_UnlockedChapters_size(GameProfileBinding *b)
{
    return PyInt_FromLong((int)b->p->UnlockedChapters.size());
}
}

namespace cognac {
_object *gameprofile_get_CognitiveProfile(GameProfileBinding *b, _object *idx)
{
    long i = PyLong_AsLong(idx);
    GameProfile *p = b->p;
    if (i >= 0 && i < (int)p->cognitiveProfile.size()) {
        float f = p->cognitiveProfile[i];
        return PyFloat_FromDouble(f);
    }
    PyErr_Format(PyExc_IndexError, D_0031142C, i);
    return 0;
}
}

extern "C" const char D_0031144C[];
extern "C" char *kwlist_set_CP[] __asm__("_ZZN6cognac32gameprofile_set_CognitiveProfileEPNS_18GameProfileBindingEP7_objectS3_E6kwlist");
namespace cognac {
_object *gameprofile_set_CognitiveProfile(GameProfileBinding *b, _object *args, _object *kw)
{
    int idx = 0;
    _object *o;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0031144C, kwlist_set_CP, &idx, &o))
        return 0;
    float v = PyFloat_AsDouble(o);
    GameProfile *p = b->p;
    int i = idx;
    if (i >= (int)p->cognitiveProfile.size())
        p->cognitiveProfile.resize(i + 1, 0);
    p->cognitiveProfile[i] = v;
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
_object *gameprofile_get_CognitiveProfile_size(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->cognitiveProfile.size());
}
}

namespace cognac {
_object *gameprofile_get_CognitiveHistory(GameProfileBinding *b, _object *idx)
{
    long i = PyLong_AsLong(idx);
    GameProfile *p = b->p;
    if (i >= 0 && i < (int)p->cognitiveHistory.size()) {
        float f = p->cognitiveHistory[i];
        return PyFloat_FromDouble(f);
    }
    PyErr_Format(PyExc_IndexError, D_0031142C, i);
    return 0;
}
}

extern "C" const char D_0031144C[];
extern "C" char *kwlist_set_CH[] __asm__("_ZZN6cognac32gameprofile_set_CognitiveHistoryEPNS_18GameProfileBindingEP7_objectS3_E6kwlist");
typedef __gnu_cxx::__normal_iterator<float *, std::vector<float> > FIterB;
template <> void std::vector<float>::_M_fill_insert(FIterB, unsigned, const float &);
template <> FIterB std::vector<float>::erase(FIterB, FIterB);
namespace cognac {
_object *gameprofile_set_CognitiveHistory(GameProfileBinding *b, _object *args, _object *kw)
{
    int idx = 0;
    _object *o;
    if (!PyArg_ParseTupleAndKeywords(args, kw, D_0031144C, kwlist_set_CH, &idx, &o))
        return 0;
    float v = PyFloat_AsDouble(o);
    GameProfile *p = b->p;
    int i = idx;
    if (i >= (int)p->cognitiveHistory.size())
        p->cognitiveHistory.resize(i + 1, 0);
    p->cognitiveHistory[i] = v;
    Py_INCREF(Py_None);
    return Py_None;
}
}

namespace cognac {
_object *gameprofile_get_CognitiveHistory_size(GameProfileBinding *b)
{
    return PyInt_FromLong(b->p->cognitiveHistory.size());
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac23gameprofile_unserializeEPNS_18GameProfileBindingEP7_objectS3_);

extern template std::string std::basic_stringbuf<char>::str() const;
extern "C" _object *PyExc_IOError;
extern "C" _object *PyString_FromStringAndSize(const char *, int);
extern "C" const char D_0031147C[];
namespace cognac {
_object *gameprofile_serialize(GameProfileBinding *b)
{
    std::string e0;
    std::stringstream ss(e0, std::ios::in | std::ios::out | std::ios::binary);
    int r = b->p->write(ss);
    if (r) {
        PyErr_Format(PyExc_IOError, D_0031147C, r);
        return 0;
    }
    _object *o = PyString_FromStringAndSize(ss.str().c_str(), ss.str().size());
    return o;
}
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _ZN6cognac18addGameProfileTypeEP7_object);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _GLOBAL__I__ZN6cognac16gameProfile_initEPNS_18GameProfileBindingE);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/gameprofile_binding", _GLOBAL__D__ZN6cognac16gameProfile_initEPNS_18GameProfileBindingE);
