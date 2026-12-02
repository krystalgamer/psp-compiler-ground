/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates */
/* gcc1.9.2_src/libstdc++-v3/config/io/basic_file_stdio.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates).  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include "../gcc1.9.2_src/libstdc++-v3/config/io/basic_file_stdio.cc"

/* names the asm (.eh_frame, code) uses for the static functions and objects */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _ZN14__gnu_internal10fopen_modeESt13_Ios_Openmode\n");
}
