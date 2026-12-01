#include "common.h"
#include "m2c_macros.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
int rt_memory_allocate_init_zero(void **, unsigned int);
int rt_memory_free(void **);
int rt_parse_get_callback(unsigned int, unsigned int, void **);
int rt_parse_get_execution_counts(unsigned int, unsigned int *, unsigned int);
int rt_parse_initialize(int, unsigned int, unsigned int, void *);
int rt_parse_reg_app_parser(void *);
int rt_parse_reg_parser(unsigned int, unsigned int, void *);
int rt_parse_register(unsigned int *, unsigned int, void *);
int rt_parse_shutdown(void);
int rt_parse_timeout_frag_msg(void);
void rt_parse_update(void);
int rt_parse_zero_execution_counts(unsigned int);
int rt_time_elapsed(void *, unsigned int *);
int rt_time_start(void *);
extern unsigned char gbInitialized_135B94;
extern void **gapfParsers;
extern unsigned int *gaTypeCount;
extern unsigned int gMaxClasses;
extern unsigned int gMaxTypes;
extern unsigned int *gaExecutionCount;
typedef struct { int used; char pad[0x20]; int time; int x; int y; void *buf; } RtFragMsg;
extern RtFragMsg *gpaFragMsg;

extern void *gpfPreExecuteCallback; extern int gMaxMessageSize; extern unsigned char gFragmentID; extern void *gpTempBuf;
int rt_parse_fragment_handler();
int rt_parse_initialize(int maxmsg, unsigned int types, unsigned int classes, void *precb)
{
    int r;

    if (gbInitialized_135B94 != 0) return 0x3E8;
    if (types > 256) return 2;
    if (classes > 256) return 2;
    gpfPreExecuteCallback = precb;
    gMaxTypes = types;
    gMaxClasses = classes;
    gMaxMessageSize = maxmsg;
    r = rt_memory_allocate_init_zero(&gaTypeCount, classes * 4);
    if (r != 0) return r;
    r = rt_memory_allocate_init_zero(&gapfParsers, classes * types * 4);
    if (r != 0) return r;
    r = rt_memory_allocate_init_zero(&gpTempBuf, maxmsg * 3);
    if (r != 0) return r;
    r = rt_memory_allocate_init_zero(&gaExecutionCount, classes * types * 4);
    if (r != 0) return r;
    gbInitialized_135B94 = 1;
    r = rt_parse_reg_parser(2, 0, rt_parse_fragment_handler);
    if (r != 0) return r;
    gFragmentID = 0;
    return 0;
}

extern void *gpTempBuf;

int rt_parse_shutdown(void)
{
    unsigned int i;

    if (gpaFragMsg != NULL) {
        for (i = 0; i < 256; i++)
            if (gpaFragMsg[i].buf != NULL)
                rt_memory_free(&gpaFragMsg[i].buf);
        rt_memory_free(&gpaFragMsg);
    }
    if (gaTypeCount != NULL) rt_memory_free(&gaTypeCount);
    if (gapfParsers != NULL) rt_memory_free(&gapfParsers);
    if (gpTempBuf != NULL) rt_memory_free(&gpTempBuf);
    if (gaExecutionCount != NULL) rt_memory_free(&gaExecutionCount);
    gbInitialized_135B94 = 0;
    return 0;
}

int rt_parse_register(unsigned int *type_out, unsigned int cls, void *fn)
{
    unsigned int n;
    void **slot;

    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == NULL) return 5;
    if (gaTypeCount == NULL) return 5;
    if (type_out == NULL) return 2;
    if (cls >= gMaxClasses) return 2;
    n = gaTypeCount[cls];
    if (n > gMaxTypes) return 0x3EB;
    gaTypeCount[cls] = n + 1;
    slot = (void **)(((cls * gMaxTypes + n) << 2) + (int)gapfParsers);
    *type_out = n;
    *slot = fn;
    return 0;
}

