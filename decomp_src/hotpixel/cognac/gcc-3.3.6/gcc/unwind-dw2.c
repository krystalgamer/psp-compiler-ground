/* upstream: libgcc unwind-dw2.c, tree: 1.9.2 */
/* cflags: -O2 -fexceptions */
/* (spelled via config/ so that it does not include this file of the same name) */
#include "config/../unwind-dw2.c"
/* static in the object; the module's asm (.eh_frame) refers to them */
__asm__(".globl size_of_encoded_value_28FC70\nsize_of_encoded_value_28FC70 = size_of_encoded_value");
__asm__(".globl base_of_encoded_value");
__asm__(".globl read_uleb128_28FD88\nread_uleb128_28FD88 = read_uleb128");
__asm__(".globl read_sleb128_28FDBC\nread_sleb128_28FDBC = read_sleb128");
__asm__(".globl read_encoded_value_with_base_28FE14\nread_encoded_value_with_base_28FE14 = read_encoded_value_with_base");
__asm__(".globl extract_cie_info");
__asm__(".globl execute_stack_op");
__asm__(".globl execute_cfa_program");
__asm__(".globl uw_frame_state_for");
__asm__(".globl uw_update_context_1");
__asm__(".globl uw_update_context");
__asm__(".globl uw_init_context_1");
__asm__(".globl uw_install_context_1");
__asm__(".globl init_dwarf_reg_size_table");
__asm__(".globl dwarf_reg_size_table");
__asm__(".globl _Unwind_RaiseException_Phase2");
__asm__(".globl _Unwind_ForcedUnwind_Phase2");
