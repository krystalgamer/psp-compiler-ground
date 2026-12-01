#include "common.h"

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", adhocctl_handler);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_term);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_init);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_connect);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", check_connect_completed);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_stop_server);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_disconnect);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", check_disconnect_completed);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_connected);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", check_dialog_completed);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_update);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/net", net_stop);
