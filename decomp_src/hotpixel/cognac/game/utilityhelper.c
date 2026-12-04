/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <map>
#include <string>
#include <algorithm>
#include "zs_singleton.h"
extern "C" const char D_002EA694[], D_002EA69C[], D_002EA6A4[], D_002EA6AC[], D_002EA6B4[], D_002EA6BC[], D_002EA728[];
extern "C" const char fn_setLanguage[] __asm__("_ZZN6cognac13UtilityHelper11setLanguageESsE8__func__");
extern "C" const char D_002EA6D8[], D_002EA758[], D_002EA754[], D_002EA768[], D_002EA77C[], D_002EA7A4[];
extern "C" const char fn_sceToUtility[] __asm__("_ZZN6cognac13UtilityHelper21sceToUtilityErrorCodeEiE8__func__");
extern "C" const char fn_utilityToSce[] __asm__("_ZZN6cognac13UtilityHelper21utilityToSceErrorCodeENS0_9ErrorCodeEE8__func__");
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
class UtilityHelper : public zs::util::Singleton<UtilityHelper> {
public:
    enum ErrorCode { ERR_NONE = 0 };
    UtilityHelper();
    void _initErrorCodeMap();
    virtual ~UtilityHelper();
    int getLanguageFlag();
    void setLanguage(std::string);
    int sceToUtilityErrorCode(int);
    int utilityToSceErrorCode(ErrorCode);
    std::map<int, ErrorCode> errorMap;
    int languageFlag;
};
typedef std::pair<const int, UtilityHelper::ErrorCode> ErrorPair;
typedef std::_Rb_tree<int, ErrorPair, std::_Select1st<ErrorPair>, std::less<int>, std::allocator<ErrorPair> > ErrorTree;
extern ErrorTree::iterator errorFind(void *, const int &) throw() __asm__("_ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE4findERS1_");
}
extern template class zs::util::Singleton<cognac::UtilityHelper>;
using namespace cognac;

UtilityHelper::UtilityHelper() : languageFlag(2)
{
    _initErrorCodeMap();
}

UtilityHelper::~UtilityHelper()
{
}

void UtilityHelper::setLanguage(std::string lang)
{
    if (lang.compare(D_002EA694) == 0)
        languageFlag = 2;
    else if (lang.compare(D_002EA69C) == 0)
        languageFlag = 1;
    else if (lang.compare(D_002EA6A4) == 0)
        languageFlag = 4;
    else if (lang.compare(D_002EA6AC) == 0)
        languageFlag = 3;
    else if (lang.compare(D_002EA6B4) == 0)
        languageFlag = 5;
    else
        zs::PspZslideLog::getInstance()->log(D_002EA6BC, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA6D8, 0x2B, fn_setLanguage, D_002EA728, lang.c_str());
}

int UtilityHelper::getLanguageFlag()
{
    return languageFlag;
}

int UtilityHelper::sceToUtilityErrorCode(int sceCode)
{
    zs::PspZslideLog::getInstance()->log(D_002EA758, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_1, D_002EA6D8, 0x36, fn_sceToUtility, D_002EA754, sceCode);
    ErrorTree::iterator it = errorFind(&errorMap, sceCode);
    if (it != errorMap.end())
        return it->second;
    zs::PspZslideLog::getInstance()->log(D_002EA768, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA6D8, 0x3E, fn_sceToUtility, D_002EA77C, sceCode);
    return 0x2E;
}

namespace cognac { struct ValueEq { int v; bool operator()(const std::pair<const int, UtilityHelper::ErrorCode> &p) const { return p.second == v; } }; }
int UtilityHelper::utilityToSceErrorCode(ErrorCode code)
{
    ValueEq eq; eq.v = code;
    std::map<int, ErrorCode>::iterator it(0); /* STAND-IN: original keeps a zero-initialised iterator slot */
    it = std::find_if(errorMap.begin(), errorMap.end(), eq);
    if (it != errorMap.end())
        return it->first;
    zs::PspZslideLog::getInstance()->log(D_002EA7A4, zs::PspZslideLog::LOG_OUT_1, zs::LOG_LEVEL_0, D_002EA6D8, 0x62, fn_utilityToSce, D_002EA77C, code);
    return 0;
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper17_initErrorCodeMapEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_60800\n_Z41__static_initialization_and_destruction_0ii_60800 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13UtilityHelperC2Ev\n_GLOBAL__I__ZN6cognac13UtilityHelperC2Ev = _GLOBAL__I__ZN6cognac13UtilityHelperC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac13UtilityHelperC2Ev\n_GLOBAL__D__ZN6cognac13UtilityHelperC2Ev = _GLOBAL__D__ZN6cognac13UtilityHelperC2Ev__asm\n");
}
