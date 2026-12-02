/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates -frandom-seed=extinst8R76MLJ3 */
/* srcname: ../../../../gcc-3.3.6/libstdc++-v3/src/ext-inst.cc */
/* gcc1.9.2_src/libstdc++-v3/src/ext-inst.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates);
   the module has no DWARF for it.  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include "../gcc1.9.2_src/libstdc++-v3/src/ext-inst.cc"

/* names the asm (.ctors/.dtors, .eh_frame) uses for the static constructor functions */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_27FCF0\n_Z41__static_initialization_and_destruction_0ii_27FCF0 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl func_0027FD6C\nfunc_0027FD6C = _GLOBAL__I__ZN9__gnu_cxx13stdio_filebufIcSt11char_traitsIcEE2fdEv.._.._.._.._gcc_3.3.6_libstdc___v3_src_ext_inst.ccYpsbsd\n"
            ".globl func_0027FD8C\nfunc_0027FD8C = _GLOBAL__D__ZN9__gnu_cxx13stdio_filebufIcSt11char_traitsIcEE2fdEv.._.._.._.._gcc_3.3.6_libstdc___v3_src_ext_inst.ccYpsbsd\n");
}
