/* upstream: libgcc unwind-dw2-fde.c, tree: 1.9.2 */
/* cflags: -O2 -fexceptions */
/* (spelled via config/ so that it does not include this file of the same name) */
#include "config/../unwind-dw2-fde.c"
/* static in the object; the module's asm (.eh_frame) refers to them */
__asm__(".globl size_of_encoded_value_292244\nsize_of_encoded_value_292244 = size_of_encoded_value");
__asm__(".globl read_uleb128_2922B4\nread_uleb128_2922B4 = read_uleb128");
__asm__(".globl read_sleb128_2922E8\nread_sleb128_2922E8 = read_sleb128");
__asm__(".globl read_encoded_value_with_base_292340\nread_encoded_value_with_base_292340 = read_encoded_value_with_base");
__asm__(".globl object_mutex");
__asm__(".globl unseen_objects");
__asm__(".globl seen_objects");
__asm__(".globl base_from_object");
__asm__(".globl get_cie_encoding");
__asm__(".globl fde_unencoded_compare");
__asm__(".globl fde_single_encoding_compare");
__asm__(".globl fde_mixed_encoding_compare");
__asm__(".globl frame_heapsort");
__asm__(".globl classify_object_over_fdes");
__asm__(".globl add_fdes");
__asm__(".globl linear_search_fdes");
__asm__(".globl search_object");
__asm__(".globl init_object");
__asm__(".globl fde_split");
