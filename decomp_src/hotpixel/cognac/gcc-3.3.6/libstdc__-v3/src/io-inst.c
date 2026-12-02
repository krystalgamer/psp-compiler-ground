/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates -frandom-seed=ioinst0n8O1KKL */
/* srcname: ../../../../gcc-3.3.6/libstdc++-v3/src/io-inst.cc */
/* gcc1.9.2_src/libstdc++-v3/src/io-inst.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates);
   the module has no DWARF for it.  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include "../gcc1.9.2_src/libstdc++-v3/src/io-inst.cc"

/* names the asm (.ctors/.dtors, .eh_frame) uses for the static constructor functions */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_25B438\n_Z41__static_initialization_and_destruction_0ii_25B438 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl func_0025B4B4\nfunc_0025B4B4 = _GLOBAL__I__ZThn8_NSdD0Ev.._.._.._.._gcc_3.3.6_libstdc___v3_src_io_inst.ccVweT7b\n"
            ".globl func_0025B4D4\nfunc_0025B4D4 = _GLOBAL__D__ZThn8_NSdD0Ev.._.._.._.._gcc_3.3.6_libstdc___v3_src_io_inst.ccVweT7b\n");
}