int rt_parse_reg_parser(unsigned int type, unsigned int cls, void *fn)
{
    unsigned int n;
    void **slot;

    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == NULL) return 5;
    if (gaTypeCount == NULL) return 5;
    if (type >= 256) return 2;
    if (cls >= gMaxClasses) return 2;
    n = gaTypeCount[cls];
    if (n > gMaxTypes) return 0x3EB;
    if (type >= n) gaTypeCount[cls] = type + 1;
    slot = (void **)(((cls * gMaxTypes + type) << 2) + (int)gapfParsers);
    if (*slot != NULL) return 0x3EA;
    *slot = fn;
    return 0;
}

extern unsigned char gbInitialized_135B94;
extern void *gpfAppParser;
int rt_parse_reg_app_parser(void *f)
{
    if (gbInitialized_135B94 != 1) return 5;
    gpfAppParser = f;
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_util/rt_parse", rt_parse_update_parser);

int rt_parse_execute(int a, int b, int c, unsigned char *msg, unsigned int len, void (*post)(int *, int *, int *))
{
    unsigned int pos;
    unsigned int cls, type;
    int (*fn)(int, int, int, void *);
    int r;
    int x, y, z;

    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == NULL) return 5;
    if (gaTypeCount == NULL) return 5;
    if (gpTempBuf == NULL) return 5;
    if (gaExecutionCount == NULL) return 5;
    if (msg == NULL) return 2;
    if (len < 2) return 2;
    pos = 0;
    x = a;
    y = b;
    z = c;
    while (pos < len) {
        cls = msg[pos];
        type = msg[pos + 1];
        pos += 2;
        if (cls >= gMaxClasses || type >= gMaxTypes) goto bad;
        if (rt_parse_get_callback(cls, type, (void **)&fn) != 0) return 0x3E9;
        if (fn == NULL) return 0x3E9;
        gaExecutionCount[cls * gMaxTypes + type]++;
        memcpy(gpTempBuf, msg + pos, len - pos);
        if (gpfPreExecuteCallback != NULL)
            ((void (*)(unsigned int, unsigned int, int, int, int, void *))gpfPreExecuteCallback)(cls, type, x, y, z, gpTempBuf);
        r = fn(x, y, z, gpTempBuf);
        if (r < 0) return 0x3E9;
        pos += r;
        if (pos > len) return 0x3E9;
        if (post != NULL) post(&x, &y, &z);
    }
    return 0;
bad:
    return 0x3E9;
}

int rt_parse_execute_ext(int a, int b, int c, unsigned char *msg, unsigned int len, void (*post)(int *, int *, int *))
{
    unsigned int pos;
    unsigned int cls, type;
    int (*fn)(int, int, int, void *);
    int r;
    int x, y, z;

    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == NULL) return 5;
    if (gaTypeCount == NULL) return 5;
    if (gpTempBuf == NULL) return 5;
    if (gaExecutionCount == NULL) return 5;
    if (msg == NULL) return 2;
    if (len < 2) return 2;
    pos = 0;
    x = a;
    y = b;
    z = c;
    while (pos < len) {
        cls = msg[pos];
        type = msg[pos + 1];
        pos += 2;
        if (cls >= gMaxClasses || type >= gMaxTypes) goto bad;
        if (gpfAppParser == NULL || (cls == 0 && type == 2)) {
            if (rt_parse_get_callback(cls, type, (void **)&fn) != 0) return 0x3E9;
            if (fn == NULL) return 0x3E9;
            gaExecutionCount[cls * gMaxTypes + type]++;
        } else {
            fn = gpfAppParser;
            x = cls;
            y = type;
        }
        memcpy(gpTempBuf, msg + pos, len - pos);
        if (gpfPreExecuteCallback != NULL)
            ((void (*)(unsigned int, unsigned int, int, int, int, void *))gpfPreExecuteCallback)(cls, type, x, y, z, gpTempBuf);
        r = fn(x, y, z, gpTempBuf);
        if (r < 0) return 0x3E9;
        pos += r;
        if (pos > len) return 0x3E9;
        if (post != NULL) post(&x, &y, &z);
    }
    return 0;
