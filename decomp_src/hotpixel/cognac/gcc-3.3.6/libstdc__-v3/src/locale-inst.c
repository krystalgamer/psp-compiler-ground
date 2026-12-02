/* lang: c++ */
/* cflags: -O2 -fno-implicit-templates -frandom-seed=localeinst0uM71OML */
/* srcname: ../../../../gcc-3.3.6/libstdc++-v3/src/locale-inst.cc */
/* gcc1.9.2_src/libstdc++-v3/src/locale-inst.cc (gcc-3.3.6 libstdc++ as built for psp-gcc 1.9.2: -O2 -fno-implicit-templates);
   the module has no DWARF for it.  Its vtables/VTTs/typeinfo (.gnu.linkonce.r) stay in the module's asm data. */
#include <bits/c++config.h>
#include <cstdlib>
#include <clocale>
#include <cstring>
#include <bits/localefwd.h>
#include <bits/locale_classes.h>
#include <bits/locale_facets.h>
#include "../gcc1.9.2_src/libstdc++-v3/include/bits/locale_facets.tcc"
#include "../gcc1.9.2_src/libstdc++-v3/src/locale-inst.cc"

/* names the asm (.ctors/.dtors, .eh_frame) uses for the static constructor functions */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_262078\n_Z41__static_initialization_and_destruction_0ii_262078 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl func_0026254C\nfunc_0026254C = _GLOBAL__I__ZNSt21__ctype_abstract_baseIcED0Ev.._.._.._.._gcc_3.3.6_libstdc___v3_src_locale_inst.ccgmTCRa\n");
}
