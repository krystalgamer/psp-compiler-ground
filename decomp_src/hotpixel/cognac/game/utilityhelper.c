/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <map>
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
class UtilityHelper {
public:
    enum ErrorCode { ERR_NONE = 0 };
    int getLanguageFlag();
    int sceToUtilityErrorCode(int);
    int utilityToSceErrorCode(ErrorCode);
    int pad0;
    std::map<int, ErrorCode> errorMap;
    int languageFlag;
};
typedef std::pair<const int, UtilityHelper::ErrorCode> ErrorPair;
typedef std::_Rb_tree<int, ErrorPair, std::_Select1st<ErrorPair>, std::less<int>, std::allocator<ErrorPair> > ErrorTree;
extern ErrorTree::iterator errorFind(void *, const int &) throw() __asm__("_ZNSt8_Rb_treeIiSt4pairIKiN6cognac13UtilityHelper9ErrorCodeEESt10_Select1stIS5_ESt4lessIiESaIS5_EE4findERS1_");
}
using namespace cognac;

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelperD0Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper11setLanguageESs);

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

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper21utilityToSceErrorCodeENS0_9ErrorCodeE);
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/utilityhelper", _ZN6cognac13UtilityHelper17_initErrorCodeMapEv);

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_60800\n_Z41__static_initialization_and_destruction_0ii_60800 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac13UtilityHelperC2Ev\n_GLOBAL__I__ZN6cognac13UtilityHelperC2Ev = _GLOBAL__I__ZN6cognac13UtilityHelperC2Ev__asm\n"
            ".globl _GLOBAL__D__ZN6cognac13UtilityHelperC2Ev\n_GLOBAL__D__ZN6cognac13UtilityHelperC2Ev = _GLOBAL__D__ZN6cognac13UtilityHelperC2Ev__asm\n");
}
