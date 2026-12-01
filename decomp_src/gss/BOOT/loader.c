#include "common.h"

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", fdgets_local);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", skipsp);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", skipnonsp);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", split);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", load_logfile_thread);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", load_boot_binary_thread);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/loader", D_0002E024);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", start_load);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", check_load_completed);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", check_loader_dialog_completed);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/loader", loader_update);
