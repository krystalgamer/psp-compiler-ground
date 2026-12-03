/* cflags: -O1 */
#include "common.h"
#include "m2c_macros.h"
#include "UTST99261/BOOT/pspBrowser.h"
#include "UTST99261/BOOT/nfgui.h"

typedef struct { /* size 0xD8 */
    int unk0;
    int flags;
    int unk8;
    int widget;                                 /* 0xC */
    void *unk10;
    void *unk14;
    PSPBROWSER_INI ini;                         /* 0x18 */
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    char *unk94;
    void *unk98;
    PSPBROWSER_FOCUS_CALLBACK focusCallback;    /* 0x9C */
    int unkA0;
    PSPBROWSER_UNLOAD_CALLBACK unloadCallback;  /* 0xA4 */
    int unkA8;
    struct PURL *anchorUrl;                     /* 0xAC */
    u8 anchorExt[8];                            /* 0xB0 */
    u8 imageReq[8];                             /* 0xB8 */
    u8 imageExt[8];                             /* 0xC0 */
    void *unkC8;
    int unkCC;
    void **unkD0;                               /* 0xD0 */
    int mutex;                                  /* 0xD4 */
} PSPBROWSER_INSTANCE;

extern PSPBROWSER_INSTANCE pspBrowserInstance;
typedef struct {
    char *image;                /* 0x0 */
    int width;                  /* 0x4 */
    int height;                 /* 0x8 */
    int unkC;
    int unk10;
    int unk14;
    int fontSize;               /* 0x18 */
    int font[4];                /* 0x1C */
} ZWINDINIT;
extern int _i_windsystemOn;
int zWindSetSetFocusCallback(PSPBROWSER_FOCUS_CALLBACK callback);
int ucs2ToSjis(char *dst, u16 *src, int len);
int ucs2ToUtf8(char *dst, u16 *src, int len);
void zWindSetFontClip();
void zWindFontDraw();
void zWindFontDrawSJ();
unsigned int utf8nlen(void *, int);                          /* extern */
void ESP_free(signed char *);                             /* extern */
signed char *ESP_malloc(int);                                /* extern */
void UTL_enqueue(int, signed char *);                     /* extern */
void zWindDrawClipSet();                         /* extern */
extern int _i_pspBrowserFontState;

typedef struct EXTCB {
    struct EXTCB *next;
    struct EXTCB *prev;
    char *name;
    int (*callback)();
} EXTCB;

typedef struct PURL {
    char *scheme;
    char *host;
    int port;
    u8 *path;
    u8 *query;
} PURL;

typedef struct {
    void *next;
    void *prev;
    PURL *url;
    int data;
} IMGREQ;

extern char D_00130214[];
int OS_thread_mutex_lock(int);
int OS_thread_mutex_unlock(int);
int ESP_hasPreviousHistory(void);
int ESP_hasNextHistory(void);
int ESP_moveHistory(int);
int ESP_reloadPage(int);
void URL_free(void *);
void UTL_initqueue(void *);
void *UTL_dequeue(void *);

void *UTL_peekqueue(void *q, void *e);
void UTL_relqueue(void *q, void *e);
int strcmp(const char *, const char *);
extern u8 D_0025B0DC[];
extern u8 D_0025B0EC[];
EXTCB *pspBrowserGetExtensionCallback(void *q, char *name);

M2C_UNK sjisToUtf8();                               /* extern */
int sjisToUcs2();                                   /* extern */
M2C_UNK utf8ToSjis();                               /* extern */
int utf8ToUcs2();                                   /* extern */


int zWindInit(ZWINDINIT *zi);
int ESP_initCore(void *mem, int size);
int ESP_initCookie(void *mem, int size, int flag);
int ESP_setThreadPriority(int prio);
int ESP_setEnabledInputDevice(int on);
int ESP_setUnitId(char *uid);
int ESP_setBgColor(char *color);
int ESP_setHomePageURL(char *url);
int ESP_setUserAgent(char *ua);
int ESP_setCacheSize(int size);
int ESP_startCore(int widget, void *callback);
int esp_colorNameToValue(char *name);
void esp_colorValueToRGB(int *rgb, int c);
int GUI_createPanel(int parent);
int GUI_Component_setLocation(int w, int x, int y);
int GUI_Component_setSize(int w, int width, int height);
int GUI_Component_setVisible(int w);
int GUI_Component_requestFocus(int w, int on);
int OS_thread_mutex_create(void);
int OS_thread_mutex_init(int m, int a);
int sprintf(char *buf, const char *fmt, ...);
extern char D_00130210[];
void pspBrowserEventCallback();
typedef struct PSPDLGREQ {
    struct PSPDLGREQ *next;
    int type;               /* 0x4 */
    u8 msg[0x28];           /* 0x8 */
    int ok;                 /* 0x30 */
    char *s1;               /* 0x34 */
    char *s2;               /* 0x38 */
} PSPDLGREQ;
int ESP_terminateCore(void);
int ESP_loadPage(char *url, int a, int b, int c);
int ESP_abortLoading(void);
int zWindImageSet(void *image);
int zWindUpdate(void);
int zWindLocateSet(int x, int y);
int ESP_setInputData(void *data);
int ESP_setModelessDialogReply(void *msg, void *reply);
int ESP_downloadURL(char *url, char *path);
int ESP_submitForm(char *a, char *b, char *c);
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/pspBrowser", D_00130210);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/pspBrowser", D_00130214);

typedef struct { u16 type; u16 x02; int x[9]; } PSPEVDLG;
typedef struct { int ok; char *s1; char *s2; int x0C; } PSPEVREPLY;
typedef struct PSPEVDLGNODE {
    struct PSPEVDLGNODE *next;
    int mask;
    PSPEVDLG dlg;
    PSPEVREPLY reply;
} PSPEVDLGNODE;
typedef struct { int d[4]; int x10; char *url; } PSPEVIMG;
typedef struct { void *next; void *prev; PURL *url; int d[4]; } PSPIMGREQ;
typedef struct { char *a; char *b; int c; } PSPEVFOCUS;
typedef struct { s16 type; void *data; } PSPEVENT;
int ESP_currentHistoryIndex(void);
char *ESP_getHistoryURL(int i);
PURL *URL_new(char *s);
int UTL_sizequeue(void *q);
unsigned int strlen(const char *);
char *strcpy(char *, const char *);

