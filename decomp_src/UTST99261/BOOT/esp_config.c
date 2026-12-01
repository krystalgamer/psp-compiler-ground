/* cflags: -O1 */
#include "common.h"
#include <stdarg.h>
#include "psptypes.h"
#include "m2c_macros.h"
#include "dom_clib.h"
#define CFS(c, o) (*(char **)((char *)(c) + (o)))
extern ClibTm D_0025B580;
extern int D_001F44DC;
extern char D_0025B17C[];
extern int timezone;
extern int dylight;
int *CLIB_gmtime(int *t);
extern char D_00133E78[];
void MEM_free(M2C_UNK, int);                     /* extern */

M2C_UNK do_string();                                /* extern */
M2C_UNK __floatsidf(int);                           /* extern */


int strcasecmp(const char *, const char *);
void *memset(void *, int, unsigned int);
void *MEM_malloc(void *, unsigned int size);
char *strcpy(char *, const char *);
unsigned int strlen(const char *);
int sceKernelCreateSema(const char *, unsigned int, int, int, void *);
int sceKernelWaitSema(int, int, unsigned int *);
int write(int, const void *, unsigned int);
int sceKernelSignalSema(int, int);
typedef struct ESPDLGMSG {
    int x00;
    int src;
    int x08;
    int x0C;
    int cmd;
    int arg;
    int x18;
    int len;
    void *data;
} ESPDLGMSG;
typedef struct ESPDLGREQ { int x00; int x04; int x08; int x0C; int x10; int x14; int x18; void *x1C; } ESPDLGREQ;
typedef struct ESPDLG { u16 type; u8 pad2[0x22]; ESPDLGREQ *req; } ESPDLG;
typedef struct ESPDLGREPLY { int ok; char *s1; char *s2; int flags; } ESPDLGREPLY;
typedef struct ESPDLGTEXT { int type; int x04; int len; char buf[1]; } ESPDLGTEXT;
typedef struct ESPDLGPROMPT { int type; int x04; int x08; int len; char buf[1]; } ESPDLGPROMPT;
typedef struct ESPDLGFILE { short x00; short x02; short x04; short x06; int len; char *str; char buf[1]; } ESPDLGFILE;
extern void *esp_context;
void ESP_free(void *p);
void *memcpy(void *d, const void *s, unsigned int n);
int esp_postMessage(int q, ESPDLGMSG *m);
int sprintf(char *buf, const char *fmt, ...);
char *strncpy(char *d, const char *s, unsigned int n);
int do_bool(int *cfg, int id, char *str) {
    int val;

    val = 0;
    if (strcasecmp(str, D_00133E78) == 0) {
        val = 1;
    }
    switch (id) {
    case 0:
        cfg[1] = val;
        break;
    case 1:
        cfg[6] = val;
        break;
    case 2:
        cfg[5] = val;
        break;
    case 3:
        cfg[22] = val == 0;
        break;
    default:
        return -1;
    }
    return 0;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/esp_config", D_00133E78);

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/esp_config", do_string);

int esp_defaultConfig(int *cfg) {
    memset(cfg, 0, 0x70);
    cfg[0] = 0x40000;
    cfg[1] = 1;
    cfg[3] = 0;
    cfg[5] = 0;
    cfg[6] = 1;
    cfg[9] = 3;
    cfg[11] = 0x1F90;
    cfg[22] = 0;
    CFS(cfg, 0x40) = MEM_malloc(0, 1);
    if (CFS(cfg, 0x40) == NULL) {
        return -1;
    }
    CFS(cfg, 0x40)[0] = 0;
    CFS(cfg, 0x44) = MEM_malloc(0, 1);
    if (CFS(cfg, 0x44) == NULL) {
        return -1;
    }
    CFS(cfg, 0x44)[0] = 0;
    CFS(cfg, 0x28) = MEM_malloc(0, 1);
    if (CFS(cfg, 0x28) == NULL) {
        return -1;
    }
    CFS(cfg, 0x28)[0] = 0;
    CFS(cfg, 0x30) = MEM_malloc(0, 0x15);
    if (CFS(cfg, 0x30) == NULL) {
        return -1;
    }
    strcpy(CFS(cfg, 0x30), "SCE PSP BROWSER 0100");
    CFS(cfg, 0x34) = MEM_malloc(0, 1);
    if (CFS(cfg, 0x34) == NULL) {
        return -1;
    }
    CFS(cfg, 0x34)[0] = 0;
    CFS(cfg, 0x38) = MEM_malloc(0, 6);
    if (CFS(cfg, 0x38) == NULL) {
        return -1;
    }
    strcpy(CFS(cfg, 0x38), "white");
    cfg[15] = 0x40;
    cfg[7] = 1;
    cfg[8] = 1;
    cfg[4] = 3;
    cfg[18] = 0;
    cfg[19] = 0;
    cfg[27] = 0;
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void esp_freeConfig(void *arg0) {
    MEM_free(0, M2C_FIELD(arg0, int *, 0x40));
    MEM_free(0, M2C_FIELD(arg0, int *, 0x44));
    MEM_free(0, M2C_FIELD(arg0, int *, 0x28));
    MEM_free(0, M2C_FIELD(arg0, int *, 0x30));
    MEM_free(0, M2C_FIELD(arg0, int *, 0x34));
    MEM_free(0, M2C_FIELD(arg0, int *, 0x38));
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_loadConfig(void) {
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_saveConfig(void) {
    return 0;
}

int esp_copyConfig(char **dst, char **src) {
    *(EspCfgBlk *)dst = *(EspCfgBlk *)src;
    dst[16] = NULL;
    dst[17] = NULL;
    dst[10] = NULL;
    dst[12] = NULL;
    dst[13] = NULL;
    dst[14] = NULL;
    if (src[16] != NULL) {
        dst[16] = MEM_malloc(0, strlen(src[16]) + 1);
        if (dst[16] == NULL) {
            return -1;
        }
        strcpy(dst[16], src[16]);
    }
    if (src[17] != NULL) {
        dst[17] = MEM_malloc(0, strlen(src[17]) + 1);
        if (dst[17] == NULL) {
            return -1;
        }
        strcpy(dst[17], src[17]);
    }
    if (src[10] != NULL) {
        dst[10] = MEM_malloc(0, strlen(src[10]) + 1);
        if (dst[10] == NULL) {
            return -1;
        }
        strcpy(dst[10], src[10]);
    }
    if (src[12] != NULL) {
        dst[12] = MEM_malloc(0, strlen(src[12]) + 1);
        if (dst[12] == NULL) {
            return -1;
        }
        strcpy(dst[12], src[12]);
    }
    if (src[13] != NULL) {
        dst[13] = MEM_malloc(0, strlen(src[13]) + 1);
        if (dst[13] == NULL) {
            return -1;
        }
        strcpy(dst[13], src[13]);
    }
    if (src[14] != NULL) {
        dst[14] = MEM_malloc(0, strlen(src[14]) + 1);
        if (dst[14] == NULL) {
            return -1;
        }
        strcpy(dst[14], src[14]);
    }
    return 0;
}


int esp_setBoolConfig(int *cfg, int id, int val) {
    return do_bool(cfg, id, val ? D_00133E78 : "false");
}

int esp_getBoolConfig(int *cfg, int id, int *out) {
    switch (id) {
    case 0:
        *out = cfg[1];
        break;
    case 1:
        *out = cfg[6];
        break;
    case 2:
        *out = cfg[5];
        break;
    case 3:
        *out = cfg[22] == 0;
        break;
    default:
        return -1;
    }
    return 0;
}

int esp_setIntConfig(int *cfg, int id, int val) {
    switch (id) {
    case 0x1000:
        cfg[0] = val;
        break;
    case 0x1001:
        cfg[3] = val;
        break;
    case 0x1002:
        cfg[9] = val;
        break;
    case 0x1003:
        cfg[11] = val;
        break;
    case 0x1004:
        cfg[8] = val;
        break;
    case 0x1005:
        cfg[15] = val;
        break;
    default:
        return -1;
    }
    return 0;
}

int esp_getIntConfig(int *cfg, int id, int *out) {
    switch (id) {
    case 0x1000:
        *out = cfg[0];
        break;
    case 0x1001:
        *out = cfg[3];
        break;
    case 0x1002:
        *out = cfg[9];
        break;
    case 0x1003:
        *out = cfg[11];
        break;
    case 0x1004:
        *out = cfg[8];
        break;
    case 0x1005:
        *out = cfg[15];
        break;
    default:
        return -1;
    }
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void esp_setStringConfig(void) {
    do_string();
}

int esp_getStringConfig(int *cfg, int id, int *out) {
    switch (id) {
    case 0x2000:
        *out = cfg[16];
        break;
    case 0x2001:
        *out = cfg[17];
        break;
    case 0x2002:
        *out = cfg[10];
        break;
    case 0x2003:
        *out = cfg[12];
        break;
    case 0x2004:
        *out = cfg[13];
        break;
    case 0x2005:
        *out = cfg[14];
        break;
    default:
        return -1;
    }
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/esp_config", esp_system_callback);

int esp_setDialogReply(ESPDLG *dlg, ESPDLGREPLY *rep)
{
    ESPDLGMSG m;
    ESPDLGMSG m2;
    ESPDLGREQ *req;

    req = dlg->req;
    m.x00 = 0;
    m.x08 = 0;
    m.x0C = 0;
    m.arg = 0;
    m.x18 = 0;
    m.len = 0;
    m.data = NULL;
    m.src = 1;
    m.cmd = 0xE;
    m.x08 = req->x04;
    m.x18 = req->x14;
    if (dlg->type == 2) {
        char *str;
        int len;
        int size;
        void *p;
        if (rep->ok == 1) {
            str = rep->s1;
            if (str != NULL)
                len = strlen(str);
            else
                len = 0;
            size = len + 13;
            p = MEM_malloc(0, size);
            if (p == NULL) {
                if (str != NULL)
                    ESP_free(str);
                MEM_free(0, (int)req->x1C);
                MEM_free(0, (int)req);
                return -1;
            }
            ((ESPDLGTEXT *)p)->type = 2;
            ((ESPDLGTEXT *)p)->x04 = 0;
            ((ESPDLGTEXT *)p)->len = len;
            if (len > 0)
                strcpy(((ESPDLGTEXT *)p)->buf, str);
            m.arg = 0;
            m.len = size;
            m.data = p;
            if (str != NULL)
                ESP_free(str);
        } else {
            size = 12;
            p = MEM_malloc(0, size);
            if (p == NULL) {
                MEM_free(0, (int)req->x1C);
                MEM_free(0, (int)req);
                return -1;
            }
            ((ESPDLGTEXT *)p)->type = 2;
            ((ESPDLGTEXT *)p)->x04 = 0;
            ((ESPDLGTEXT *)p)->len = 0;
            m.arg = 1;
            m.len = size;
            m.data = p;
        }
        MEM_free(0, (int)req->x1C);
    } else if (dlg->type == 3) {
        char *s1;
        char *s2;
        int l1;
        int l2;
        int size;
        char *q;
        void *p;
        if (rep->ok == 1) {
            s1 = rep->s1;
            if (s1 != NULL)
                l1 = strlen(s1);
            else
                l1 = 0;
            s2 = rep->s2;
            if (s2 != NULL)
                l2 = strlen(s2);
            else
                l2 = 0;
            size = (l1 + 3) / 4 * 4 + l2 + 0x15;
            p = MEM_malloc(0, size);
            if (p == NULL) {
                if (s1 != NULL)
                    ESP_free(s1);
                if (s2 != NULL)
                    ESP_free(s2);
                MEM_free(0, (int)req->x1C);
                MEM_free(0, (int)req);
                return -1;
            }
            ((ESPDLGPROMPT *)p)->type = 3;
            ((ESPDLGPROMPT *)p)->x04 = 0;
            ((ESPDLGPROMPT *)p)->x08 = 0;
            ((ESPDLGPROMPT *)p)->len = l1;
            q = ((ESPDLGPROMPT *)p)->buf;
            if (l1 > 0) {
                memcpy(q, s1, l1);
                q += (l1 + 3) / 4 * 4;
            }
            *(int *)q = l2;
            q += 4;
            if (l2 > 0)
                memcpy(q, s2, l2);
            m.arg = 0;
            m.len = size;
            m.data = p;
            if (s1 != NULL)
                ESP_free(s1);
            if (s2 != NULL)
                ESP_free(s2);
        } else {
            size = 16;
            p = MEM_malloc(0, size);
            if (p == NULL) {
                MEM_free(0, (int)req->x1C);
                MEM_free(0, (int)req);
                return -1;
            }
            ((ESPDLGPROMPT *)p)->type = 3;
            ((ESPDLGPROMPT *)p)->x04 = 0;
            ((ESPDLGPROMPT *)p)->x08 = 0;
            ((ESPDLGPROMPT *)p)->len = 0;
            m.arg = 1;
            m.len = size;
            m.data = p;
        }
        MEM_free(0, (int)req->x1C);
    } else if (dlg->type == 4) {
        char *str;
        int len;
        int size;
        char *q;
        void *p;
        if (rep->ok == 1) {
            str = rep->s1;
            len = strlen(str);
            size = (len + 3) / 4 * 4 + 12;
            p = MEM_malloc(0, size);
            if (p == NULL) {
                if (str != NULL)
                    ESP_free(str);
                MEM_free(0, (int)req->x1C);
                MEM_free(0, (int)req);
                return -1;
            }
            ((int *)p)[0] = 4;
            ((int *)p)[1] = len;
            q = (char *)p + 8;
            memcpy(q, str, len);
            q += (len + 3) / 4 * 4;
            *(int *)q = 0;
            m.arg = 0;
            m.len = size;
            m.data = p;
            ESP_free(str);
        } else {
            size = 12;
            p = MEM_malloc(0, size);
            if (p == NULL) {
                MEM_free(0, (int)req->x1C);
                MEM_free(0, (int)req);
                return -1;
            }
            ((int *)p)[0] = 4;
            ((int *)p)[1] = 0;
            ((int *)p)[2] = 0;
            m.arg = 1;
            m.len = size;
            m.data = p;
        }
        MEM_free(0, (int)req->x1C);
    } else if (dlg->type == 5) {
        char *str;
        int len;
        int size;
        unsigned int flags;
        void *p;
        if (rep->ok == 1) {
            str = rep->s1;
            len = strlen(str);
            flags = rep->flags;
        } else {
            str = NULL;
            len = 0;
            flags = 0;
        }
        size = len + 0x11;
        p = MEM_malloc(0, size);
        if (p == NULL) {
            if (str != NULL)
                ESP_free(str);
            MEM_free(0, (int)req->x1C);
            MEM_free(0, (int)req);
            return -1;
        }
        memset(p, 0, size);
        ((ESPDLGFILE *)p)->x00 = 0;
        ((ESPDLGFILE *)p)->x02 = (flags >> 1) & 1;
        ((ESPDLGFILE *)p)->x04 = flags & 1;
        ((ESPDLGFILE *)p)->len = len;
        ((ESPDLGFILE *)p)->str = ((ESPDLGFILE *)p)->buf;
        if (rep->ok == 1)
            strcpy(((ESPDLGFILE *)p)->str, str);
        m2.x00 = 0;
        m2.x08 = 0;
        m2.x0C = 0;
        m2.x18 = 0;
        m2.src = 1;
        m2.cmd = 6;
        m2.arg = 1;
        m2.x08 = req->x04;
        m2.len = size;
        m2.data = p;
        esp_postMessage(*(int *)((char *)esp_context + 0xF8), &m2);
        if (rep->ok == 1)
            ESP_free(str);
        m.arg = rep->ok != 1;
        m.len = req->x18;
        m.data = req->x1C;
    } else {
        if (dlg->type == 6)
            m.arg = 0;
        else
            m.arg = rep->ok != 1;
        m.len = req->x18;
        m.data = req->x1C;
    }
    esp_postMessage(*(int *)((char *)esp_context + 0xF8), &m);
    MEM_free(0, (int)req);
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_getMemoURLatIndex(void) {
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_getMemoURLatID(void) {
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_getMemoNum(void) {
    return -1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_loadMemoList(void) {
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int esp_saveMemoList(void) {
    return -1;
}

void esp_freeMemoList(void) {
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int CLIB_getenv(void) {
    return 0;
}

void CLIB_abort(void) {
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/esp_config", monthdays);

int CLIB_printf(const char *fmt, ...) {
    va_list ap;
    int n;

    if (D_001F44DC < 0) {
        D_001F44DC = sceKernelCreateSema("pspBrowser-printf", 0, 1, 1, 0);
    }
    sceKernelWaitSema(D_001F44DC, 1, 0);
    va_start(ap, fmt);
    n = vsnprintf(D_0025B17C, 0x400, fmt, ap);
    write(0, D_0025B17C, n);
    sceKernelSignalSema(D_001F44DC, 1);
    return n;
}

void CLIB_tzset(void) {
    ClibClock clk;
    int utc;
    int local;

    if (sceRtcGetCurrentClock(&clk, 0) < 0) {
        return;
    }
    if (sceRtcGetTime_t(&clk, &utc) < 0) {
        return;
    }
    if (sceRtcGetCurrentClockLocalTime(&clk) < 0) {
        return;
    }
    if (sceRtcGetTime_t(&clk, &local) < 0) {
        return;
    }
    timezone = local - utc;
    dylight = 0;
}

int CLIB_time(int *out) {
    ClibClock clk;
    int t;

    if (sceRtcGetCurrentClock(&clk, 0) < 0) {
        return 0;
    }
    if (sceRtcGetTime_t(&clk, &t) < 0) {
        return 0;
    }
    if (t < 0) {
        t = 0;
    }
    if (out != NULL) {
        *out = t;
    }
    return t;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void CLIB_difftime(int arg0, int arg1) {
    __floatsidf(arg0 - arg1);
}

int *CLIB_gmtime(int *t) {
    ScePspDateTime dt;
    int yday;
    int i;

    yday = 0;
    if (sceRtcSetTime_t(&dt, *t) < 0) {
        return NULL;
    }
    D_0025B580.isdst = dylight;
    D_0025B580.sec = dt.second;
    D_0025B580.min = dt.minute;
    D_0025B580.hour = dt.hour;
    D_0025B580.mday = dt.day;
    D_0025B580.mon = dt.month;
    D_0025B580.year = dt.year;
    D_0025B580.wday = sceRtcGetDayOfWeek(dt.year, dt.month, dt.day);
    for (i = 1; i < D_0025B580.mon; i++) {
        yday += sceRtcGetDaysInMonth(D_0025B580.year, i);
    }
    yday += D_0025B580.mday;
    D_0025B580.yday = yday - 1;
    if (D_0025B580.mon > 0) {
        D_0025B580.mon--;
    }
    if (D_0025B580.year > 1900) {
        D_0025B580.year -= 1900;
    }
    return (int *)&D_0025B580;
}

int *CLIB_localtime(int *t) {
    int lt;
    int *tm;

    lt = *t + timezone;
    if (lt < 0) {
        lt = 0;
    }
    tm = CLIB_gmtime(&lt);
    tm[8] = dylight;
    return tm;
}

static inline int clib_setYear(ScePspDateTime *dt, int v)
{
    if (!((unsigned int)(v - 1) < 9999))
        return 0x800001FF;
    dt->year = v;
    return 0;
}
static inline int clib_setMonth(ScePspDateTime *dt, int v)
{
    if (!((unsigned int)(v - 1) < 12))
        return 0x800001FF;
    dt->month = v;
    return 0;
}
static inline int clib_setDay(ScePspDateTime *dt, int v)
{
    if (!((unsigned int)(v - 1) < 31))
        return 0x800001FF;
    dt->day = v;
    return 0;
}
static inline int clib_setHour(ScePspDateTime *dt, int v)
{
    if (!((unsigned int)v < 24))
        return 0x800001FF;
    dt->hour = v;
    return 0;
}
static inline int clib_setMinute(ScePspDateTime *dt, int v)
{
    if (!((unsigned int)v < 60))
        return 0x800001FF;
    dt->minute = v;
    return 0;
}
static inline int clib_setSecond(ScePspDateTime *dt, int v)
{
    if (!((unsigned int)v < 60))
        return 0x800001FF;
    dt->second = v;
    return 0;
}
int CLIB_mktime(int *tm)
{
    ScePspDateTime dt;
    int t;

    memset(&dt, 0, sizeof(dt));
    if (clib_setYear(&dt, tm[5] + 1900) < 0)
        return 0;
    if (clib_setMonth(&dt, tm[4] + 1) < 0)
        return 0;
    if (clib_setDay(&dt, tm[3]) < 0)
        return 0;
    if (clib_setHour(&dt, tm[2]) < 0)
        return 0;
    if (clib_setMinute(&dt, tm[1]) < 0)
        return 0;
    if (clib_setSecond(&dt, tm[0]) < 0)
        return 0;
    dt.microsecond = 0;
    if (sceRtcGetTime_t(&dt, &t) < 0)
        return 0;
    if (t - timezone < 0)
        return 0;
    return t - timezone;
}

int CLIB_strftime(char *s, int maxsize, const char *format, const ClibTm *t)
{
    char *month[12] = { "January", "February", "March", "April", "May", "June",
                        "July", "August", "September", "October", "November", "December" };
    char *day[7] = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };
    char buf[32];
    int r;
    int n;

    r = maxsize;
    while (r > 0) {
        if (*format == '\0') {
            *s = '\0';
            return maxsize - r;
        }
        if (*format == '%') {
            switch (*++format) {
            case 'a':
                sprintf(buf, "%.3s", day[t->wday]);
                break;
            case 'A':
                sprintf(buf, "%s", day[t->wday]);
                break;
            case 'b':
                sprintf(buf, "%.3s", month[t->mon]);
                break;
            case 'B':
                sprintf(buf, "%s", month[t->mon]);
                break;
            case 'c':
                sprintf(buf, "%02d/%02d/%02d %02d:%02d:%02d", t->mon + 1, t->mday, t->year % 100,
                        t->hour, t->min, t->sec);
                break;
            case 'd':
                sprintf(buf, "%02d", t->mday);
                break;
            case 'H':
                sprintf(buf, "%02d", t->hour);
                break;
            case 'I':
                n = t->hour % 12;
                if (n == 0)
                    n = 12;
                sprintf(buf, "%02d", n);
                break;
            case 'j':
                sprintf(buf, "%03d", t->yday + 1);
                break;
            case 'm':
                sprintf(buf, "%02d", t->mon + 1);
                break;
            case 'M':
                sprintf(buf, "%02d", t->min);
                break;
            case 'p':
                if (t->hour < 12)
                    strcpy(buf, "AM");
                else
                    strcpy(buf, "PM");
                break;
            case 'S':
                sprintf(buf, "%02d", t->sec);
                break;
            case 'U':
                n = (t->yday - t->wday + 8) % 7;
                sprintf(buf, "%02d", (n + t->yday) / 7);
                break;
            case 'w':
                sprintf(buf, "%d", t->wday);
                break;
            case 'W':
                n = (t->yday - t->wday + 8) % 7;
                sprintf(buf, "%02d", (n + t->yday - 1) / 7);
                break;
            case 'x':
                sprintf(buf, "%02d/%02d/%02d", t->mon + 1, t->mday, t->year % 100);
                break;
            case 'X':
                sprintf(buf, "%02d:%02d:%02d", t->hour, t->min, t->sec);
                break;
            case 'y':
                sprintf(buf, "%02d", t->year % 100);
                break;
            case 'Y':
                sprintf(buf, "%04d", t->year + 1900);
                break;
            case 'Z':
                buf[0] = '\0';
                break;
            case '%':
                buf[0] = '%';
                buf[1] = '\0';
                break;
            case '\0':
            default:
                return 0;
            }
            n = strlen(buf);
            if (n > r)
                n = r;
            strncpy(s, buf, n);
            s += n;
            r -= n;
        } else {
            *s++ = *format;
            r--;
        }
        format++;
    }
    return 0;
}

int CLIB_gettimeofday(int *tv, int *tz) {
    ClibClock clk;
    int t;

    if (sceRtcGetCurrentClock(&clk, 0) < 0) {
        return 0;
    }
    if (sceRtcGetTime_t(&clk, &t) < 0) {
        return 0;
    }
    tv[0] = t;
    tv[1] = clk.usec;
    if (tz != NULL) {
        tz[0] = timezone / 60;
        tz[1] = dylight;
    }
    return 0;
}

