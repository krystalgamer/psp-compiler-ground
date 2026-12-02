/* cflags: -O1 */
#include "common.h"
#include "iom_global.h"
#include "m2c_macros.h"
extern int IOM_CONFIG[12];
extern int (*D_0013F290[])(void *msg, void *data);
void UTL_initqueue(M2C_UNK *);                   /* extern */
int http_attach(M2C_UNK, int);                      /* extern */
int http_detach();                                  /* extern */
M2C_UNK iom_sendMsg(int, int);                      /* extern */
M2C_UNK iom_setCache(int, int);                     /* extern */
M2C_UNK iom_setCookie2(void *);                     /* extern */
void *UTL_dequeue(M2C_UNK *);                       /* extern */
int UTL_mfiledelete(int);                           /* extern */
M2C_UNK http_delete(int);                           /* extern */
int iom_addHttpCtx(void *);                         /* extern */
M2C_UNK iom_sendRequestFailed(void *, int);         /* extern */

M2C_UNK iom_evGetMethod();                          /* extern */


char *iom_malloc(int size);
char *strcpy(char *, const char *);
unsigned int strlen(const char *);
char *http_getresponseheader_SetCookie(int h, int i);
int iom_setCookie(char *url, char *cookie, int flag);
extern int G_sendflag;
typedef struct { int x0; int x4; void *msg; } HQE;
void *UTL_peekqueue(void *q, void *e);
void UTL_relqueue(void *q, void *e);
void *iom_freeMsg(void *msg);
int iom_mfree(void *p);
void *iom_newMsg(void *);
void UTL_enqueue(void *q, void *e);
extern char D_0013F38C[];
int sprintf(char *, const char *, ...);
typedef struct { int len0; char *s0; int len1; char *s1; int len2; char *s2; } HCBD;
typedef struct { void *f; int pos; int size; int xC; int x10; int x14; int x18[2]; } LFILE;
extern char D_0013F3AC[];
extern char D_0013F3B4[];
extern char D_0013F3BC[];
int strncasecmp(const char *a, const char *b, unsigned int n);
char *iom_strnmcat(char *dst, int n, ...);
int iom_accessLocalfile(char *url, int a, LFILE *lf);
int iom_sendContent(void *msg, int a1, void *mf, int len);
int iom_sendRequestComplete(void *msg);
int iom_translateMsg(void *msg);
int iom_sendReceiveStatus(void *a, int b, int c, int d);
int iom_saveFilesave(void *a, int b, void *ctx, LFILE *src, int half);
typedef struct { void *f; int pos; int size; int expires; int lastmod; int isText; } MFPOS;
typedef struct { int state; int x4; int h; int id; int x10; void *msg; MFPOS mf; unsigned int t; int redirects; } HTTPCTX;
typedef struct { u8 x0[0x40]; int written; } FSAVE;
typedef struct { int x0; int x4; int x8; int type; int x10[4]; FSAVE *fs; } HMSG;
typedef struct { int tv_sec; int tv_nsec; } TSPEC;
int http_getresponsebody(int h, void *buf, int len);
int http_shutdown(int h, int how);
int iom_addFilesave(FSAVE *fs, void *buf, int len);
int iom_closeFilesave(FSAVE *fs);
int iom_removeFilesave(FSAVE *fs);
int iom_tellsizeFilesave(FSAVE *fs, int *size);
int iom_tmp2realFilesave(FSAVE *fs);
int UTL_mfilewrite(void *f, void *buf, int len);
int UTL_mfilesize(void *f);
int UTL_mfilepos(void *f);
int OS_clock_gettime(int clk, TSPEC *ts);
int iom_httpToLocalError(int e);
int http_setrequestheader(int h, char *name, char *value);
int http_setproxyheader(int h, char *name, char *value);
int http_setuser(int h, char *user, char *pass);
int http_setproxy(int h, char *host, int port, char *user, char *pass);
int http_setrequestheader_UserAgent(int h, char *s);
int http_setproxyheader_UserAgent(int h, char *s);
int http_setrequestheader_Date(int h, char *s);
int http_setrequestheader_Connection(int h, char *s);
int http_setrequestheader_Accept(int h, char *s);
int http_setrequestheader_AcceptEncoding(int h, char *s);
int http_setrequestheader_IfModifiedSince(int h, char *s);
int http_setrequestheader_Cookie(int h, char *s);
int http_setproxyheader_ProxyConnection(int h, char *s);
char *iom_preferenceUserAgent(void);
char *iom_preferenceUnitId(void);
int iom_preferenceHttpVersion(void);
int iom_preferenceProxy(void *px);
char *iom_time2str(int t);
char *iom_getCookie(char *url);
int strcasecmp(const char *a, const char *b);
extern char D_0013F2C0[];
extern char D_0013F390[];
typedef struct { char *start; char *end; } STRWORD;
STRWORD UTL_strword(char *s, char *delim, char *stop);
int http_state(int h);
int http_getresponsestatus(int h, int a);
char *http_getresponseheader(int h, char *name, int i);
char *http_getresponseallheader(int h);
char *http_getresponseheader_ContentLength(int h);
char *http_getresponseheader_LastModified(int h);
char *http_getresponseheader_Expires(int h);
char *http_getresponseheader_Pragma(int h);
char *http_getresponseheader_CacheControl(int h);
char *http_getresponseheader_ContentType(int h);
int iom_str2time(char *s);
int CLIB_time(int *t);
int atoi(const char *s);
int iom_location(void *m, void *ctx, char *loc);
int iom_createFilesave(FSAVE *fs);
void *UTL_mfilecreate(int size);
extern char htlib_cstrLOCATION[];
extern char D_0013F2E4[];
extern char D_0013F2E8[];
extern char D_0013F2F0[];
extern char D_0013F2F4[];
extern char D_0013F2F8[];
INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F290);

