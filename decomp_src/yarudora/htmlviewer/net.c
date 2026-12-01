#include "common.h"

/* declarations recovered from DWARF */
struct SceNetAdhocctlAdhocId;
typedef char SceChar8;
typedef unsigned char SceUChar8;
struct SceNetAdhocctlAdhocId { /* size 0x10 */
    int type;
    SceChar8 data[9];
    SceUChar8 padding[3];
};

extern struct SceNetAdhocctlAdhocId adhoc_id;

int init_net(void);
int term_net(void);
int init_apnet(void);
int init_adhoc(void);
int term_adhoc(void);
int init_http(void);
int term_http(void);


int init_net(void)
{
    int ret;

    ret = sceNetInit(0x20000, 42, 0x1000, 42, 0x1000);
    if (ret != 0) return ret;
    ret = sceNetInetInit();
    if (ret != 0) return ret;
    ret = sceNetResolverInit();
    if (ret < 0) {
        printf("sceNetResolverInit() failed. ret = 0x%x\n", ret);
        return ret;
    }
    return ret;
}

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/net", term_net);

int init_apnet(void)
{
    int ret;

    ret = sceNetApctlInit(0x8000, 48);
    if (ret != 0) return ret;
    ret = sceSslInit(0x28000);
    if (ret < 0) {
        printf("sceSslInit() failed. ret = 0x%x\n", ret);
        return ret;
    }
    return ret;
}

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/net", term_apnet);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/net", init_adhoc);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/net", term_adhoc);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/net", init_http);

INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/net", term_http);
