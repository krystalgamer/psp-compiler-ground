#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", init_csv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_get_lineterminator);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_set_lineterminator);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_get_escapechar);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_set_escapechar);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_get_quoting);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_set_quoting);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Dialect_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", dialect_init);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", dialect_new);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Reader_getiter);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Reader_iternext);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Reader_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Reader_traverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Reader_clear);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_reader);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_writerow);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_writerows);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Writer_dealloc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Writer_traverse);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", Writer_clear);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_writer);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_list_dialects);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_register_dialect);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_unregister_dialect);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", csv_get_dialect);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", set_None_as_nullchar);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", parse_process_char);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_csv", join_append_data);
