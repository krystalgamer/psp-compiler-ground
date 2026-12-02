/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates */
/* gcc1.9.2_src/libstdc++-v3/src/stl-inst.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates);
   the module has no DWARF for it.  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#define sceKernelCpuResumeIntr sceKernelCpuResumeIntr__int_decl
#include <kernel.h>
#undef sceKernelCpuResumeIntr
extern "C" void sceKernelCpuResumeIntr(int oldstat);
#include "../gcc1.9.2_src/libstdc++-v3/config/cpu/mipspspel/atomicity.h"
#define _GLIBCPP_GCC_GTHR_PSP_H /* include/cxx's copy not wanted */
#include "../gcc1.9.2_src/gcc/gthr-psp.h"
#include "../gcc1.9.2_src/libstdc++-v3/src/stl-inst.cc"
