/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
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

int parseArgs(int argc, char **argv, CognacParams &p)
{
    p.b4 = true;
    p.b5 = false;
    p.b6 = false;
    p.b7 = false;
    p.numArgs = 1;
    p.args = new char *[argc];
    p.bC = true;
    p.stdoutLog = 0;
    p.stderrLog = 0;
    p.b8 = false;
    p.b9 = false;
    p.bA = false;
    p.bB = false;
    p.bD = false;
    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], D_003095FC)) {
            p.b6 = true;
        }         else if (!strcmp(argv[i], D_00309610)) {
            p.b4 = false;
        }         else if (!strcmp(argv[i], D_00309620)) {
            p.b5 = true;
        }         else if (!strcmp(argv[i], D_00309630)) {
            p.b7 = true;
        }         else if (!strcmp(argv[i], D_00309640)) {
            p.b7 = true;
            p.b8 = true;
        }         else if (!strcmp(argv[i], D_00309650)) {
            if (++i <= argc)
                p.stdoutLog = argv[i];
        }         else if (!strcmp(argv[i], D_00309668)) {
            if (++i <= argc)
                p.stderrLog = argv[i];
        }         else if (!strcmp(argv[i], D_00309680)) {
            p.b9 = true;
        }         else if (!strcmp(argv[i], D_0030968C)) {
            p.bA = true;
        }         else if (!strcmp(argv[i], D_0030969C)) {
            p.bB = true;
        }         else if (!strcmp(argv[i], D_003096B0)) {
            p.bC = false;
        }         else if (!strcmp(argv[i], D_003096C0)) {
            p.bD = true;
        } else {
            p.args[p.numArgs++] = argv[i];
        }
    }
    p.args[0] = (char *)D_00309628;
    return 0;
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1A3208\n_Z41__static_initialization_and_destruction_0ii_1A3208 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN12CognacParamsC2Ev\n"
            ".globl _GLOBAL__D__ZN12CognacParamsC2Ev\n");
}
