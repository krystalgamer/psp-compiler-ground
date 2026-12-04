/* STAND-IN: DATE/TIME are the original build's __DATE__/__TIME__ literals */
/* cflags: -O3 -fno-strict-aliasing */
#include "common.h"

int PyOS_snprintf(char *, unsigned, const char *, ...);
extern char D_0042F1D0[50] __asm__("D_0042F1D0");

const char *Py_GetBuildInfo(void)
{
    PyOS_snprintf(D_0042F1D0, 50, "#%d, %.20s, %.9s", 32, "Nov 21 2006", "11:57:05");
    return D_0042F1D0;
}
