/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates */
/* gcc1.9.2_src/libstdc++-v3/src/codecvt.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates).  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include "../gcc1.9.2_src/libstdc++-v3/src/codecvt.cc"

/* names the asm (.ctors/.dtors, .eh_frame) uses for the static constructor functions */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_27F5F0\n_Z41__static_initialization_and_destruction_0ii_27F5F0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZNSt7codecvtIcc9mbstate_tE2idE\n"
            ".globl _GLOBAL__I__ZNSt7codecvtIcc9mbstate_tE2idE\n");
}
