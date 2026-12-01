#include "common.h"

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_create_pdp);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_delete_pdp);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_connect);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", gamesharing_start);

INCLUDE_RODATA("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", D_00017150);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_disconnect);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", check_gamesharing_completed);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", check_connected_error);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", check_connect_completed);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", check_error_dialog_closed);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_init);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", send_position);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", recv_allpacket);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_stop_disconnect);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_term);

INCLUDE_ASM("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", net_update);

INCLUDE_RODATA("tmp/asm/wipeout/SHARE/nonmatchings/adhoc_stick_server/net", D_0001740C);
