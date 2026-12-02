/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates */
/* gcc1.9.2_src/libstdc++-v3/src/ctype.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates).  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include "../gcc1.9.2_src/libstdc++-v3/src/ctype.cc"

/* names the asm (.ctors/.dtors, .eh_frame) uses for the static constructor functions */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_27FC8C\n_Z41__static_initialization_and_destruction_0ii_27FC8C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZNSt5ctypeIcE13classic_tableEv\n"
            ".globl _GLOBAL__I__ZNSt5ctypeIcE13classic_tableEv\n");
}