bad:
    return 0x3E9;
}

int rt_parse_get_callback(unsigned int cls, unsigned int type, void **out)
{
    if (out == NULL) return 2;
    *out = NULL;
    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == NULL) return 5;
    if (gaTypeCount == NULL) return 5;
    if (cls >= gMaxClasses) return 2;
    if (type >= gMaxTypes) return 2;
    *out = gapfParsers[cls * gMaxTypes + type];
    if (*out == NULL) return 2;
    return 0;
}

int rt_parse_zero_execution_counts(unsigned int cls)
{
    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == 0) return 5;
    if (gaTypeCount == 0) return 5;
    if (gaExecutionCount == 0) return 5;
    if (cls >= gMaxClasses) return 2;
    memset((void *)((int)gaExecutionCount + (cls * gMaxTypes << 2)), 0, gMaxTypes * 4);
    return 0;
}

int rt_parse_get_execution_counts(unsigned int cls, unsigned int *out, unsigned int n)
{
    unsigned int i;

    if (gbInitialized_135B94 != 1) return 5;
    if (gapfParsers == NULL) return 5;
    if (gaTypeCount == NULL) return 5;
    if (gaExecutionCount == NULL) return 5;
    if (cls >= gMaxClasses) return 2;
    if (out == NULL) return 2;
    if (n < gMaxTypes) return 2;
    for (i = 0; i < gMaxTypes; i++)
        *out++ = gaExecutionCount[cls * gMaxTypes + i];
    return 0;
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_util/rt_parse", rt_parse_fragment_message);

int rt_parse_timeout_frag_msg(void)
{
    unsigned int i;
    unsigned int el;

    if (gpaFragMsg != NULL) {
        for (i = 0; i < 256; i++) {
            if (gpaFragMsg[i].used != 0) {
                rt_time_elapsed(&gpaFragMsg[i].time, &el);
                if (el >= 30001) {
                    rt_memory_free(&gpaFragMsg[i].buf);
                    gpaFragMsg[i].used = 0;
                }
            }
        }
    }
    return 0;
}

void rt_parse_update(void) {
    rt_parse_timeout_frag_msg();
}

INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_util/rt_parse", rt_parse_find_frag_msg);

typedef struct { unsigned char b[20]; } RtFragHdrRaw;
typedef struct { unsigned char a, c; unsigned short len; int p4, p8, pC; int off; } RtFragHdr;
char *rt_parse_find_frag_msg(); void *memcpy();
int rt_parse_fragment_handler(int a, int b, int c, RtFragHdrRaw *h)
{
    RtFragHdr hdr;
    void (*cb)(int, int, int, void *);
    char *m;

    cb = NULL;
    if (h == NULL) return 2;
    *(RtFragHdrRaw *)&hdr = *h;
    m = rt_parse_find_frag_msg(a, b, c, &hdr);
    if (m != NULL) {
        memcpy(*(char **)(m + 0x30) + hdr.off, h + 1, hdr.len);
        *(int *)(m + 0x10) += hdr.len;
        (*(int *)(m + 0x14))++;
        rt_time_start(m + 0x24);
        if (*(int *)(m + 0x14) == *(int *)(m + 4)) {
            rt_parse_get_callback(*(unsigned char *)(m + 0x2C), *(unsigned char *)(m + 0x2D), (void **)&cb);
            if (cb != NULL)
                cb(*(int *)(m + 0x18), *(int *)(m + 0x1C), *(int *)(m + 0x20), *(void **)(m + 0x30));
            rt_memory_free(m + 0x30);
            *(int *)m = 0;
        }
    }
    return hdr.len + 0x14;
}

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_util/rt_parse", rcsid_10EE44);

INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/scert/rt_util/rt_parse", headerfile_rcsid_10EEA0);
