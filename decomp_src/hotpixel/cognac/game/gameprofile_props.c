/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <istream>
#include <ostream>
#include <string>
#include <vector>
#include <map>
namespace cognac { struct ChapterData; struct GameData; }
namespace std {
template <> void _Rb_tree<int, pair<const int, cognac::ChapterData>, _Select1st<pair<const int, cognac::ChapterData> >, less<int>, allocator<pair<const int, cognac::ChapterData> > >::clear();
template <> void _Rb_tree<int, pair<const int, cognac::GameData>, _Select1st<pair<const int, cognac::GameData> >, less<int>, allocator<pair<const int, cognac::GameData> > >::clear();
template <> void _Rb_tree<string, pair<const string, char>, _Select1st<pair<const string, char> >, less<string>, allocator<pair<const string, char> > >::clear();
template <> void _Rb_tree<string, pair<const string, int>, _Select1st<pair<const string, int> >, less<string>, allocator<pair<const string, int> > >::clear();
}
namespace cognac {
template <class T> void serialize(std::iostream &s, T &v) { s.write((const char *)&v, sizeof(T)); }
template <class T> void unserialize(std::istream &s, T &v) { s.read((char *)&v, sizeof(T)); }
struct ChapterData {
    bool f0, f1, f2, f3, f4, f5, f6, f7, f8;
    int w[4];
    ChapterData()
    {
        f0 = false;
        f1 = false;
        f2 = false;
        f3 = false;
        f4 = false;
        f5 = false;
        f6 = false;
        f7 = false;
        f8 = false;
        w[0] = 0;
        w[1] = 0;
        w[2] = 0;
        w[3] = 0;
    }
};
struct GameData {
    long long a, b;
    int c, d, e;
    bool f, g, h, i;
    GameData()
    {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
        f = false;
        g = false;
        h = false;
    }
};
template <> void serialize<const ChapterData>(std::iostream &, const ChapterData &);
template <> void unserialize<ChapterData>(std::istream &, ChapterData &);
template <> void serialize<const GameData>(std::iostream &, const GameData &);
template <> void unserialize<GameData>(std::istream &, GameData &);
template <> void serialize<const float>(std::iostream &, const float &);
template <> void unserialize<float>(std::istream &, float &);
template <> void serialize<const int>(std::iostream &, const int &);
template <> void unserialize<int>(std::istream &, int &);
template <> void serialize<const char>(std::iostream &, const char &);
template <> void unserialize<char>(std::istream &, char &);
template <> void serialize<const long long>(std::iostream &, const long long &);
template <> void unserialize<long long>(std::istream &, long long &);
template <> void serialize<unsigned>(std::iostream &, unsigned &);
template <> void unserialize<unsigned>(std::istream &, unsigned &);
extern void *hp_property_vtbl[] __asm__("_ZTVN6cognac8PropertyE");
class Property {
public:
    virtual ~Property();
    virtual int write(std::iostream &) const = 0;
    virtual int read(std::istream &) = 0;
};
class GameProfile {
public:
    class musicMasterVolumeProp : public Property {
    public:
        virtual ~musicMasterVolumeProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        float value;
    };
    class soundMasterVolumeProp : public Property {
    public:
        virtual ~soundMasterVolumeProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        float value;
    };
    class dollarsProp : public Property {
    public:
        virtual ~dollarsProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class dollarsPCProp : public Property {
    public:
        virtual ~dollarsPCProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class hasBeenConnectedToPCToolProp : public Property {
    public:
        virtual ~hasBeenConnectedToPCToolProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        char value;
    };
    class minCountPlayedProp : public Property {
    public:
        virtual ~minCountPlayedProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class maxCountPlayedProp : public Property {
    public:
        virtual ~maxCountPlayedProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class autoSaveProp : public Property {
    public:
        virtual ~autoSaveProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        char value;
    };
    class saveSlotProp : public Property {
    public:
        virtual ~saveSlotProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::string value;
    };
    class languageProp : public Property {
    public:
        virtual ~languageProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::string value;
    };
    class totalPlayedTimeProp : public Property {
    public:
        virtual ~totalPlayedTimeProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        float value;
    };
    class totalPlayedTimePCProp : public Property {
    public:
        virtual ~totalPlayedTimePCProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        float value;
    };
    class totalGamePlayedProp : public Property {
    public:
        virtual ~totalGamePlayedProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class totalGamePlayedPCProp : public Property {
    public:
        virtual ~totalGamePlayedPCProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class silverStarCountProp : public Property {
    public:
        virtual ~silverStarCountProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class goldStarCountProp : public Property {
    public:
        virtual ~goldStarCountProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class silverStarCountOnMSProp : public Property {
    public:
        virtual ~silverStarCountOnMSProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class goldStarCountOnMSProp : public Property {
    public:
        virtual ~goldStarCountOnMSProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        int value;
    };
    class creationDateProp : public Property {
    public:
        virtual ~creationDateProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        long long value;
    };
    class CognitiveProfileProp : public Property {
    public:
        virtual ~CognitiveProfileProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::vector<float> value;
    };
    class CognitiveHistoryProp : public Property {
    public:
        virtual ~CognitiveHistoryProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::vector<float> value;
    };
    class ChapterProp : public Property {
    public:
        virtual ~ChapterProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::map<int, ChapterData> value;
    };
    class GameProp : public Property {
    public:
        virtual ~GameProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::map<int, GameData> value;
    };
    class UnlockedItemsProp : public Property {
    public:
        virtual ~UnlockedItemsProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::map<std::string, char> value;
    };
    class UnlockedChaptersProp : public Property {
    public:
        virtual ~UnlockedChaptersProp();
        virtual int write(std::iostream &) const;
        virtual int read(std::istream &);
        std::map<std::string, int> value;
    };
};
}
using namespace cognac;

/* STAND-IN: inline virtual ~X(){} of Property subclasses with members: a non-polymorphic shadow class (vptr as first member) whose inline dtor does the vptr stores, member destruction and base dtor */
namespace cognac {
struct HpPropBase {
    void *vptr;
    ~HpPropBase() { vptr = hp_property_vtbl + 2; }
};
extern void *hp_vt_ChapterProp[] __asm__("_ZTVN6cognac11GameProfile11ChapterPropE");
struct HpChapterProp : HpPropBase {
    std::map<int, ChapterData> value;
    ~HpChapterProp() { vptr = hp_vt_ChapterProp + 2; }
};
extern void *hp_vt_GameProp[] __asm__("_ZTVN6cognac11GameProfile8GamePropE");
struct HpGameProp : HpPropBase {
    std::map<int, GameData> value;
    ~HpGameProp() { vptr = hp_vt_GameProp + 2; }
};
extern void *hp_vt_UnlockedItemsProp[] __asm__("_ZTVN6cognac11GameProfile17UnlockedItemsPropE");
struct HpUnlockedItemsProp : HpPropBase {
    std::map<std::string, char> value;
    ~HpUnlockedItemsProp() { vptr = hp_vt_UnlockedItemsProp + 2; }
};
extern void *hp_vt_UnlockedChaptersProp[] __asm__("_ZTVN6cognac11GameProfile20UnlockedChaptersPropE");
struct HpUnlockedChaptersProp : HpPropBase {
    std::map<std::string, int> value;
    ~HpUnlockedChaptersProp() { vptr = hp_vt_UnlockedChaptersProp + 2; }
};
extern void *hp_vt_languageProp[] __asm__("_ZTVN6cognac11GameProfile12languagePropE");
struct HplanguageProp : HpPropBase {
    std::string value;
    ~HplanguageProp() { vptr = hp_vt_languageProp + 2; }
};
extern void *hp_vt_saveSlotProp[] __asm__("_ZTVN6cognac11GameProfile12saveSlotPropE");
struct HpsaveSlotProp : HpPropBase {
    std::string value;
    ~HpsaveSlotProp() { vptr = hp_vt_saveSlotProp + 2; }
};
extern void *hp_vt_CognitiveProfileProp[] __asm__("_ZTVN6cognac11GameProfile20CognitiveProfilePropE");
struct HpCognitiveProfileProp : HpPropBase {
    std::vector<float> value;
    ~HpCognitiveProfileProp() { vptr = hp_vt_CognitiveProfileProp + 2; }
};
extern void *hp_vt_CognitiveHistoryProp[] __asm__("_ZTVN6cognac11GameProfile20CognitiveHistoryPropE");
struct HpCognitiveHistoryProp : HpPropBase {
    std::vector<float> value;
    ~HpCognitiveHistoryProp() { vptr = hp_vt_CognitiveHistoryProp + 2; }
};
}

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_1(void *p) __asm__("_ZN6cognac8PropertyD1Ev");
void hp_d1_1(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_2(void *p) __asm__("_ZN6cognac8PropertyD0Ev");
void hp_d0_2(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_3(void *p) __asm__("_ZN6cognac11GameProfile21musicMasterVolumePropD0Ev");
void hp_d0_3(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_4(void *p) __asm__("_ZN6cognac11GameProfile21musicMasterVolumePropD1Ev");
void hp_d1_4(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_5(void *p) __asm__("_ZN6cognac11GameProfile21soundMasterVolumePropD0Ev");
void hp_d0_5(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_6(void *p) __asm__("_ZN6cognac11GameProfile21soundMasterVolumePropD1Ev");
void hp_d1_6(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_7(void *p) __asm__("_ZN6cognac11GameProfile11dollarsPropD0Ev");
void hp_d0_7(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_8(void *p) __asm__("_ZN6cognac11GameProfile11dollarsPropD1Ev");
void hp_d1_8(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_9(void *p) __asm__("_ZN6cognac11GameProfile13dollarsPCPropD0Ev");
void hp_d0_9(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_10(void *p) __asm__("_ZN6cognac11GameProfile13dollarsPCPropD1Ev");
void hp_d1_10(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_11(void *p) __asm__("_ZN6cognac11GameProfile28hasBeenConnectedToPCToolPropD0Ev");
void hp_d0_11(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_12(void *p) __asm__("_ZN6cognac11GameProfile28hasBeenConnectedToPCToolPropD1Ev");
void hp_d1_12(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_13(void *p) __asm__("_ZN6cognac11GameProfile18minCountPlayedPropD0Ev");
void hp_d0_13(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_14(void *p) __asm__("_ZN6cognac11GameProfile18minCountPlayedPropD1Ev");
void hp_d1_14(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_15(void *p) __asm__("_ZN6cognac11GameProfile18maxCountPlayedPropD0Ev");
void hp_d0_15(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_16(void *p) __asm__("_ZN6cognac11GameProfile18maxCountPlayedPropD1Ev");
void hp_d1_16(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_17(void *p) __asm__("_ZN6cognac11GameProfile12autoSavePropD0Ev");
void hp_d0_17(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_18(void *p) __asm__("_ZN6cognac11GameProfile12autoSavePropD1Ev");
void hp_d1_18(void *p) { *(void **)p = hp_property_vtbl + 2; }

void hp_saveSlotProp_d0(cognac::HpsaveSlotProp *p) __asm__("_ZN6cognac11GameProfile12saveSlotPropD0Ev");
void hp_saveSlotProp_d0(cognac::HpsaveSlotProp *p) { p->~HpsaveSlotProp(); operator delete(p); }

void hp_saveSlotProp_d1(cognac::HpsaveSlotProp *p) __asm__("_ZN6cognac11GameProfile12saveSlotPropD1Ev");
void hp_saveSlotProp_d1(cognac::HpsaveSlotProp *p) { p->~HpsaveSlotProp(); }

void hp_languageProp_d0(cognac::HplanguageProp *p) __asm__("_ZN6cognac11GameProfile12languagePropD0Ev");
void hp_languageProp_d0(cognac::HplanguageProp *p) { p->~HplanguageProp(); operator delete(p); }

void hp_languageProp_d1(cognac::HplanguageProp *p) __asm__("_ZN6cognac11GameProfile12languagePropD1Ev");
void hp_languageProp_d1(cognac::HplanguageProp *p) { p->~HplanguageProp(); }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_19(void *p) __asm__("_ZN6cognac11GameProfile19totalPlayedTimePropD0Ev");
void hp_d0_19(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_20(void *p) __asm__("_ZN6cognac11GameProfile19totalPlayedTimePropD1Ev");
void hp_d1_20(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_21(void *p) __asm__("_ZN6cognac11GameProfile21totalPlayedTimePCPropD0Ev");
void hp_d0_21(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_22(void *p) __asm__("_ZN6cognac11GameProfile21totalPlayedTimePCPropD1Ev");
void hp_d1_22(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_23(void *p) __asm__("_ZN6cognac11GameProfile19totalGamePlayedPropD0Ev");
void hp_d0_23(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_24(void *p) __asm__("_ZN6cognac11GameProfile19totalGamePlayedPropD1Ev");
void hp_d1_24(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_25(void *p) __asm__("_ZN6cognac11GameProfile21totalGamePlayedPCPropD0Ev");
void hp_d0_25(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_26(void *p) __asm__("_ZN6cognac11GameProfile21totalGamePlayedPCPropD1Ev");
void hp_d1_26(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_27(void *p) __asm__("_ZN6cognac11GameProfile19silverStarCountPropD0Ev");
void hp_d0_27(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_28(void *p) __asm__("_ZN6cognac11GameProfile19silverStarCountPropD1Ev");
void hp_d1_28(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_29(void *p) __asm__("_ZN6cognac11GameProfile17goldStarCountPropD0Ev");
void hp_d0_29(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_30(void *p) __asm__("_ZN6cognac11GameProfile17goldStarCountPropD1Ev");
void hp_d1_30(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_31(void *p) __asm__("_ZN6cognac11GameProfile23silverStarCountOnMSPropD0Ev");
void hp_d0_31(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_32(void *p) __asm__("_ZN6cognac11GameProfile23silverStarCountOnMSPropD1Ev");
void hp_d1_32(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_33(void *p) __asm__("_ZN6cognac11GameProfile21goldStarCountOnMSPropD0Ev");
void hp_d0_33(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_34(void *p) __asm__("_ZN6cognac11GameProfile21goldStarCountOnMSPropD1Ev");
void hp_d1_34(void *p) { *(void **)p = hp_property_vtbl + 2; }

/* STAND-IN: inline virtual ~X(){} (deleting variant) */
void hp_d0_35(void *p) __asm__("_ZN6cognac11GameProfile16creationDatePropD0Ev");
void hp_d0_35(void *p) { *(void **)p = hp_property_vtbl + 2; operator delete(p); }

/* STAND-IN: inline virtual ~X(){} of a Property subclass: sets the Property vtable, no other work */
void hp_d1_36(void *p) __asm__("_ZN6cognac11GameProfile16creationDatePropD1Ev");
void hp_d1_36(void *p) { *(void **)p = hp_property_vtbl + 2; }

void hp_ChapterProp_d0(cognac::HpChapterProp *p) __asm__("_ZN6cognac11GameProfile11ChapterPropD0Ev");
void hp_ChapterProp_d0(cognac::HpChapterProp *p) { p->~HpChapterProp(); operator delete(p); }

void hp_ChapterProp_d1(cognac::HpChapterProp *p) __asm__("_ZN6cognac11GameProfile11ChapterPropD1Ev");
void hp_ChapterProp_d1(cognac::HpChapterProp *p) { p->~HpChapterProp(); }

void hp_UnlockedItemsProp_d0(cognac::HpUnlockedItemsProp *p) __asm__("_ZN6cognac11GameProfile17UnlockedItemsPropD0Ev");
void hp_UnlockedItemsProp_d0(cognac::HpUnlockedItemsProp *p) { p->~HpUnlockedItemsProp(); operator delete(p); }

void hp_UnlockedItemsProp_d1(cognac::HpUnlockedItemsProp *p) __asm__("_ZN6cognac11GameProfile17UnlockedItemsPropD1Ev");
void hp_UnlockedItemsProp_d1(cognac::HpUnlockedItemsProp *p) { p->~HpUnlockedItemsProp(); }

void hp_GameProp_d0(cognac::HpGameProp *p) __asm__("_ZN6cognac11GameProfile8GamePropD0Ev");
void hp_GameProp_d0(cognac::HpGameProp *p) { p->~HpGameProp(); operator delete(p); }

void hp_GameProp_d1(cognac::HpGameProp *p) __asm__("_ZN6cognac11GameProfile8GamePropD1Ev");
void hp_GameProp_d1(cognac::HpGameProp *p) { p->~HpGameProp(); }

void hp_UnlockedChaptersProp_d0(cognac::HpUnlockedChaptersProp *p) __asm__("_ZN6cognac11GameProfile20UnlockedChaptersPropD0Ev");
void hp_UnlockedChaptersProp_d0(cognac::HpUnlockedChaptersProp *p) { p->~HpUnlockedChaptersProp(); operator delete(p); }

void hp_UnlockedChaptersProp_d1(cognac::HpUnlockedChaptersProp *p) __asm__("_ZN6cognac11GameProfile20UnlockedChaptersPropD1Ev");
void hp_UnlockedChaptersProp_d1(cognac::HpUnlockedChaptersProp *p) { p->~HpUnlockedChaptersProp(); }

void hp_CognitiveProfileProp_d0(cognac::HpCognitiveProfileProp *p) __asm__("_ZN6cognac11GameProfile20CognitiveProfilePropD0Ev");
void hp_CognitiveProfileProp_d0(cognac::HpCognitiveProfileProp *p) { p->~HpCognitiveProfileProp(); operator delete(p); }

void hp_CognitiveProfileProp_d1(cognac::HpCognitiveProfileProp *p) __asm__("_ZN6cognac11GameProfile20CognitiveProfilePropD1Ev");
void hp_CognitiveProfileProp_d1(cognac::HpCognitiveProfileProp *p) { p->~HpCognitiveProfileProp(); }

void hp_CognitiveHistoryProp_d0(cognac::HpCognitiveHistoryProp *p) __asm__("_ZN6cognac11GameProfile20CognitiveHistoryPropD0Ev");
void hp_CognitiveHistoryProp_d0(cognac::HpCognitiveHistoryProp *p) { p->~HpCognitiveHistoryProp(); operator delete(p); }

void hp_CognitiveHistoryProp_d1(cognac::HpCognitiveHistoryProp *p) __asm__("_ZN6cognac11GameProfile20CognitiveHistoryPropD1Ev");
void hp_CognitiveHistoryProp_d1(cognac::HpCognitiveHistoryProp *p) { p->~HpCognitiveHistoryProp(); }

int GameProfile::musicMasterVolumeProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::musicMasterVolumeProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::soundMasterVolumeProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::soundMasterVolumeProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::dollarsProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::dollarsProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::dollarsPCProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::dollarsPCProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::hasBeenConnectedToPCToolProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::hasBeenConnectedToPCToolProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::minCountPlayedProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::minCountPlayedProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::maxCountPlayedProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::maxCountPlayedProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::autoSaveProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::autoSaveProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::saveSlotProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::saveSlotProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::languageProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::languageProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::totalPlayedTimeProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::totalPlayedTimeProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::totalPlayedTimePCProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::totalPlayedTimePCProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::totalGamePlayedProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::totalGamePlayedProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::totalGamePlayedPCProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::totalGamePlayedPCProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::silverStarCountProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::silverStarCountProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::goldStarCountProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::goldStarCountProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::silverStarCountOnMSProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::silverStarCountOnMSProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::goldStarCountOnMSProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::goldStarCountOnMSProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::creationDateProp::write(std::iostream &s) const
{
    serialize(s, value);
    return s.fail() ? 0x192 : 0;
}

int GameProfile::creationDateProp::read(std::istream &s)
{
    unserialize(s, value);
    int r = 0;
    if (s.fail() || s.eof())
        r = 0x192;
    return r;
}

int GameProfile::ChapterProp::write(std::iostream &s) const
{
    unsigned n = value.size();
    serialize(s, n);
    if (s.fail())
        return 0x192;
    for (std::map<int, ChapterData>::const_iterator i = value.begin(); i != value.end(); ++i) {
        serialize(s, i->first);
        serialize(s, i->second);
        if (s.fail())
            return 0x192;
    }
    return 0;
}

int GameProfile::ChapterProp::read(std::istream &s)
{
    unsigned n = 0;
    unserialize(s, n);
    if (s.fail() || s.eof())
        return 0x192;
    for (unsigned i = 0; i < n; i++) {
        int key;
        unserialize(s, key);
        ChapterData d;
        unserialize(s, d);
        if (s.fail() || s.eof())
            return 0x192;
        value.insert(std::pair<const int, ChapterData>(key, d));
    }
    return 0;
}

int GameProfile::UnlockedItemsProp::write(std::iostream &s) const
{
    unsigned n = value.size();
    serialize(s, n);
    if (s.fail())
        return 0x192;
    for (std::map<std::string, char>::const_iterator i = value.begin(); i != value.end(); ++i) {
        serialize(s, i->first);
        serialize(s, i->second);
        if (s.fail())
            return 0x192;
    }
    return 0;
}

int GameProfile::UnlockedItemsProp::read(std::istream &s)
{
    unsigned n = 0;
    unserialize(s, n);
    if (s.fail() || s.eof())
        return 0x192;
    for (unsigned i = 0; i < n; i++) {
        std::string key;
        char c;
        unserialize(s, key);
        unserialize(s, c);
        if (s.fail() || s.eof())
            return 0x192;
        value.insert(std::pair<const std::string, char>(key, c));
    }
    return 0;
}

int GameProfile::GameProp::write(std::iostream &s) const
{
    unsigned n = value.size();
    serialize(s, n);
    if (s.fail())
        return 0x192;
    for (std::map<int, GameData>::const_iterator i = value.begin(); i != value.end(); ++i) {
        serialize(s, i->first);
        serialize(s, i->second);
        if (s.fail())
            return 0x192;
    }
    return 0;
}

int GameProfile::GameProp::read(std::istream &s)
{
    unsigned n = 0;
    unserialize(s, n);
    if (s.fail() || s.eof())
        return 0x192;
    for (unsigned i = 0; i < n; i++) {
        int key;
        unserialize(s, key);
        GameData d;
        unserialize(s, d);
        if (s.fail() || s.eof())
            return 0x192;
        value.insert(std::pair<const int, GameData>(key, d));
    }
    return 0;
}

int GameProfile::UnlockedChaptersProp::write(std::iostream &s) const
{
    unsigned n = value.size();
    serialize(s, n);
    if (s.fail())
        return 0x192;
    for (std::map<std::string, int>::const_iterator i = value.begin(); i != value.end(); ++i) {
        serialize(s, i->first);
        serialize(s, i->second);
        if (s.fail())
            return 0x192;
    }
    return 0;
}

int GameProfile::UnlockedChaptersProp::read(std::istream &s)
{
    unsigned n = 0;
    unserialize(s, n);
    if (s.fail() || s.eof())
        return 0x192;
    for (unsigned i = 0; i < n; i++) {
        std::string key;
        int c;
        unserialize(s, key);
        unserialize(s, c);
        if (s.fail() || s.eof())
            return 0x192;
        value.insert(std::pair<const std::string, int>(key, c));
    }
    return 0;
}

int GameProfile::CognitiveProfileProp::write(std::iostream &s) const
{
    unsigned n = value.size();
    serialize(s, n);
    if (s.fail())
        return 0x192;
    for (std::vector<float>::const_iterator i = value.begin(); i != value.end(); ++i) {
        serialize(s, *i);
        if (s.fail())
            return 0x192;
    }
    return 0;
}

int GameProfile::CognitiveProfileProp::read(std::istream &s)
{
    unsigned n = 0;
    unserialize(s, n);
    if (s.fail() || s.eof())
        return 0x192;
    for (int i = 0; i < (int)n; i++) {
        float f;
        unserialize(s, f);
        if (s.fail() || s.eof())
            return 0x192;
        value.push_back(f);
    }
    return 0;
}

int GameProfile::CognitiveHistoryProp::write(std::iostream &s) const
{
    unsigned n = value.size();
    serialize(s, n);
    if (s.fail())
        return 0x192;
    for (std::vector<float>::const_iterator i = value.begin(); i != value.end(); ++i) {
        serialize(s, *i);
        if (s.fail())
            return 0x192;
    }
    return 0;
}

int GameProfile::CognitiveHistoryProp::read(std::istream &s)
{
    unsigned n = 0;
    unserialize(s, n);
    if (s.fail() || s.eof())
        return 0x192;
    for (int i = 0; i < (int)n; i++) {
        float f;
        unserialize(s, f);
        if (s.fail() || s.eof())
            return 0x192;
        value.push_back(f);
    }
    return 0;
}

namespace cognac {
template <> void serialize<const ChapterData>(std::iostream &s, const ChapterData &v) { s.write((const char *)&v, sizeof(ChapterData)); }
template <> void unserialize<ChapterData>(std::istream &s, ChapterData &v) { s.read((char *)&v, sizeof(ChapterData)); }
template <> void serialize<const GameData>(std::iostream &s, const GameData &v) { s.write((const char *)&v, sizeof(GameData)); }
template <> void unserialize<GameData>(std::istream &s, GameData &v) { s.read((char *)&v, sizeof(GameData)); }
template <> void serialize<const float>(std::iostream &s, const float &v) { s.write((const char *)&v, sizeof(float)); }
template <> void unserialize<float>(std::istream &s, float &v) { s.read((char *)&v, sizeof(float)); }
template <> void serialize<const int>(std::iostream &s, const int &v) { s.write((const char *)&v, sizeof(int)); }
template <> void unserialize<int>(std::istream &s, int &v) { s.read((char *)&v, sizeof(int)); }
template <> void serialize<const char>(std::iostream &s, const char &v) { s.write((const char *)&v, sizeof(char)); }
template <> void unserialize<char>(std::istream &s, char &v) { s.read((char *)&v, sizeof(char)); }
template <> void serialize<const long long>(std::iostream &s, const long long &v) { s.write((const char *)&v, sizeof(long long)); }
template <> void unserialize<long long>(std::istream &s, long long &v) { s.read((char *)&v, sizeof(long long)); }
template <> void serialize<unsigned>(std::iostream &s, unsigned &v) { s.write((const char *)&v, sizeof(unsigned)); }
template <> void unserialize<unsigned>(std::istream &s, unsigned &v) { s.read((char *)&v, sizeof(unsigned)); }
}
