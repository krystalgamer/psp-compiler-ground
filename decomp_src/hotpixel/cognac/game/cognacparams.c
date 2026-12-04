/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
extern "C" {
int puts(const char *);
int strcmp(const char *, const char *);
extern const char D_003091E0[], D_003095FC[], D_00309610[], D_00309620[], D_00309628[], D_00309630[], D_00309640[], D_00309650[], D_00309668[], D_00309680[], D_0030968C[], D_0030969C[], D_003096B0[], D_003096C0[];
}
class CognacParams {
public:
    CognacParams();
    virtual ~CognacParams();
    bool b4, b5, b6, b7, b8, b9, bA, bB, bC, bD;
    int numArgs;
    char **args;
    char *stdoutLog, *stderrLog;
};

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacparams", _Z41__static_initialization_and_destruction_0ii_1A3208);

CognacParams::CognacParams() : numArgs(0), args(0)
{
}

CognacParams::~CognacParams()
{
    delete[] args;
}

void printCognacHelp()
{
    puts(D_003091E0);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacparams", _Z9parseArgsiPPcR12CognacParams);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacparams", _GLOBAL__I__ZN12CognacParamsC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/cognacparams", _GLOBAL__D__ZN12CognacParamsC2Ev);
