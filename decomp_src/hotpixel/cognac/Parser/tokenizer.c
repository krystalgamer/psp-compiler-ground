#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyToken_OneChar);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyToken_TwoChars);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyToken_ThreeChars);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyTokenizer_FromString);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyTokenizer_FromFile);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyTokenizer_Free);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", PyTokenizer_Get);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", tok_new);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", decode_str);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", tok_get);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", tok_nextc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", check_coding_spec);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", decoding_fgets);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", decoding_feof);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", buf_getc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", buf_ungetc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", buf_setreadl);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", tok_stdin_decode);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", get_coding_spec);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", fp_readl);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", fp_setreadl);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", fp_getc);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Parser/tokenizer", fp_ungetc);
