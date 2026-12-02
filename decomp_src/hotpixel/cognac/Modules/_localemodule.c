#include "common.h"

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", init_locale);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", PyLocale_setlocale);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", PyLocale_localeconv);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", PyLocale_strcoll);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", PyLocale_strxfrm);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", copy_grouping);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_localemodule", fixup_ulcase);