void pspBrowserEventCallback(PSPEVENT *ev, void *arg)
{
    switch (ev->type) {
    case 1:
        if (pspBrowserInstance.unk0 == 5) {
            if (pspBrowserInstance.unk10 != NULL) {
                ESP_free(pspBrowserInstance.unk10);
                pspBrowserInstance.unk10 = NULL;
            }
            ESP_terminateCore();
        }
        pspBrowserInstance.unk0 = 2;
        if (pspBrowserInstance.unk10 != NULL) {
            ESP_loadPage(pspBrowserInstance.unk10, 0, 0, 0);
            ESP_free(pspBrowserInstance.unk10);
            pspBrowserInstance.unk10 = NULL;
        }
        break;
    case 2:
        if (pspBrowserInstance.unk0 == 3)
            pspBrowserInstance.unk0 = 4;
        else
            pspBrowserInstance.flags &= ~1;
        break;
    case 7:
        if (pspBrowserInstance.flags & 0x01000000) {
            ESP_abortLoading();
            pspBrowserInstance.flags &= ~0x01000000;
        } else if (pspBrowserInstance.flags & 0x400000) {
            pspBrowserInstance.flags = (pspBrowserInstance.flags | 0x800000) & ~0x400000;
        }
        break;
    case 3:
        pspBrowserInstance.flags |= 4;
        pspBrowserInstance.unkCC = 0;
        break;
    case 4:
        pspBrowserInstance.flags |= 4;
        pspBrowserInstance.unkCC = ((int *)ev->data)[1];
        break;
    case 5:
      {
        int *v = ev->data;
        if (pspBrowserInstance.flags & 0x80000) {
            pspBrowserInstance.flags &= ~4;
            pspBrowserInstance.flags &= ~0x3F0000;
        } else if (pspBrowserInstance.flags & 0x40000) {
            pspBrowserInstance.flags &= ~4;
            pspBrowserInstance.flags &= ~0x300000;
            pspBrowserInstance.flags |= v[0] == 0 ? 0x100000 : 0x200000;
            pspBrowserInstance.flags &= ~0xF0000;
        } else if (pspBrowserInstance.flags & 0x01000000) {
            pspBrowserInstance.flags &= ~4;
            pspBrowserInstance.flags &= ~0x03C00000;
        } else if (pspBrowserInstance.flags & 0x800000) {
            pspBrowserInstance.flags &= ~4;
            pspBrowserInstance.flags &= ~0x02000000;
            pspBrowserInstance.flags |= (v[0] != 0) << 25;
            pspBrowserInstance.flags &= ~0x01C00000;
        } else {
            pspBrowserInstance.flags &= ~8;
            pspBrowserInstance.flags |= (v[0] != 0) << 3;
            pspBrowserInstance.flags &= ~4;
            if (!(pspBrowserInstance.flags & 0x04000000)) {
                char *url = ESP_getHistoryURL(ESP_currentHistoryIndex());

                if (url != NULL) {
                    ESP_free(pspBrowserInstance.unk14);
                    pspBrowserInstance.unk14 = url;
                }
            }
        }
        break;
      }
    case 20:
      {
        int *d = ev->data;

        pspBrowserInstance.unk7C = d[0];
        pspBrowserInstance.unk80 = d[1];
        pspBrowserInstance.unk84 = d[4];
        pspBrowserInstance.unk88 = d[5];
        break;
      }
    case 21:
      {
        int *d = ev->data;
        char *p;

        if (pspBrowserInstance.unk94 != NULL)
            ESP_free(pspBrowserInstance.unk94);
        pspBrowserInstance.unk8C = d[1];
        pspBrowserInstance.unk90 = d[2];
        if ((pspBrowserInstance.unk94 = ESP_malloc(d[4] != 0 ? strlen((char *)d[4]) + 1 : 1)) == NULL)
            goto fail;
        p = (char *)d[4];
        strcpy(pspBrowserInstance.unk94, p != NULL ? p : D_00130210);
        pspBrowserInstance.flags |= 0x100;
        break;
      }
    case 23:
      {
        char **f = ev->data;
        int n;
        int m;
        char **pp;
        char *p;

        n = 0;
        if (f[1] != NULL)
            n = strlen(f[1]) + 1;
        if (f[2] != NULL)
            m = n + strlen(f[2]) + 1;
        else
            m = n;
        pp = (char **)ESP_malloc(m + 8);
        if (pp == NULL)
            goto fail;
        pp[0] = NULL;
        pp[1] = NULL;
        p = (char *)(pp + 2);
        if (f[1] != NULL) {
            pp[0] = p;
            strcpy(p, f[1]);
            p += strlen(f[1]) + 1;
        }
        if (f[2] != NULL) {
            pp[1] = p;
            strcpy(p, f[2]);
            p += strlen(f[2]) + 1;
        }
        OS_thread_mutex_lock(pspBrowserInstance.mutex);
        if (pspBrowserInstance.unk98 != NULL)
            ESP_free(pspBrowserInstance.unk98);
        pspBrowserInstance.unk98 = pp;
        OS_thread_mutex_unlock(pspBrowserInstance.mutex);
        break;
      }
    case 24:
        pspBrowserInstance.unkA0 = 1;
        break;
    case 13:
      {
        PSPEVDLG *dl;
        PSPEVREPLY *res;
        PSPEVDLGNODE *dn;
        int m;

        dl = ev->data;
        res = arg;
        if (dl->type == 0)
            m = 0x400;
        else if (dl->type == 1)
            m = 0x800;
        else if (dl->type == 4)
            m = 0x1000;
        else if (dl->type == 3)
            m = 0x2000;
        else if (dl->type == 6)
            m = 0x4000;
        else if (dl->type == 7)
            m = 0x8000;
        else
            m = 0;
        res->ok = 0;
        if (m != 0) {
            dn = (PSPEVDLGNODE *)ESP_malloc(0x40);
            if (dn == NULL)
                goto fail;
            dn->mask = m;
            dn->dlg = *dl;
            dn->reply = *res;
            dn->next = (PSPEVDLGNODE *)pspBrowserInstance.unkA8;
            pspBrowserInstance.unkA8 = (int)dn;
            pspBrowserInstance.flags |= m;
            pspBrowserInstance.flags = dn->next != NULL ? pspBrowserInstance.flags & ~dn->next->mask : pspBrowserInstance.flags;
            res->ok = -1;
        }
        break;
      }
    case 9:
      {
        PURL *u = URL_new(*(char **)ev->data);

        if (u == NULL) {
        fail:
            pspBrowserInstance.flags |= 0x04000000;
            break;
        }
        if (u->scheme != NULL && strcmp(D_00130214, u->scheme) == 0
            && pspBrowserGetExtensionCallback(pspBrowserInstance.anchorExt, u->host) != NULL) {
            OS_thread_mutex_lock(pspBrowserInstance.mutex);
            if (pspBrowserInstance.anchorUrl != NULL)
                URL_free(pspBrowserInstance.anchorUrl);
            pspBrowserInstance.anchorUrl = u;
            OS_thread_mutex_unlock(pspBrowserInstance.mutex);
            u = NULL;
        }
        if (u != NULL)
            URL_free(u);
        break;
      }
    case 22:
      {
        int *d = ev->data;
        int n;
        PSPEVIMG *e;
        PURL *u;
        PSPIMGREQ *r;
        u8 q[8];

        n = d[0];
        e = (PSPEVIMG *)(d + 1);
        UTL_initqueue(q);
        for (; n > 0; n--, e++) {
            u = URL_new(e->url);
            if (u == NULL) {
                pspBrowserInstance.flags |= 0x04000000;
                break;
            }
            if (u->scheme != NULL && strcmp(D_00130214, u->scheme) == 0
                && pspBrowserGetExtensionCallback(pspBrowserInstance.imageExt, u->host) != NULL) {
                r = (PSPIMGREQ *)ESP_malloc(0x1C);
                if (r == NULL) {
                    pspBrowserInstance.flags |= 0x04000000;
                    URL_free(u);
                    break;
                }
                r->url = u;
                r->d[0] = e->d[0];
                r->d[1] = e->d[1];
                r->d[2] = e->d[2];
                r->d[3] = e->d[3];
                UTL_enqueue((int)q, (signed char *)r);
                u = NULL;
            }
            if (u != NULL)
                URL_free(u);
        }
        if (n > 0) {
            while ((r = UTL_dequeue(q)) != NULL) {
                URL_free(r->url);
                ESP_free((signed char *)r);
            }
        } else if (UTL_sizequeue(q) != 0) {
            OS_thread_mutex_lock(pspBrowserInstance.mutex);
            while ((r = UTL_dequeue(pspBrowserInstance.imageReq)) != NULL) {
                URL_free(r->url);
                ESP_free((signed char *)r);
            }
            while ((r = UTL_dequeue(q)) != NULL)
                UTL_enqueue((int)pspBrowserInstance.imageReq, (signed char *)r);
            OS_thread_mutex_unlock(pspBrowserInstance.mutex);
        }
        break;
      }
    case 10:
      {
        PSPEVFOCUS *fc = ev->data;
        int n;
        char **pp;

        if (pspBrowserInstance.flags & 0x3F0000)
            break;
        if (fc->b == NULL)
            break;
        for (n = 0; ((char **)pspBrowserInstance.unkC8)[n] != NULL; n++) {
            if (strcmp(fc->b, ((char **)pspBrowserInstance.unkC8)[n]) == 0) {
                pp = (char **)ESP_malloc(0xC);
                if (pp == NULL) {
                    pspBrowserInstance.flags |= 0x04000000;
                    break;
                }
                pp[0] = ESP_malloc(strlen(fc->a) + 1);
                if (pp[0] == NULL) {
                    pspBrowserInstance.flags |= 0x04000000;
                    ESP_free((signed char *)pp);
                    break;
                }
                pp[1] = ESP_malloc(strlen(fc->b) + 1);
                if (pp[1] == NULL) {
                    pspBrowserInstance.flags |= 0x04000000;
                    ESP_free(pp[0]);
                    ESP_free((signed char *)pp);
                    break;
                }
                strcpy(pp[0], fc->a);
                strcpy(pp[1], fc->b);
                ((int *)pp)[2] = fc->c;
                if (pspBrowserInstance.unkD0 != NULL) {
                    ESP_free(pspBrowserInstance.unkD0[0]);
                    ESP_free(pspBrowserInstance.unkD0[1]);
                    ESP_free((signed char *)pspBrowserInstance.unkD0);
                }
                pspBrowserInstance.unkD0 = (void **)pp;
                pspBrowserInstance.flags |= 0x10000;
                break;
            }
        }
        break;
      }
    case 18:
        if (pspBrowserInstance.unk0 != 3)
            pspBrowserInstance.flags |= 0x04000000;
        break;    case 25: /* STAND-IN: an event 25 that is ignored (the jump table covers 0..25) */
        break;
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int pspBrowserStrcpyTo(void *arg0, int arg1, void *arg2, int arg3) {
    signed char *var_v0;
    unsigned int temp_v0;

    if ((arg0 != NULL) & (arg1 > 0)) {
        if (arg3 < arg1) {
            memcpy(arg0, arg2, (unsigned int) arg3);
            var_v0 = arg0 + arg3;
        } else {
            temp_v0 = utf8nlen(arg2, arg1 - 1);
            memcpy(arg0, arg2, temp_v0);
            var_v0 = arg0 + temp_v0;
        }
        *var_v0 = 0;
    }
    return arg3;
}

typedef struct {
    unsigned int state : 16;
    unsigned int pad : 8;
    unsigned int b24 : 1;
    unsigned int b25 : 1;
    unsigned int b26 : 1;
    unsigned int b27 : 1;
    unsigned int b28 : 1;
    unsigned int b29 : 1;
    unsigned int b30 : 1;
    unsigned int b31 : 1;
} REPORTBITS;

typedef union {
    int v;
    REPORTBITS b;
} REPORT;


int pspBrowserReportValue(void) {
    unsigned int r;
    int st;

    r = 0;
    st = 0;
    if (pspBrowserInstance.flags & 2) {
        r |= 0x80000000;
    } else {
        r &= ~0x80000000;
    }
    if (pspBrowserInstance.flags & 4) {
        r |= 0x40000000;
    } else {
        r &= ~0x40000000;
    }
    if (pspBrowserInstance.flags & 0x10) {
        r |= 0x20000000;
    } else {
        r &= ~0x20000000;
    }
    if (pspBrowserInstance.flags & 1) {
        r &= ~0x8000000;
    } else {
        r |= 0x8000000;
    }
    if (pspBrowserInstance.flags & 0x20) {
        r |= 0x2000000;
    } else {
        r &= ~0x2000000;
    }
    if (pspBrowserInstance.flags & 0x40) {
        r |= 0x4000000;
    } else {
        r &= ~0x4000000;
    }
    if (pspBrowserInstance.flags & 0x80) {
        r |= 0x1000000;
    } else {
        r &= ~0x1000000;
    }
    if (pspBrowserInstance.flags & 0x04000000) {
        st = 0x19;
    } else if (pspBrowserInstance.flags & 8) {
        st = 0x18;
    } else if (pspBrowserInstance.flags & 0x400) {
        st = 0x11;
    } else if (pspBrowserInstance.flags & 0x800) {
        st = 0x12;
    } else if (pspBrowserInstance.flags & 0x1000) {
        st = 0x13;
    } else if (pspBrowserInstance.flags & 0x2000) {
        st = 0x14;
    } else if (pspBrowserInstance.flags & 0x4000) {
        st = 0x15;
    } else if (pspBrowserInstance.flags & 0x8000) {
        st = 0x16;
    } else if (pspBrowserInstance.flags & 0x100) {
        st = 0x10;
    } else if (pspBrowserInstance.flags & 0x10000) {
        st = 0x20;
    } else if (pspBrowserInstance.flags & 0x20000) {
        st = 0x21;
    } else if (pspBrowserInstance.flags & 0xC0000) {
        st = 0x22;
    } else if (pspBrowserInstance.flags & 0x100000) {
        st = 0x23;
    } else if (pspBrowserInstance.flags & 0x200000) {
        st = 0x24;
    } else if (pspBrowserInstance.flags & 0x01C00000) {
        st = 0x1E;
    } else if (pspBrowserInstance.flags & 0x02000000) {
        st = 0x1F;
    }
    if ((pspBrowserInstance.flags & 0x200)
        && (st == 0 || ((REPORT *)&pspBrowserInstance.unk8)->b.state != st)) {
        st = 0x17;
    }
    return st | (r & 0xFFFF0000);
}

EXTCB *pspBrowserGetExtensionCallback(void *q, char *name) {
    EXTCB *e;

    if (name == NULL || *name == 0) {
        return NULL;
    }
    e = NULL;
    while ((e = UTL_peekqueue(q, e)) != NULL) {
        if (strcmp(e->name, name) == 0) {
            break;
        }
    }
    return e;
}

int pspBrowserDeleteExtensionCallback(void *q, char *name) {
    EXTCB *e;

    if (name == NULL) {
        while ((e = UTL_peekqueue(q, NULL)) != NULL) {
            pspBrowserDeleteExtensionCallback(q, e->name);
        }
        return 0;
    }
    e = pspBrowserGetExtensionCallback(q, name);
    if (e == NULL) {
        return -1;
    }
    UTL_relqueue(q, e);
    ESP_free((signed char *)e->name);
    ESP_free((signed char *)e);
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
char *strcpy(char *d, const char *s);

signed char *pspBrowserNewExtensionCallback(int arg0, signed char *arg1, int arg2) {
    signed char *temp_v0;
    signed char *temp_v0_2;
    signed char *var_v0;
    unsigned int temp_s1;

    temp_s1 = strlen(arg1);
    temp_v0 = ESP_malloc(0x10);
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, int *, 0) = 0;
        M2C_FIELD(temp_v0, int *, 4) = 0;
        M2C_FIELD(temp_v0, signed char **, 8) = NULL;
        M2C_FIELD(temp_v0, int *, 0xC) = arg2;
        temp_v0_2 = ESP_malloc(temp_s1 + 1);
        M2C_FIELD(temp_v0, signed char **, 8) = temp_v0_2;
        if (temp_v0_2 == NULL) {
            ESP_free(temp_v0);
            return NULL;
        }
        strcpy(M2C_FIELD(temp_v0, signed char **, 8), arg1);
        UTL_enqueue(arg0, temp_v0);
        var_v0 = temp_v0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

int pspBrowserBuildInAnchorExtensionCallback(char *name) {
    if (name != NULL) {
        if (strcmp(name, "backward") == 0) {
            if (ESP_hasPreviousHistory() == 0) {
                return -1;
            }
            if (ESP_moveHistory(-1) != 0) {
                return -1;
            }
            return 0;
        }
        if (strcmp(name, "forward") == 0) {
            if (ESP_hasNextHistory() == 0) {
                return -1;
            }
            if (ESP_moveHistory(1) != 0) {
                return -1;
            }
            return 0;
        }
        if (strcmp(name, "reload") == 0) {
            if (ESP_reloadPage(0) != 0) {
                return -1;
            }
            return 0;
        }
    }
    return -1;
}

void pspBrowserExecuteAnchorExtensionCallback(void) {
    PURL *url;
    EXTCB *e;

    OS_thread_mutex_lock(pspBrowserInstance.mutex);
    url = pspBrowserInstance.anchorUrl;
    if (url != NULL) {
        pspBrowserInstance.anchorUrl = NULL;
    }
    OS_thread_mutex_unlock(pspBrowserInstance.mutex);
    if (url == NULL) {
        return;
    }
    if (url->scheme != NULL && strcmp(D_00130214, url->scheme) == 0
        && (e = pspBrowserGetExtensionCallback(pspBrowserInstance.anchorExt, url->host)) != NULL) {
        e->callback((url->path != NULL && *url->path != 0) ? url->path + 1 : NULL,
                    (url->query != NULL && *url->query != 0) ? url->query + 1 : NULL);
    }
    URL_free(url);
}

void pspBrowserExecuteImageExtensionCallback(void) {
    u8 q[8];
    IMGREQ *r;
    EXTCB *e;

    UTL_initqueue(q);
    OS_thread_mutex_lock(pspBrowserInstance.mutex);
    while ((r = UTL_dequeue(pspBrowserInstance.imageReq)) != NULL) {
        UTL_enqueue((int)q, (signed char *)r);
    }
    OS_thread_mutex_unlock(pspBrowserInstance.mutex);
    while ((r = UTL_dequeue(q)) != NULL) {
        if (r->url->scheme != NULL && strcmp(D_00130214, r->url->scheme) == 0
            && (e = pspBrowserGetExtensionCallback(pspBrowserInstance.imageExt, r->url->host)) != NULL) {
            e->callback((r->url->path != NULL && *r->url->path != 0) ? r->url->path + 1 : NULL,
                        (r->url->query != NULL && *r->url->query != 0) ? r->url->query + 1 : NULL,
                        &r->data);
        }
        URL_free(r->url);
        ESP_free((signed char *)r);
    }
}

int pspBrowserInit(PSPBROWSER_INI *ini)
{
    ZWINDINIT zi;
    int mask = 0x27000000; /* a variable: the constant must be the first AND operand */
    int rgb[4];
    char *mime[4];
    int r;
    char *ua;
    int len;
    int n;
    int i;
    char **list;
    char *p;

    if (pspBrowserInstance.unk0 != 0)
        return -1;
    zi.image = ini->image;
    zi.width = ini->imageWidth;
    zi.height = ini->imageHeight;
    zi.unkC = ini->browserWidth;
    zi.unk10 = ini->browserHeight;
    zi.unk14 = ini->mode & mask;
    zi.fontSize = ini->fontSize;
    zi.font[0] = (int)ini->character0;
    zi.font[1] = (int)ini->character1;
    zi.font[2] = (int)ini->character2;
    zi.font[3] = (int)ini->character3;
    r = zWindInit(&zi);
    if (r != 0)
        return r == -3 ? -2 : -1;
    if (ESP_initCore(ini->memBrowser, ini->memBrowserSize) != 0)
        return -1;
    if (ESP_initCookie(ini->memCookie, ini->memCookieSize, ini->mode & 1) != 0)
        return -3;
    if (ESP_setThreadPriority(ini->thread) != 0)
        return -1;
    if (ESP_setEnabledInputDevice((ini->mode & 0x20000000) == 0) != 0)
        return -1;
    if (ESP_setUnitId(ini->uid) != 0)
        return -1;
    if (ESP_setBgColor(ini->backcolor != NULL ? ini->backcolor : "#FFFFFF") != 0)
        return -1;
    if (ESP_setHomePageURL(ini->homeURL != NULL ? ini->homeURL : "file://host0:/www/index.html") != 0)
        return -1;
    ua = (char *)ESP_malloc(strlen(ini->userAgent != NULL ? ini->userAgent : D_00130210) + 21);
    if (ua == NULL)
        return -1;
    sprintf(ua, "%s%s", "SCE PSP BROWSER 0100", ini->userAgent);
    r = ESP_setUserAgent(ua);
    ESP_free((signed char *)ua);
    if (r != 0)
        return -1;
    if (ESP_setCacheSize(ini->memCashSize < 0 ? 0 : ini->memCashSize) != 0)
        return -1;
    pspBrowserInstance.ini = *ini;
    esp_colorValueToRGB(rgb, esp_colorNameToValue(ini->backcolor != NULL ? ini->backcolor : "#FFFFFF"));
    pspBrowserInstance.widget = GUI_createPanel(0);
    if (pspBrowserInstance.widget == 0)
        return -1;
    if ((r = GUI_Component_setLocation(pspBrowserInstance.widget, 0, 0)) < 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        return -1;
    }
    if ((r = GUI_Component_setSize(pspBrowserInstance.widget, ini->browserWidth, ini->browserHeight)) < 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        return -1;
    }
    if ((r = GUI_Component_setColor((GUIWIDGET *)pspBrowserInstance.widget, rgb, rgb)) < 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        return -1;
    }
    if ((r = GUI_Component_setVisible(pspBrowserInstance.widget)) < 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        return -1;
    }
    if ((r = GUI_Component_requestFocus(pspBrowserInstance.widget, 1)) < 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        return -1;
    }
    pspBrowserInstance.mutex = OS_thread_mutex_create();
    if (pspBrowserInstance.mutex == 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        return -1;
    }
    OS_thread_mutex_init(pspBrowserInstance.mutex, 0);
    pspBrowserInstance.anchorUrl = NULL;
    UTL_initqueue(pspBrowserInstance.anchorExt);
    UTL_initqueue(pspBrowserInstance.imageReq);
    UTL_initqueue(pspBrowserInstance.imageExt);
    if (pspBrowserNewExtensionCallback((int)pspBrowserInstance.anchorExt, (signed char *)"psp", (int)pspBrowserBuildInAnchorExtensionCallback) == NULL) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        OS_thread_mutex_destroy(pspBrowserInstance.mutex);
        pspBrowserInstance.mutex = 0;
        return -1;
    }
    n = 0;
    if (ini->mimetype0 != NULL && *(char *)ini->mimetype0 != 0)
        mime[n++] = ini->mimetype0;
    if (ini->mimetype1 != NULL && *(char *)ini->mimetype1 != 0)
        mime[n++] = ini->mimetype1;
    if (ini->mimetype2 != NULL && *(char *)ini->mimetype2 != 0)
        mime[n++] = ini->mimetype2;
    if (ini->mimetype3 != NULL && *(char *)ini->mimetype3 != 0)
        mime[n++] = ini->mimetype3;
    len = 4;
    for (i = 0; i < n; i++)
        len += strlen(mime[i]) + 5;
    list = (char **)ESP_malloc(len);
    if (list == NULL) {
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        OS_thread_mutex_destroy(pspBrowserInstance.mutex);
        pspBrowserInstance.mutex = 0;
        return -1;
    }
    p = (char *)&list[n + 1];
    for (i = 0; i < n; i++) {
        strcpy(p, mime[i]);
        list[i] = p;
        p += strlen(p) + 1;
    }
    list[i] = NULL;
    pspBrowserInstance.unkC8 = list;
    pspBrowserInstance.unkCC = 0;
    pspBrowserInstance.unkD0 = NULL;
    pspBrowserInstance.unk98 = NULL;
    pspBrowserInstance.focusCallback = NULL;
    pspBrowserInstance.unkA0 = 0;
    pspBrowserInstance.unloadCallback = NULL;
    pspBrowserInstance.unk0 = 1;
    pspBrowserInstance.flags = 1;
    if (ini->mode & 0x20000000)
        pspBrowserInstance.flags |= 0x10;
    else
        pspBrowserInstance.flags &= ~0x10;
    if (ini->mode & 0x2000000)
        pspBrowserInstance.flags |= 0x20;
    else
        pspBrowserInstance.flags &= ~0x20;
    if (ini->mode & 0x4000000)
        pspBrowserInstance.flags |= 0x40;
    else
        pspBrowserInstance.flags &= ~0x40;
    if (ini->mode & 0x1000000)
        pspBrowserInstance.flags |= 0x80;
    else
        pspBrowserInstance.flags &= ~0x80;
    pspBrowserInstance.unk7C = 0;
    pspBrowserInstance.unk80 = 0;
    pspBrowserInstance.unk84 = ini->browserWidth;
    pspBrowserInstance.unk88 = ini->browserHeight;
    if ((r = ESP_startCore(pspBrowserInstance.widget, pspBrowserEventCallback)) != 0) {
        pspBrowserInstance.unk0 = 0;
        pspBrowserInstance.flags &= ~1;
        ESP_free(pspBrowserInstance.unkC8);
        pspBrowserInstance.unkC8 = NULL;
        pspBrowserDeleteExtensionCallback(pspBrowserInstance.anchorExt, NULL);
        GUI_Component_remove(pspBrowserInstance.widget);
        pspBrowserInstance.widget = 0;
        OS_thread_mutex_destroy(pspBrowserInstance.mutex);
        pspBrowserInstance.mutex = 0;
        return -1;
    }
    return 0;
}

int ESP_destroyCore();
int GUI_Component_remove();
int zWindExit();
void OS_thread_mutex_destroy();

int pspBrowserExit(void) {
    void **p;
    IMGREQ *r;
    int r2;

    if (pspBrowserInstance.unk0 == 0) {
        return -1;
    }
    if (pspBrowserInstance.unk10 != NULL) {
        ESP_free(pspBrowserInstance.unk10);
        pspBrowserInstance.unk10 = NULL;
    }
    if (pspBrowserInstance.unk94 != NULL) {
        ESP_free(pspBrowserInstance.unk94);
        pspBrowserInstance.unk94 = NULL;
    }
    for (p = (void **)pspBrowserInstance.unkA8; p != NULL; p = (void **)pspBrowserInstance.unkA8) {
        pspBrowserInstance.unkA8 = (int)*p;
        ESP_free((signed char *)p);
    }
    if (pspBrowserInstance.unk14 != NULL) {
        ESP_free(pspBrowserInstance.unk14);
        pspBrowserInstance.unk14 = NULL;
    }
    if (pspBrowserInstance.anchorUrl != NULL) {
        URL_free(pspBrowserInstance.anchorUrl);
        pspBrowserInstance.anchorUrl = NULL;
    }
    pspBrowserDeleteExtensionCallback(pspBrowserInstance.anchorExt, NULL);
    while ((r = UTL_dequeue(pspBrowserInstance.imageReq)) != NULL) {
        URL_free(r->url);
        ESP_free((signed char *)r);
    }
    pspBrowserDeleteExtensionCallback(pspBrowserInstance.imageExt, NULL);
    if (pspBrowserInstance.unkC8 != NULL) {
        ESP_free(pspBrowserInstance.unkC8);
        pspBrowserInstance.unkC8 = NULL;
    }
    if (pspBrowserInstance.unkD0 != NULL) {
        ESP_free(pspBrowserInstance.unkD0[0]);
        ESP_free(pspBrowserInstance.unkD0[1]);
        ESP_free((signed char *)pspBrowserInstance.unkD0);
        pspBrowserInstance.unkD0 = NULL;
    }
    if (pspBrowserInstance.unk98 != NULL) {
        ESP_free(pspBrowserInstance.unk98);
        pspBrowserInstance.unk98 = NULL;
    }
    pspBrowserInstance.focusCallback = NULL;
    pspBrowserInstance.unkA0 = 0;
    pspBrowserInstance.unloadCallback = NULL;
    OS_thread_mutex_destroy(pspBrowserInstance.mutex);
    pspBrowserInstance.mutex = 0;
    ESP_destroyCore();
    if (pspBrowserInstance.widget != 0) {
        GUI_Component_remove(pspBrowserInstance.widget);
    }
    r2 = zWindExit();
    pspBrowserInstance.unk0 = 0;
    if (r2 != 0) {
        return -1;
    }
    return 0;
}

typedef struct {
    char *a;
    char *b;
} FOCUSREQ;

int pspBrowserInit(PSPBROWSER_INI *ini);
int pspBrowserSetState(int state, void *arg);
int zWindExec(PSPBROWSER_INPUT *in);
int sceNetApDialogDummyGetState(int *state);
int pspBrowserReportValue(void);
void pspBrowserExecuteAnchorExtensionCallback(void);
void pspBrowserExecuteImageExtensionCallback(void);

int pspBrowserExec(PSPBROWSER_INPUT *in) {
    PSPBROWSER_INPUT buf;
    PSPBROWSER_INPUT *p;
    void *url;
    int r;
    FOCUSREQ *f;
    int st;

    p = NULL;
    if (pspBrowserInstance.unk0 == 0) {
        return 0x08000000;
    }
    if (pspBrowserInstance.unk0 == 4) {
        url = pspBrowserInstance.unk14;
        if (url == NULL) {
            url = pspBrowserInstance.ini.homeURL;
        }
        pspBrowserInstance.ini.mode |= 1;
        pspBrowserExit();
        pspBrowserInit(&pspBrowserInstance.ini);
        pspBrowserSetState(0x18, url);
    }
    if (in != NULL && *(u16 *)&pspBrowserInstance.unk8 == 0) {
        buf = *in;
        p = &buf;
    }
    r = zWindExec(p);
    if (r == 1) {
        pspBrowserInstance.flags |= 0x200;
    } else if (r != 0) {
        pspBrowserInstance.flags |= 0x04000000;
    }
    pspBrowserExecuteAnchorExtensionCallback();
    pspBrowserExecuteImageExtensionCallback();
    OS_thread_mutex_lock(pspBrowserInstance.mutex);
    f = pspBrowserInstance.unk98;
    if (f != NULL) {
        pspBrowserInstance.unk98 = NULL;
    }
    OS_thread_mutex_unlock(pspBrowserInstance.mutex);
    if (f != NULL) {
        if (pspBrowserInstance.focusCallback != NULL) {
            pspBrowserInstance.focusCallback(f->a, f->b);
        }
        ESP_free((signed char *)f);
    }
    if (pspBrowserInstance.unkA0 != 0) {
        pspBrowserInstance.unkA0 = 0;
        if (pspBrowserInstance.unloadCallback != NULL) {
            pspBrowserInstance.unloadCallback();
        }
    }
    if (sceNetApDialogDummyGetState(&st) == 0 && st == 2) {
        pspBrowserInstance.flags |= 2;
    } else {
        pspBrowserInstance.flags &= ~2;
    }
    pspBrowserInstance.unk8 = pspBrowserReportValue();
    return pspBrowserInstance.unk8;
}

int pspBrowserSetState(int state, void *param)
{
    int rgb[4];
    char **arg;
    PSPDLGREQ *d;
    char *p1;
    char *p2;
    char *q1;
    char *q2;
    int r;
    char *url;
    char *s;
    PSPBROWSER_INSTANCE *b;
    PSPDLGREQ *next;
    char *color;
    char **a19;
    char **a20;

    if (pspBrowserInstance.unk0 == 0)
        return -5;
    switch (state) {
    case 0x18:
        url = param;
        if (url == NULL)
            return -1;
        if (pspBrowserInstance.unk0 == 1) {
            if (pspBrowserInstance.unk10 != NULL)
                ESP_free(pspBrowserInstance.unk10);
            pspBrowserInstance.unk10 = ESP_malloc(strlen(url) + 1);
            if (pspBrowserInstance.unk10 == NULL)
                return -1;
            strcpy(pspBrowserInstance.unk10, url);
            break;
        }
        r = ESP_loadPage(url, 0, 0, 0);
        goto check;
    case 2:
        if (ESP_hasPreviousHistory() == 0)
            return -1;
        r = ESP_moveHistory(-1);
        goto check;
    case 3:
        if (ESP_hasNextHistory() == 0)
            return -1;
        r = ESP_moveHistory(1);
        goto check;
    case 4:
        r = ESP_reloadPage(0);
        goto check;
    case 1:
        if (pspBrowserInstance.flags & 0x400000) {
            pspBrowserInstance.flags = (pspBrowserInstance.flags | 0x1000000) & ~0x400000;
            goto ok;
        }
        if (pspBrowserInstance.flags & 0x800000) {
            if (pspBrowserInstance.flags & 4)
                pspBrowserInstance.flags |= 0x1000000;
            pspBrowserInstance.flags &= ~0x800000;
        }
        r = ESP_abortLoading();
        goto done;
    case -1:
        if (pspBrowserInstance.unk0 == 1) {
            pspBrowserInstance.unk0 = 5;
            break;
        }
        r = ESP_terminateCore();
check:
        if (r != 0)
            return -1;
        pspBrowserInstance.flags &= ~8;
        break;
    case 9:
        d = param;
        if (d == NULL)
            return -1;
        if (ESP_setBgColor((char *)d) != 0)
            return -1;
        esp_colorValueToRGB(rgb, esp_colorNameToValue((char *)d));
        if (GUI_Component_setColor((GUIWIDGET *)pspBrowserInstance.widget, rgb, rgb) < 0)
            return -1;
        r = ESP_reloadPage(1);
        goto done;
    case 11:
        s = param;
        if (s == NULL)
            return -1;
        r = ESP_setUnitId(s);
        goto done;
    case 12:
        s = param;
        if (s == NULL)
            return -1;
        r = zWindImageSet(s);
        goto done;
    case 23:
        if (zWindUpdate() != 0)
            return -1;
        pspBrowserInstance.flags &= ~0x200;
        break;
    case 16:
        s = param;
        if (!(pspBrowserInstance.flags & 0x100))
            return -1;
        if (ESP_setInputData(s) != 0)
            return -1;
        pspBrowserInstance.flags &= ~0x100;
        break;
    case 17:
        d = (PSPDLGREQ *)pspBrowserInstance.unkA8;
        if (d == NULL)
            return -1;
        if (d->type != 0x400)
            return -1;
        if (!(pspBrowserInstance.flags & 0x400))
            return -1;
        d->ok = 1;
        goto reply;
    case 18:
        s = param;
        if (s == NULL)
            return -1;
        d = (PSPDLGREQ *)pspBrowserInstance.unkA8;
        if (d == NULL)
            return -1;
        if (d->type != 0x800)
            return -1;
        if (!(pspBrowserInstance.flags & 0x800))
            return -1;
        d->ok = *(int *)s == 0;
        goto reply;
    case 19:
        a19 = param;
        if (a19 == NULL)
            return -1;
        d = (PSPDLGREQ *)pspBrowserInstance.unkA8;
        if (d == NULL)
            return -1;
        if (d->type != 0x1000)
            return -1;
        if (!(pspBrowserInstance.flags & 0x1000))
            return -1;
        d->ok = a19[1] == NULL;
        if (d->ok == 1) {
            p1 = (char *)ESP_malloc(a19[0] != NULL ? strlen(a19[0]) + 1 : 1);
            if (p1 != NULL) {
                strcpy(p1, a19[0] != NULL ? a19[0] : D_00130210);
                d->s1 = p1;
            }
        }
        goto reply;
    case 20:
        a20 = param;
        if (a20 == NULL)
            return -1;
        d = (PSPDLGREQ *)pspBrowserInstance.unkA8;
        if (d == NULL)
            return -1;
        if (d->type != 0x2000)
            return -1;
        if (!(pspBrowserInstance.flags & 0x2000))
            return -1;
        d->ok = a20[2] == NULL;
        if (d->ok == 1) {
            q1 = (char *)ESP_malloc(a20[0] != NULL ? strlen(a20[0]) + 1 : 1);
            q2 = (char *)ESP_malloc(a20[1] != NULL ? strlen(a20[1]) + 1 : 1);
            if (q1 != NULL) {
                strcpy(q1, a20[0] != NULL ? a20[0] : D_00130210);
                d->s1 = q1;
            }
            if (q2 != NULL) {
                strcpy(q2, a20[1] != NULL ? a20[1] : D_00130210);
                d->s2 = q2;
            }
        }
        goto reply;
    case 21:
        d = (PSPDLGREQ *)pspBrowserInstance.unkA8;
        if (d == NULL)
            return -1;
        if (d->type != 0x4000)
            return -1;
        if (!(pspBrowserInstance.flags & 0x4000))
            return -1;
        d->ok = 1;
        goto reply;
    case 22:
        s = param;
        if (s == NULL)
            return -1;
        d = (PSPDLGREQ *)pspBrowserInstance.unkA8;
        if (d == NULL)
            return -1;
        if (d->type != 0x8000)
            return -1;
        if (!(pspBrowserInstance.flags & 0x8000))
            return -1;
        d->ok = *(int *)s == 0;
reply:
        pspBrowserInstance.unkA8 = (int)d->next;
        if (pspBrowserInstance.unkA8 != 0)
            pspBrowserInstance.flags |= ((PSPDLGREQ *)pspBrowserInstance.unkA8)->type;
        pspBrowserInstance.flags &= ~d->type;
        r = ESP_setModelessDialogReply(d->msg, &d->ok);
        ESP_free((signed char *)d);
        goto done;
    case 32:
        if (!(pspBrowserInstance.flags & 0x10000))
            return -1;
        pspBrowserInstance.flags = (pspBrowserInstance.flags | 0x20000) & ~0x10000;
        break;
    case 33:
        arg = param;
        if (arg == NULL)
            return -1;
        if (pspBrowserInstance.flags & 4)
            return -1;
        if (pspBrowserInstance.flags & 0x3C0000)
            return -1;
        if (ESP_downloadURL(arg[0], arg[1]) != 0)
            return -1;
        pspBrowserInstance.flags = (pspBrowserInstance.flags | 0x40000) & ~0x30000;
        pspBrowserInstance.flags &= ~8;
        break;
    case 34:
        if (!(pspBrowserInstance.flags & 0x70000))
            return -1;
        pspBrowserInstance.flags &= ~0x30000;
        if (pspBrowserInstance.flags & 0x40000) {
            if (ESP_abortLoading() != 0)
                return -1;
            pspBrowserInstance.flags = (pspBrowserInstance.flags | 0x80000) & ~0x40000;
            break;
        }
        if (pspBrowserInstance.unkD0 == NULL)
            break;
        ESP_free(pspBrowserInstance.unkD0[0]);
        ESP_free(pspBrowserInstance.unkD0[1]);
        ESP_free((signed char *)pspBrowserInstance.unkD0);
        pspBrowserInstance.unkD0 = NULL;
        break;
    case 35:
        if (!(pspBrowserInstance.flags & 0x300000))
            return -1;
        pspBrowserInstance.flags &= ~0x3F0000;
        if (pspBrowserInstance.unkD0 == NULL)
            break;
        ESP_free(pspBrowserInstance.unkD0[0]);
        ESP_free(pspBrowserInstance.unkD0[1]);
        ESP_free((signed char *)pspBrowserInstance.unkD0);
        pspBrowserInstance.unkD0 = NULL;
        break;
    case 36:
        if (!(pspBrowserInstance.flags & 0x200000))
            return -1;
        pspBrowserInstance.flags &= ~0x3F0000;
        if (pspBrowserInstance.unkD0 == NULL)
            break;
        ESP_free(pspBrowserInstance.unkD0[0]);
        ESP_free(pspBrowserInstance.unkD0[1]);
        ESP_free((signed char *)pspBrowserInstance.unkD0);
        pspBrowserInstance.unkD0 = NULL;
        break;
    case 30:
        arg = param;
        if (arg == NULL)
            return -1;
        if (pspBrowserInstance.flags & 4)
            return -1;
        if (pspBrowserInstance.flags & 0x3C00000)
            return -1;
        if (ESP_submitForm(arg[0], arg[1], arg[2]) != 0)
            return -1;
        pspBrowserInstance.flags = (pspBrowserInstance.flags | 0x400000) & ~8;
        break;
    case 31:
        if (!(pspBrowserInstance.flags & 0x2000000))
            return -1;
        pspBrowserInstance.flags &= ~0x3C00000;
        break;
    case 10:
        arg = param;
        if (arg == NULL)
            return -1;
        r = zWindLocateSet((int)arg[0], (int)arg[1]);
done:
        if (r != 0)
            return -1;
        break;
    case 25:
        if (!(pspBrowserInstance.flags & 0x4000000))
            return -1;
        if (ESP_terminateCore() != 0)
            return -1;
        pspBrowserInstance.unk0 = 3;
        pspBrowserInstance.flags &= ~0x4000000;
        break;
    default:
        return -1;
    }
ok:
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/pspBrowser", pspBrowserGetState);

int pspBrowserAddAnchor(char *name, PSPBROWSER_ANCHOR_CALLBACK callback) {
    if (pspBrowserInstance.unk0 == 0) {
        return -5;
    }
    if (name == NULL || *name == 0 || callback == 0) {
        return -1;
    }
    if (pspBrowserGetExtensionCallback(D_0025B0DC, name) != NULL) {
        return -1;
    }
    if (pspBrowserNewExtensionCallback((int)D_0025B0DC, (signed char *)name, (int)callback) != NULL) {
        return 0;
    }
    pspBrowserInstance.flags |= 0x4000000;
    return -1;
}

int pspBrowserAddImage(char *name, int callback) {
    if (pspBrowserInstance.unk0 == 0) {
        return -5;
    }
    if (name == NULL || *name == 0 || callback == 0) {
        return -1;
    }
    if (pspBrowserGetExtensionCallback(D_0025B0EC, name) != NULL) {
        return -1;
    }
    if (pspBrowserNewExtensionCallback((int)D_0025B0EC, (signed char *)name, (int)callback) != NULL) {
        return 0;
    }
    pspBrowserInstance.flags |= 0x4000000;
    return -1;
}

int pspBrowserSetFocusCallback(PSPBROWSER_FOCUS_CALLBACK callback) {
    if (pspBrowserInstance.unk0 == 0) {
        return -5;
    }
    if (pspBrowserInstance.focusCallback != NULL) {
        return -1;
    }
    if (zWindSetSetFocusCallback(callback) != 0) {
        return -1;
    }
    pspBrowserInstance.focusCallback = callback;
    return 0;
}

int pspBrowserUnloadCallback(PSPBROWSER_UNLOAD_CALLBACK callback) {
    if (pspBrowserInstance.unk0 == 0) {
        return -5;
    }
    if (pspBrowserInstance.unloadCallback != NULL) {
        return -1;
    }
    pspBrowserInstance.unloadCallback = callback;
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void pspBrowserSjisToUtf8(void) {
    sjisToUtf8();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int pspBrowserSjisToUcs2(void) {
    return sjisToUcs2() * 2;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void pspBrowserUtf8ToSjis(void) {
    utf8ToSjis();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int pspBrowserUtf8ToUcs2(void) {
    return utf8ToUcs2() * 2;
}

int pspBrowserUcs2ToSjis(char *dst, u16 *src, int size) {
    return ucs2ToSjis(dst, src, size / 2);
}

int pspBrowserUcs2ToUtf8(char *dst, u16 *src, int size) {
    return ucs2ToUtf8(dst, src, size / 2);
}

void pspBrowserFontSetImage(void *image, int width, int height) {
    zWindSetFontClip(image);
    _i_pspBrowserFontState = 0;
    if (width != 0) {
        if (height != 0) {
            _i_pspBrowserFontState = 1;
        }
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void pspBrowserFontClip(void) {
    if (_i_pspBrowserFontState != 0) {
        zWindDrawClipSet();
    }
}

void pspBrowserFontPut(int x, int y, char *str, int len, int color) {
    if (_i_pspBrowserFontState) {
        zWindFontDraw(0, x, y, str, (s16)color, len);
    }
}

void pspBrowserFontPutSJ(int x, int y, char *str, int len, int color) {
    if (_i_pspBrowserFontState) {
        zWindFontDrawSJ(0, x, y, str, (s16)color, len);
    }
}

void null_callback(void) {
}


void zWindPartsSet(int size);
void zWindFontSet(int type, short w, short h, short bpp, int f0, int f1, int f2, int f3);
int GuigraphicsInit(void);
int GuipixmapInit(void);
int GuifontInit(void);

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/pspBrowser", zWindInit);

int zWindExit(void) {
    if (_i_windsystemOn == 0) {
        puts("[X1]zWindExit");
        return -1;
    }
    _i_windsystemOn = 0;
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/pspBrowser", zWindExec);

int zWindMouseOk(GUIWIDGET *w, int x, int y) {
    int l;
    int t;
    int r;
    int b;

    if (w == NULL) {
        return 0;
    }
    if (w->type != 1) {
        return -1;
    }
    l = w->unk36;
    t = w->unk38;
    r = l + w->w;
    b = t + w->h;
    if (x < l) {
        return -1;
    }
    if (r < x) {
        return -1;
    }
    if (y < t) {
        return -1;
    }
    if (b < y) {
        return -1;
    }
    return 0;
}

GUIWIDGET *zWindExecK(GUIWIDGET *w, int x, int y) {
    GUIWIDGET *r;
    int x0;
    int y0;
    int x1;
    int y1;

    if (w == NULL) {
        return NULL;
    }
    if (w->type != 1) {
        return NULL;
    }
    x0 = w->unk36;
    y0 = w->unk38;
    x1 = x0 + w->w;
    y1 = y0 + w->h;
    switch (w->flags & 0xF) {
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
        if (!(w->flags & 0x40000000) && (x >= x0 & x < x1) && (y >= y0 & y < y1)) {
            r = zWindExecK(w->child, x, y);
            if (r == NULL) {
                return w;
            }
            return r;
        }
        break;
    default:
        r = zWindExecK(w->child, x, y);
        if (r != NULL) {
            return r;
        }
        break;
    }
    return zWindExecK(w->next, x, y);
}

int zWindUpdate(void) {
    s_windsystem_data.flags &= ~2;
    return 0;
}

int zWindImageSet(void *dst) {
    memcpy(dst, s_windsystem_init.image, s_windsystem_init.width * s_windsystem_init.height * 2);
    s_windsystem_init.image = dst;
    return 0;
}