int iom_evHttpCtx(void *msg) {
    void *d = M2C_FIELD(msg, void **, 0x20);
    return D_0013F290[*(int *)d](msg, d);
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int iom_attachHttpCtx(void) {
    UTL_initqueue(&iom.httpQueue);
    return (((int) ~http_attach(0x320, IOM_CONFIG[11]) >> 0x1F) & 0x12C) - 0x12C;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int iom_detachHttpCtx(void) {
    return (((int) ~http_detach() >> 0x1F) & 0x12C) - 0x12C;
}

int iom_addHttpCtx(void *msg) {
    HQE *e;
    HCTXE *c;
    int i;
    void *m;
    HQE *q;
    int t;

    t = M2C_FIELD(msg, int *, 4);
    if (t == 2 || t == 4) {
        for (e = UTL_peekqueue(&iom.httpQueue, NULL); e != NULL; e = UTL_peekqueue(&iom.httpQueue, e)) {
            if (M2C_FIELD(msg, int *, 4) == M2C_FIELD(e->msg, int *, 4) && M2C_FIELD(msg, int *, 8) == M2C_FIELD(e->msg, int *, 8))
                return -0x12E;
        }
        for (i = 0; i < 1; i++) {
            c = &iom.ctx[i];
            if (c->state != 0 && c->state != 6) {
                if (M2C_FIELD(msg, int *, 4) == M2C_FIELD(c->msg, int *, 4) && M2C_FIELD(msg, int *, 8) == M2C_FIELD(c->msg, int *, 8))
                    return -0x12E;
            }
        }
    }
    for (i = 0; i < 1; i++) {
        if (iom.ctx[i].state == 0) {
            if (iom.x100 != 0)
                return -0x133;
            m = iom_newMsg(NULL);
            if (m == NULL)
                return -0x12D;
            iom.ctx[i].state = 1;
            iom.ctx[i].msg = msg;
            iom.ctx[i].x18[7] = 0;
            M2C_FIELD(m, int *, 0x10) = 0x12;
            M2C_FIELD(m, void **, 0x20) = &iom.ctx[i];
            iom_sendMsg((int)m, iom.mq);
            break;
        }
    }
    if (i < 1)
        goto end;
    m = iom_malloc(0xC);
    if (m == NULL)
        return -0x12D;
    ((HQE *)m)->msg = msg;
    UTL_enqueue(&iom.httpQueue, m);
end:
    return 0;
}

void iom_stopHttpCtx(void *msg) {
    HQE *e;
    HQE *n;
    HCTXE *c;
    int i;

    for (e = UTL_peekqueue(&iom.httpQueue, NULL); e != NULL; e = n) {
        n = UTL_peekqueue(&iom.httpQueue, e);
        if (msg == NULL || (M2C_FIELD(msg, int *, 4) == M2C_FIELD(e->msg, int *, 4) && (M2C_FIELD(msg, int *, 0x14) == 0 || (M2C_FIELD(msg, int *, 0x14) == 1 && M2C_FIELD(msg, int *, 8) == M2C_FIELD(e->msg, int *, 8))))) {
            UTL_relqueue(&iom.httpQueue, e);
            iom_sendRequestFailed(e->msg, -0x133);
            e->msg = iom_freeMsg(e->msg);
            iom_mfree(e);
        }
    }
    for (i = 0; i < 1; i++) {
        c = &iom.ctx[i];
        if (c->state != 0 && c->state != 6) {
            if (msg == NULL || (M2C_FIELD(msg, int *, 4) == M2C_FIELD(c->msg, int *, 4) && (M2C_FIELD(msg, int *, 0x14) == 0 || (M2C_FIELD(msg, int *, 0x14) == 1 && M2C_FIELD(msg, int *, 8) == M2C_FIELD(c->msg, int *, 8))))) {
                iom_sendRequestFailed(c->msg, -0x133);
                c->state = 6;
            }
        }
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int iom_freeStateHttpCtx(void *arg0) {
    M2C_FIELD(arg0, int *, 0x20) = 0;
    iom_freeMsg(arg0);
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", iom_initStateHttpCtx);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F2C0);

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", iom_setupStateHttpCtx);

int iom_connectingStateHttpCtx(int msg, HTTPCTX *ctx) {
    STRWORD w;
    HMSG *m;
    MFPOS *mf;
    int st;
    int r;
    int n;
    char *loc;
    char *hdr;
    char *p;
    static const char nocache[] = "no-cache"; /* arrays, not literals: strlen() is not folded in the original */
    static const char nostore[] = "no-store";
    static const char maxage[] = "max-age";

    m = ctx->msg;
    mf = &ctx->mf;
    st = http_state(ctx->h);
    if (st == 1) {
        iom_sendMsg(msg, iom.mq);
        return 0;
    }
    if (st < 0) {
        r = iom_httpToLocalError(st);
        if (r < 0) {
            http_shutdown(ctx->h, 2);
            iom_sendRequestFailed(m, r);
            ctx->state = 6;
            iom_sendMsg(msg, iom.mq);
            return 0;
        }
    }
    if (st == 2 || st == 3) {
        ctx->id = http_getresponsestatus(ctx->h, 0);
        if (ctx->id >= 200) {
            if (ctx->id >= 300 && ctx->id < 400) {
                loc = http_getresponseheader(ctx->h, htlib_cstrLOCATION, 0);
                if (loc != NULL) {
                    if (iom.x100 != 0) {
                        iom_sendMsg(msg, iom.mq);
                        return 0;
                    }
                    iom_setCookie2(ctx);
                    r = iom_location(m, ctx, loc);
                    if (r < 0) {
                        iom_sendRequestFailed(m, r);
                        ctx->state = 6;
                    }
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
            }
            if (ctx->id == 304 && mf->f != NULL) {
                http_shutdown(ctx->h, 2);
                if (iom_translateMsg(m) == 0xF) {
                    r = iom_saveFilesave(m, 200, (char *)m->fs + 0x28, (LFILE *)mf, 0);
                    if (r < 0) {
                        iom_sendRequestFailed(m, r);
                        ctx->state = 6;
                        iom_sendMsg(msg, iom.mq);
                        return 0;
                    }
                    iom_sendRequestComplete(m);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
                if (iom_translateMsg(m) == 5) {
                    r = iom_sendContent(m, 200, mf->f, mf->pos);
                    if (r < 0) {
                        iom_sendRequestFailed(m, r);
                        ctx->state = 6;
                        iom_sendMsg(msg, iom.mq);
                        return 0;
                    }
                    iom_sendRequestComplete(m);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
                iom_sendReceiveStatus(m, 200, 0, mf->size);
                if (mf->isText != 0 && m->x4 == 2 && (iom_translateMsg(m) == 3 || iom_translateMsg(m) == 4)) {
                    m->type = 0;
                }
                if (m->type == 1) {
                    r = iom_sendContent(m, 200, mf->f, mf->pos);
                    if (r < 0) {
                        iom_sendRequestFailed(m, r);
                        ctx->state = 6;
                        iom_sendMsg(msg, iom.mq);
                        return 0;
                    }
                    r = iom_sendContent(m, 200, mf->f, mf->size);
                } else {
                    r = iom_sendContent(m, 200, mf->f, mf->pos + mf->size);
                }
                if (r < 0) {
                    iom_sendRequestFailed(m, r);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
                iom_sendReceiveStatus(m, 200, mf->size, mf->size);
            complete:
                iom_sendRequestComplete(m);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                return 0;
            }
            mf->f = (void *)UTL_mfiledelete((int)mf->f);
            mf->f = UTL_mfilecreate(0x100);
            if (mf->f == NULL || (p = http_getresponseallheader(ctx->h)) == NULL) {
                iom_sendRequestFailed(m, -0x12D);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                return 0;
            }
            hdr = p;
            mf->pos = strlen(p);
            if (http_getresponseheader_ContentLength(ctx->h) != NULL) {
                mf->size = atoi(http_getresponseheader_ContentLength(ctx->h));
            } else {
                mf->size = 0;
            }
            mf->lastmod = iom_str2time(http_getresponseheader_LastModified(ctx->h));
            mf->expires = iom_str2time(http_getresponseheader_Expires(ctx->h));
            p = http_getresponseheader_Pragma(ctx->h);
            if (p != NULL) {
                w = UTL_strword(p, D_0013F2E4, D_0013F2E8);
                n = w.end - w.start;
                if (n > 0 && n == strlen(nocache) && strncasecmp(w.start, nocache, n) == 0) {
                    mf->expires = 0;
                }
            }
            p = http_getresponseheader_CacheControl(ctx->h);
            if (p != NULL) {
                w = UTL_strword(p, D_0013F2E4, D_0013F2E8);
                n = w.end - w.start;
                if (n > 0) {
                    if (n == strlen(nocache) && strncasecmp(w.start, nocache, n) == 0) {
                        mf->expires = 0;
                    } else if (n == strlen(nostore) && strncasecmp(w.start, nostore, n) == 0) {
                        mf->expires = 0;
                    } else if (n == strlen(maxage) && strncasecmp(w.start, maxage, n) == 0) {
                        w = UTL_strword(w.end, D_0013F2F0, D_0013F2F4);
                        mf->expires = CLIB_time(0) + atoi(w.start);
                    }
                }
            }
            if (mf->pos != UTL_mfilewrite(mf->f, hdr, mf->pos)) {
                iom_sendRequestFailed(m, -0x12D);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                return 0;
            }
            if (iom_translateMsg(m) == 5) {
                http_shutdown(ctx->h, 0);
                r = iom_sendContent(m, ctx->id, mf->f, mf->pos);
                if (r < 0) {
                    iom_sendRequestFailed(m, r);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
                goto complete;
            }
            if (http_getresponseheader_ContentType(ctx->h) != NULL
                && strncasecmp(http_getresponseheader_ContentType(ctx->h), D_0013F2F8, 10) == 0) {
                mf->isText = 1;
            }
            if (mf->isText != 0 && m->x4 == 2 && (iom_translateMsg(m) == 3 || iom_translateMsg(m) == 4)) {
                m->type = 0;
            }
            iom_sendReceiveStatus(m, ctx->id, 0, mf->size);
            if (m->type == 1 && (iom_translateMsg(m) == 3 || iom_translateMsg(m) == 4)) {
                r = iom_sendContent(m, ctx->id, mf->f, mf->pos);
                if (r < 0) {
                    iom_sendRequestFailed(m, r);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
            }
            ctx->state = 4;
            if (iom_translateMsg(m) == 0xF) {
                r = iom_createFilesave(m->fs);
                if (r < 0) {
                    iom_sendRequestFailed(m, r);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
            }
            {
                TSPEC ts;
                OS_clock_gettime(0, &ts);
                ctx->t = ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
            }
            iom_sendMsg(msg, iom.mq);
            return 0;
        }
    }
    http_shutdown(ctx->h, 2);
    iom_sendRequestFailed(m, -0x135);
    ctx->state = 6;
    iom_sendMsg(msg, iom.mq);
    return 0;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F2E4);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F2E8);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F2F0);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F2F4);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F2F8);

int iom_downloadStateHttpCtx(int msg, HTTPCTX *ctx) {
    char buf[0x800];
    TSPEC ts;
    int fsize;
    HMSG *m;
    MFPOS *mf;
    int more;
    int n;
    int r;
    int len;
    int flag;

    m = ctx->msg;
    mf = &ctx->mf;
    more = 0;
    n = http_getresponsebody(ctx->h, buf, 0x800);
    if (n > 0) {
        if (n == 0x800) {
            more = 1;
        }
        if (iom_translateMsg(m) == 0xF) {
            r = iom_addFilesave(m->fs, buf, n);
            if (r < 0) {
                iom_sendRequestFailed(m, r);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                iom_closeFilesave(m->fs);
                iom_removeFilesave(m->fs);
                return 0;
            }
            m->fs->written += n;
        } else if (n != UTL_mfilewrite(mf->f, buf, n)) {
            iom_sendRequestFailed(m, -0x12D);
            ctx->state = 6;
            iom_sendMsg(msg, iom.mq);
            return 0;
        }
        if (m->type == 1 && (iom_translateMsg(m) == 3 || iom_translateMsg(m) == 4)) {
            flag = 0;
            len = UTL_mfilesize(mf->f) - UTL_mfilepos(mf->f);
            if (len >= 0x1000 || flag) {
                flag = 1;
            }
            OS_clock_gettime(0, &ts);
            if (flag == 0 && len > 0 && (unsigned int)(ts.tv_sec * 1000 + ts.tv_nsec / 1000000) - ctx->t >= 1500) {
                flag = 1;
            }
            if (flag) {
                OS_clock_gettime(0, &ts);
                ctx->t = ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
                r = iom_sendContent(m, ctx->id, mf->f, len);
                if (r < 0) {
                    iom_sendRequestFailed(m, r);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
            }
        }
        if (iom_translateMsg(m) == 0xF) {
            iom_sendReceiveStatus(m, ctx->id, m->fs->written, mf->size);
        } else {
            iom_sendReceiveStatus(m, ctx->id, UTL_mfilesize(mf->f) - mf->pos, mf->size);
        }
    } else if (n == -0x69) {
        if (iom_translateMsg(m) == 0xF) {
            iom_closeFilesave(m->fs);
            fsize = 0;
            r = iom_tellsizeFilesave(m->fs, &fsize);
            if (r < 0) {
                iom_sendRequestFailed(m, r);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                iom_removeFilesave(m->fs);
                return 0;
            }
            if (fsize != m->fs->written) {
                iom_sendRequestFailed(m, -0x12F);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                iom_removeFilesave(m->fs);
                return 0;
            }
            r = iom_tmp2realFilesave(m->fs);
            if (r < 0) {
                iom_sendRequestFailed(m, r);
                ctx->state = 6;
                iom_sendMsg(msg, iom.mq);
                iom_removeFilesave(m->fs);
                return 0;
            }
            iom_sendRequestComplete(m);
            ctx->state = 6;
        } else {
            mf->size = UTL_mfilesize(mf->f) - mf->pos;
            if (m->type == 1) {
                len = UTL_mfilesize(mf->f) - UTL_mfilepos(mf->f);
                if (len > 0) {
                    r = iom_sendContent(m, ctx->id, mf->f, len);
                    if (r < 0) {
                        iom_sendRequestFailed(m, r);
                        ctx->state = 6;
                        iom_sendMsg(msg, iom.mq);
                        return 0;
                    }
                }
            } else {
                r = iom_sendContent(m, ctx->id, mf->f, mf->pos + mf->size);
                if (r < 0) {
                    iom_sendRequestFailed(m, r);
                    ctx->state = 6;
                    iom_sendMsg(msg, iom.mq);
                    return 0;
                }
            }
            iom_sendReceiveStatus(m, ctx->id, mf->size, mf->size);
            iom_sendRequestComplete(m);
            ctx->state = 5;
        }
    } else {
        r = iom_httpToLocalError(n);
        if (r < 0) {
            http_shutdown(ctx->h, 2);
            iom_sendRequestFailed(m, r);
            ctx->state = 6;
        } else if (m->type == 1 && (iom_translateMsg(m) == 3 || iom_translateMsg(m) == 4)) {
            flag = 0;
            len = UTL_mfilesize(mf->f) - UTL_mfilepos(mf->f);
            if (len > 0) {
                OS_clock_gettime(0, &ts);
                if ((unsigned int)(ts.tv_sec * 1000 + ts.tv_nsec / 1000000) - ctx->t >= 1500) {
                    flag = 1;
                }
                if (flag) {
                    OS_clock_gettime(0, &ts);
                    ctx->t = ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
                    r = iom_sendContent(m, ctx->id, mf->f, len);
                    if (r < 0) {
                        iom_sendRequestFailed(m, r);
                        ctx->state = 6;
                        iom_sendMsg(msg, iom.mq);
                        return 0;
                    }
                    iom_sendReceiveStatus(m, ctx->id, UTL_mfilesize(mf->f) - mf->pos, mf->size);
                }
            }
        }
    }
    iom_sendMsg(msg, more ? 0 : iom.mq);
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int iom_cacheStateHttpCtx(int arg0, void *arg1) {
    iom_setCache(M2C_FIELD(arg1, int *, 0x10), arg1 + 0x18);
    iom_setCookie2(arg1);
    M2C_FIELD(arg1, int *, 0) = 6;
    iom_sendMsg(arg0, iom.mq);
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int iom_doneStateHttpCtx(void *arg0, void *arg1) {
    int temp_a0;
    int temp_v0_2;
    void *temp_v0;

    M2C_FIELD(arg1, int *, 0x10) = iom_mfree(M2C_FIELD(arg1, int *, 0x10));
    M2C_FIELD(arg1, void **, 0x14) = iom_freeMsg(M2C_FIELD(arg1, void **, 0x14));
    M2C_FIELD(arg1, int *, 0x18) = UTL_mfiledelete(M2C_FIELD(arg1, int *, 0x18));
    M2C_FIELD(arg1, int *, 0) = 0;
    M2C_FIELD(arg1, int *, 0xC) = 0;
    M2C_FIELD(arg1, int *, 0x34) = 0;
    M2C_FIELD(arg0, int *, 0x20) = 0;
    iom_freeMsg(arg0);
    temp_v0 = UTL_dequeue(&iom.httpQueue);
    if (temp_v0 != NULL) {
        temp_v0_2 = iom_addHttpCtx(M2C_FIELD(temp_v0, void **, 8));
        if (temp_v0_2 < 0) {
            iom_sendRequestFailed(M2C_FIELD(temp_v0, void **, 8), temp_v0_2);
            M2C_FIELD(temp_v0, void **, 8) = iom_freeMsg(M2C_FIELD(temp_v0, void **, 8));
        }
        iom_mfree((int) temp_v0);
        return 0;
    }
    temp_a0 = M2C_FIELD(arg1, int *, 8);
    if (temp_a0 != 0) {
        http_delete(temp_a0);
        M2C_FIELD(arg1, int *, 8) = 0;
    }
    return 0;
}

int iom_setHttpRequestHeader(int h, char *url, int *ci, char *extra, int unit) {
    struct { char *host; int port; } px;
    STRWORD w;
    char *ua;
    char *uid;
    char *buf;
    char *c;
    char *name;
    char *value;
    char *user;
    char *pass;
    char *puser;
    char *ppass;
    int n;
    int r;

    http_setrequestheader(h, NULL, NULL);
    http_setproxyheader(h, NULL, NULL);
    http_setuser(h, NULL, NULL);
    http_setproxy(h, NULL, 0, NULL, NULL);
    if (iom_preferenceUserAgent() != NULL) {
        buf = NULL;
        ua = iom_preferenceUserAgent();
        uid = iom_preferenceUnitId();
        if (unit != 0 && uid != NULL) {
            n = strlen(ua);
            n += strlen(uid);
            n += 4;
            buf = iom_malloc(n);
            if (buf == NULL) {
                return -0x12D;
            }
            sprintf(buf, "%s (%s)", ua, uid);
            ua = buf;
        }
        if (http_setrequestheader_UserAgent(h, ua) < 0 || http_setproxyheader_UserAgent(h, ua) < 0) {
            if (buf != NULL) {
                iom_mfree(buf);
            }
            return -0x12D;
        }
        if (buf != NULL) {
            iom_mfree(buf);
        }
    }
    if (http_setrequestheader_Date(h, iom_time2str(CLIB_time(0))) < 0) {
        return -0x12D;
    }
    if (iom_preferenceHttpVersion() >= 11) {
        r = http_setrequestheader_Connection(h, "Keep-Alive");
    } else {
        r = http_setrequestheader_Connection(h, "close");
    }
    if (r < 0) {
        return -0x12D;
    }
    if (http_setrequestheader_Accept(h, "text/html, image/png, image/gif, image/jpeg, */*;q=0.1") < 0) {
        return -0x12D;
    }
    if (http_setrequestheader_AcceptEncoding(h, "identity") < 0) {
        return -0x12D;
    }
    if (ci[0] != 0 && ci[4] != 0 && ci[4] != -1) {
        if (http_setrequestheader_IfModifiedSince(h, iom_time2str(ci[4])) < 0) {
            return -0x12D;
        }
    }
    c = iom_getCookie(url);
    if (c != NULL) {
        if (http_setrequestheader_Cookie(h, c) < 0) {
            iom_mfree(c);
            return -0x12D;
        }
        iom_mfree(c);
    }
    name = NULL;
    value = NULL;
    user = NULL;
    pass = NULL;
    puser = NULL;
    ppass = NULL;
    w.end = extra;
    while (w.end != NULL && *w.end != '\0') {
        w = UTL_strword(w.end, " \t\r\n", ": \t\r\n");
        n = w.end - w.start;
        if (n > 0) {
            name = iom_malloc(n + 1);
            if (name == NULL) {
                break;
            }
            iom_strnmcat(name, 1, n, w.start);
            w = UTL_strword(w.end, ": \t", D_0013F2C0);
            n = w.end - w.start;
            value = iom_malloc(n + 1);
            if (value == NULL) {
                break;
            }
            iom_strnmcat(value, 1, n, w.start);
            if (strcasecmp(name, "Authorization") == 0) {
                STRWORD a;
                STRWORD b;
                a = UTL_strword(value, D_0013F2E4, D_0013F2E4);
                b = UTL_strword(a.end, D_0013F2E4, ":");
                n = b.end - b.start;
                iom_mfree(user);
                user = iom_malloc(n + 1);
                if (user == NULL) {
                    break;
                }
                iom_strnmcat(user, 1, n, b.start);
                b = UTL_strword(b.end, ":", D_0013F38C);
                n = b.end - b.start;
                iom_mfree(pass);
                pass = iom_malloc(n + 1);
                if (pass == NULL) {
                    break;
                }
                iom_strnmcat(pass, 1, n, b.start);
            } else if (strcasecmp(name, D_0013F390) == 0) {
                STRWORD a;
                STRWORD b;
                a = UTL_strword(value, D_0013F2E4, D_0013F2E4);
                b = UTL_strword(a.end, D_0013F2E4, ":");
                n = b.end - b.start;
                iom_mfree(puser);
                puser = iom_malloc(n + 1);
                if (puser == NULL) {
                    break;
                }
                iom_strnmcat(puser, 1, n, b.start);
                b = UTL_strword(b.end, ":", D_0013F38C);
                n = b.end - b.start;
                iom_mfree(ppass);
                ppass = iom_malloc(n + 1);
                if (ppass == NULL) {
                    break;
                }
                iom_strnmcat(ppass, 1, n, b.start);
            } else if (http_setrequestheader(h, name, value) < 0) {
                break;
            }
            name = (char *)iom_mfree(name);
            value = (char *)iom_mfree(value);
        }
    }
    iom_mfree(name);
    iom_mfree(value);
    if ((w.end != NULL && *w.end != '\0') || (user != NULL && http_setuser(h, user, pass) < 0)) {
        iom_mfree(user);
        iom_mfree(pass);
        goto fail;
    }
    iom_mfree(user);
    iom_mfree(pass);
    if (iom_preferenceProxy(&px) != 0) {
        if (http_setproxy(h, px.host, px.port, puser, ppass) < 0) {
            goto fail;
        }
        if (iom_preferenceHttpVersion() >= 11) {
            r = http_setproxyheader_ProxyConnection(h, "Keep-Alive");
        } else {
            r = http_setproxyheader_ProxyConnection(h, "close");
        }
        if (r < 0) {
        fail:
            iom_mfree(puser);
            iom_mfree(ppass);
            return -0x12D;
        }
    }
    iom_mfree(puser);
    iom_mfree(ppass);
    return 0;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F38C);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F390);

int iom_httpToLocalError(int e) {
    int r = 0;
    if (e < 0) {
        switch (e) {
        case -0x66:
            r = -0x135;
            break;
        case -0x65:
            r = -0x134;
            break;
        case -0x67:
            r = -0x12D;
            break;
        case -0x64:
            r = -0x12E;
            break;
        default:
            r = -0x12C;
            break;
        }
    }
    return r;
}

void iom_httpCallback(void *h, int type, ...) {
    __builtin_va_list ap;
    int code;
    char *a;
    char *b;
    char *c;
    char *d;
    int n;
    HCBD *p;
    void *m;

    __builtin_va_start(ap, type);
    if (type == 1) {
        code = __builtin_va_arg(ap, int);
        a = __builtin_va_arg(ap, char *);
        b = __builtin_va_arg(ap, char *);
        c = __builtin_va_arg(ap, char *);
        d = __builtin_va_arg(ap, char *);
        if (a == NULL)
            a = D_0013F38C;
        if (b == NULL)
            b = D_0013F38C;
        if (c == NULL)
            c = D_0013F38C;
        if (d == NULL)
            d = D_0013F38C;
        n = strlen(a);
        n += strlen(b);
        n += strlen(c);
        n += strlen(d);
        n += 0x1E;
        p = (HCBD *)iom_malloc(n);
        if (p != NULL) {
            m = iom_newMsg(M2C_FIELD(h, void **, 0x14));
            if (m != NULL) {
            M2C_FIELD(m, int *, 0x10) = 0x29;
            M2C_FIELD(m, int *, 0x14) = (unsigned)code >> 31;
            M2C_FIELD(m, int *, 0x1C) = 0x18;
            M2C_FIELD(m, void **, 0x20) = p;
            p->len0 = strlen(a);
            p->s0 = (char *)(p + 1);
            strcpy(p->s0, a);
            p->len1 = strlen(b);
            p->s1 = p->s0 + p->len0 + 1;
            strcpy(p->s1, b);
            p->len2 = strlen(c) + strlen(d) + 3;
            p->s2 = p->s1 + p->len1 + 1;
            sprintf(p->s2, "%s - %s", c, d);
            iom_sendMsg((int)m, iom.mqReply);
            } else
                iom_mfree(p);
        }
    }
}

typedef struct { int state; int x4; int h; int xC; char *url; int x14; int x18; int x1C[6]; int redirects; } HCTX;
char *URL_toAbsoluteURL(char *base, char *rel);
int iom_sendLocation(void *msg, int a1, char *url, char *url2);
int iom_location(void *msg, void *ctx, char *rel) {
    HCTX *c = ctx;
    int r;

    rel = URL_toAbsoluteURL(c->url, rel);
    if (rel == NULL) {
        http_shutdown(c->h, 2);
        return -0x12D;
    }
    r = iom_sendLocation(msg, c->xC, rel, c->url);
    if (r < 0) {
        iom_mfree(rel);
        http_shutdown(c->h, 2);
        return r;
    }
    http_shutdown(c->h, 2);
    if (M2C_FIELD(msg, int *, 4) == 2 && (iom_translateMsg(msg) == 3 || iom_translateMsg(msg) == 4)) {
        c->state = 6;
        iom_mfree(rel);
        return 0;
    }
    if (c->redirects >= 11) {
        c->state = 6;
        iom_mfree(rel);
        return -0x12E;
    }
    c->redirects++;
    iom_mfree(c->url);
    c->url = rel;
    c->x18 = UTL_mfiledelete(c->x18);
    c->state = 1;
    return 0;
}

int iom_setCookie2(void *ctx) {
    char *url;
    char *c;
    int i;

    url = iom_malloc(strlen(M2C_FIELD(ctx, char **, 0x10)) + 1);
    if (url == NULL)
        return -0x12D;
    for (i = 0; (c = http_getresponseheader_SetCookie(M2C_FIELD(ctx, int *, 8), i)) != NULL; i++) {
        strcpy(url, M2C_FIELD(ctx, char **, 0x10));
        iom_setCookie(url, c, 1);
    }
    iom_mfree(url);
    return 0;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F3AC);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F3B4);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/iom_evhttp", D_0013F3BC);

int iom_evGetMethod(msg)
    void *msg;
{
    LFILE lf;
    void *r = M2C_FIELD(msg, void **, 0x20);
    char *url;
    int err;

    url = iom_malloc(M2C_FIELD(r, int *, 0x10) + 1);
    if (url == NULL) {
        iom_sendRequestFailed(msg, -0x12D);
    } else {
        iom_strnmcat(url, 1, M2C_FIELD(r, int *, 0x10), M2C_FIELD(r, char **, 0x14));
        if (M2C_FIELD(msg, int *, 0x14) == 2) {
            iom_sendRequestFailed(msg, -0x12C);
        } else if (strncasecmp(url, D_0013F3AC, 5) == 0 || strncasecmp(url, D_0013F3B4, 6) == 0) {
            err = iom_addHttpCtx(msg);
            if (err < 0) {
                iom_sendRequestFailed(msg, err);
            } else {
                msg = NULL;
            }
        } else if (strncasecmp(url, D_0013F3BC, 5) == 0) {
            err = iom_accessLocalfile(url, 1, &lf);
            if (err < 0) {
                iom_sendRequestFailed(msg, err);
            } else if (iom_translateMsg(msg) == 0xF) {
                err = iom_saveFilesave(msg, 200, M2C_FIELD(msg, char **, 0x20) + 0x28, &lf, 0);
                if (err >= 0) {
                    iom_sendRequestComplete(msg);
                } else {
                    iom_sendRequestFailed(msg, err);
                }
                UTL_mfiledelete((int)lf.f);
            } else if (iom_translateMsg(msg) == 0x10 || iom_translateMsg(msg) == 0x11) {
                iom_sendRequestFailed(msg, -0x12C);
            } else {
                iom_sendReceiveStatus(msg, 200, 0, lf.size);
                if (lf.x14 != 0 && M2C_FIELD(msg, int *, 4) == 2 && (iom_translateMsg(msg) == 3 || iom_translateMsg(msg) == 4))
                    M2C_FIELD(msg, int *, 0xC) = 0;
                if (M2C_FIELD(msg, int *, 0xC) == 1) {
                    err = iom_sendContent(msg, 200, lf.f, lf.pos);
                    if (err >= 0)
                        err = iom_sendContent(msg, 200, lf.f, lf.size);
                } else {
                    err = iom_sendContent(msg, 200, lf.f, lf.pos + lf.size);
                }
                if (err < 0) {
                    iom_sendRequestFailed(msg, err);
                } else {
                    iom_sendReceiveStatus(msg, 200, lf.size, lf.size);
                    iom_sendRequestComplete(msg);
                }
                UTL_mfiledelete((int)lf.f);
            }
        } else {
            iom_sendRequestFailed(msg, -0x12E);
        }
        iom_mfree(url);
    }
    iom_freeMsg(msg);
    return 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void iom_evPostMethod(void) {
    iom_evGetMethod();
}

int iom_evHeadMethod(void *msg) {
    LFILE lf;
    void *r = M2C_FIELD(msg, void **, 0x20);
    char *url;
    int err;

    url = iom_malloc(M2C_FIELD(r, int *, 0x10) + 1);
    if (url == NULL) {
        iom_sendRequestFailed(msg, -0x12D);
    } else {
        iom_strnmcat(url, 1, M2C_FIELD(r, int *, 0x10), M2C_FIELD(r, char **, 0x14));
        if (M2C_FIELD(msg, int *, 0x14) == 2) {
            iom_sendRequestFailed(msg, -0x12C);
        } else if (strncasecmp(url, D_0013F3AC, 5) == 0 || strncasecmp(url, D_0013F3B4, 6) == 0) {
            err = iom_addHttpCtx(msg);
            if (err < 0) {
                iom_sendRequestFailed(msg, err);
            } else {
                msg = NULL;
            }
        } else if (strncasecmp(url, D_0013F3BC, 5) == 0) {
            err = iom_accessLocalfile(url, 0, &lf);
            if (err < 0) {
                iom_sendRequestFailed(msg, err);
            } else {
                err = iom_sendContent(msg, 200, lf.f, lf.pos);
                if (err < 0) {
                    iom_sendRequestFailed(msg, err);
                    UTL_mfiledelete((int)lf.f);
                } else {
                    iom_sendRequestComplete(msg);
                    UTL_mfiledelete((int)lf.f);
                }
            }
        } else {
            iom_sendRequestFailed(msg, -0x12E);
        }
        iom_mfree(url);
    }
    iom_freeMsg(msg);
    return 0;
}

int iom_evLoadStop(void *msg) {
    void **p;
    void *m;
    p = iom_malloc(4);
    if (p != NULL) {
        *p = msg;
        m = iom_newMsg(msg);
        if (m != NULL) {
            goto ok;
        }
        iom_mfree(p);
    }
    iom_sendRequestFailed(msg, -0x12D);
    iom_freeMsg(msg);
    return 0;
ok:
    iom.x100 = 1;
    M2C_FIELD(m, int *, 0x10) = 7;
    M2C_FIELD(m, void ***, 0x20) = p;
    iom_sendMsg(m, iom.mq);
    return 0;
}

int iom_evLoadStop2(void *msg) {
    void *h = M2C_FIELD(M2C_FIELD(msg, void **, 0x20), void **, 0);
    void *ctx;
    int flag;
    int st;
    int t;

    iom_freeMsg(msg);
    ctx = h;
    iom.x100 = 0;
    G_sendflag = 0;
    iom_stopHttpCtx(ctx);
    flag = G_sendflag;
    G_sendflag = 0;
    st = M2C_FIELD(ctx, int *, 4);
    if (st == 2) {
        M2C_FIELD(ctx, int *, 4) = 5;
        iom_stopHttpCtx(ctx);
        M2C_FIELD(ctx, int *, 4) = st;
    }
    t = flag | G_sendflag;
    G_sendflag = 0;
    if (t == 0)
        iom_sendRequestFailed(ctx, -0x133);
    G_sendflag = 0;
    iom_freeMsg(ctx);
    return 0;
}
