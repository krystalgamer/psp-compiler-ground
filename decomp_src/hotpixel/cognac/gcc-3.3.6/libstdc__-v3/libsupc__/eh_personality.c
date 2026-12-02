/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates */
/* gcc1.9.2_src/libstdc++-v3/libsupc++/eh_personality.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates).  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include "../gcc1.9.2_src/libstdc++-v3/libsupc++/eh_personality.cc"

/* names the asm (.eh_frame, code) uses for the static functions and objects */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z21size_of_encoded_valueh\n"
            ".globl _Z21base_of_encoded_valuehP15_Unwind_Context\n"
            ".globl _Z12read_uleb128PKhPj\n"
            ".globl _Z12read_sleb128PKhPi\n"
            ".globl _Z28read_encoded_value_with_basehjPKhPj\n"
            ".globl _Z17parse_lsda_headerP15_Unwind_ContextPKhP16lsda_header_info\n"
            ".globl _Z15get_ttype_entryP16lsda_header_infoj\n"
            ".globl _Z16get_adjusted_ptrPKSt9type_infoS1_PPv\n"
            ".globl _Z20check_exception_specP16lsda_header_infoPKSt9type_infoPvi\n"
            ".globl _Z20empty_exception_specP16lsda_header_infoi\n");
}
