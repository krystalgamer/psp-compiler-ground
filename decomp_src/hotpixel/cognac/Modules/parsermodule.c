#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", node2tuple);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", build_node_children);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", build_node_tree);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_fpdef);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_fplist);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_except_clause);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_test);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_and_test);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_not_test);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_comparison);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_comp_op);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_expr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_xor_expr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_and_expr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_shift_expr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_listmaker);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_testlist_gexp);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_lambdef);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_argument);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_subscriptlist);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_subscript);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_sliceop);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_exprlist);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_dictmaker);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_node);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_expr_tree);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_file_input);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_encoding_decl);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", initparser);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_free);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_compare);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_getattr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_compare_nodes);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_st2tuple);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_st2list);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_compilest);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_isexpr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_issuite);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_expr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_suite);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser_tuple2st);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_small_stmt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_suite);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_varargslist);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_simple_stmt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_power);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_print_stmt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_list_iter);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_list_for);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_compound_stmt);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_try);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_arith_expr);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_term);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_factor);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_atom);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_trailer);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_arglist);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_gen_for);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_gen_iter);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_repeating_list);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_import_as_name);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", parser__pickler);
