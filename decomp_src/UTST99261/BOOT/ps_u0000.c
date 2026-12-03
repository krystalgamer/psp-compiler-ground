/* cflags: -O1 */
#include "common.h"
#include "parse_ps.h"
#include "m2c_macros.h"
extern int IOM_END[9];
extern int mq_iom;
extern void *gPREF_UI;
extern int SAVE_STOP;
extern int GET_HEAD_SESSIONID;
extern int GET_HEAD_STOP;
int ps_sessionGen();                                /* extern */
M2C_UNK setParseMassageToDestTask(M2C_UNK, int, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern int buf_localUI;
extern int buf_sessionUI;
extern int buf_ps_sts;

M2C_UNK ps_dmy();                                   /* extern */


#ifndef NULL
#define NULL ((void *)0)
#endif

int OS_mq_send(int id, const char *buf, int len, unsigned int prio);
int ps_isMoveHistory(int off, int sid, int local);
void MEM_free(void *, void *p);
void initMPI_SIG_REQUEST_ABORTED(void *arg0);
void ps_sendGetStop(PsIpc *m);
void ps_save(PsIpc *msg, int sid);
void initMPL_REQ_ABORT_PAGE(void *arg0);
int ps_sndmsg(PsIpc *msg, int dest);
typedef struct PSRQ { unsigned short type; unsigned short place; unsigned short x04; unsigned short x06; int len; char *data; int x10; int x14; int x18; int x1C; } PSRQ;
extern int Accession;
extern int RELOAD_FLG;
extern int DOCUMENT_WRITE;
extern int Security;
extern int buf_Message_Show_FLG;
extern int before_ps_sts;
extern int buf_Message_cnt;
extern int buf_Loding_Stop_FLG;
extern int save_sessionstop;
extern int NOTARGET;
extern int CHARSET_CODE;
extern signed char PageGetType;
extern int GetPlace;
extern int UPDATE_TYPE;
extern int *SaveTRAGETURI;
extern int *RECIEVE_MSG;
extern int psCacheMode;
extern int Layout_Cont;
/* STAND-IN: the strings are shared with ps_u0217 (still asm) */
extern char D_00137410[];
extern char D_00137430[];
extern char D_00137458[];
extern char D_00137488[];
extern char D_001374B4[];
extern char D_001374E4[];
void ps_saveCacheMode(int mode);
void ps_JSMailBoxfree(void);
void ps_FreeLocation(void);
int ps_fragmentJump(int off);
int ps_Security(PsIpc *msg);
void sendComplete(PsIpc *m);
int initMPU_REQ_SHOW_DIALOG(PsIpc *m, int type);
void ps_halt(char *msg);
int *HST_getHeadHistoryNode(void);
void *MEM_malloc(int, unsigned int size);
void *memcpy(void *d, const void *s, unsigned int n);
void *memset(void *s, int c, unsigned int n);
int UTL_guessMIMETypeFromName(char *name);
int UTL_guessMIMEType(char *type);
int ps_sessionstop(void);
void *HST_searchTargetNameHistoryNode(void *a, void *b);
int HST_getSessionID(void *n);
int ps_sendAbortPageToDiffHistory(int sid, int type, int off);
void ps_freeRecvInfo(void);
int HST_getHistoryWithOffset(int off);
void ps_FrontParseDomBuild(void);
void ps_BackParseDomBuild(void);
int *HST_searchRequestFlagHistoryNode(int flag);
int HST_getCurURIlen(void *n);
char *HST_getCurURI(void *n);
int *HST_getHttpHeader(void *n);
int *parseDomBuild(PsDomBuild *b);
void sendStart(PsIpc *a, PsIpc *b, int *data);
void sendMPL_REQ_LOAD_PAGE(PsIpc *m, int sid);
int HST_getMethodType(void *n);
int ps_sessionGen(void);
int *HST_searchSessionIDHistoryNode(int sid);
int HST_getUnitId(void *n);
void ps_postsend(int len, char *data, int a2, int a3, int t0, int t1, int t2, int t3, int s0, int s1, int s2);
void ps_HeadSend(int len, char *data, int a2, int a3, int t0, int t1, int t2);
int *ps_UrlsrchNoteToSubmitNote(void *n, PSRQ *rq);
void initMPU_SIG_RECV_STARTED(PsIpc *m);
int HST_getSourceType(void *n);
void ps_getsend(void *n, int mode, int a2, int a3);
void ps_postsend_history(void *n, int mode);
int ps_u0000(void *arg0) {
    buf_sessionUI = M2C_FIELD(arg0, int *, 4);
    buf_localUI = M2C_FIELD(arg0, int *, 0x14);
    setParseMassageToDestTask(4, ps_sessionGen(), 0, 0x301, 0, 0, 0, 0);
    return 1;
}

int ps_u0103(PsIpc *msg) {
    buf_sessionUI = msg->x04;
    buf_localUI = msg->x14;
    IOM_END[1] = 2;
    IOM_END[2] = ps_sessionGen();
    IOM_END[3] = 0;
    IOM_END[4] = 1;
    IOM_END[5] = 0;
    IOM_END[6] = 0;
    IOM_END[7] = 0;
    IOM_END[8] = 0;
    OS_mq_send(mq_iom, IOM_END, 0x24, 0);
    return 4;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", D_00137410);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", D_00137430);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", D_00137458);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", D_00137488);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", D_001374B4);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", D_001374E4);

int ps_u0203(PsIpc *msg) {
    PsIpc m;
    PsIpc c;
    PsIpc a;
    PsDomBuild b;
    PsIpc d;
    PsIpc e;
    int *r;
    int first;
    int mime;
    PSRQ *rq;
    PSRQ *t;
    char *cbuf;
    int *node;
    int *h;
    int *buf;
    int len;
    int ret;
    int sec;
    int mode;
    int rv;
    signed char i;
    int *p;
    int pa, pb, pc, pd;

    r = NULL;
    first = 0;
    mime = 5;
    if (ps_isMoveHistory(msg->x10, msg->x04, msg->x14) == 0) {
        if (msg->x1C != 0) {
            MEM_free(0, msg->x1C);
        }
        return buf_ps_sts;
    }
    buf_sessionUI = msg->x04;
    buf_localUI = msg->x14;
    Accession = 0;
    RELOAD_FLG = 0;
    DOCUMENT_WRITE = 0;
    rq = (PSRQ *)msg->x1C;
    ps_saveCacheMode(rq != NULL ? rq->place : 3);
    ps_JSMailBoxfree();
    ps_FreeLocation();
    if (ps_fragmentJump(msg->x10) != 0) {
        if (msg->x18 != 0) {
            MEM_free(0, msg->x1C);
        }
        return 7;
    }
    sec = ps_Security(msg);
    if (sec == 2) {
        sendComplete(&e);
        return 3;
    }
    if ((sec == 1 && Security == 0) || (sec == 0 && Security == 1)) {
        if (buf_Message_Show_FLG == 0) {
            if (Security == 0) {
                if (initMPU_REQ_SHOW_DIALOG(&d, 6) == 0) {
                    ps_halt(D_00137410);
                }
                d.x14 = 0x80000002;
            } else {
                if (initMPU_REQ_SHOW_DIALOG(&d, 7) == 0) {
                    ps_halt(D_00137410);
                }
                d.x14 = 0x80000003;
            }
            d.x04 = msg->x04;
            ps_sndmsg(&d, 1);
            ps_save(msg, 0);
            buf_Message_Show_FLG = 1;
            before_ps_sts = buf_ps_sts;
            buf_Message_cnt++;
            return 0x13;
        }
    }
    if (HST_getHeadHistoryNode() == NULL) {
        first = 1;
    }
    if (msg->x10 == 0) {
        cbuf = MEM_malloc(0, rq->len + 1);
        if (cbuf == NULL) {
            ps_halt(D_00137430);
        }
        memset(cbuf, 0, rq->len + 1);
        memcpy(cbuf, rq->data, rq->len);
        mime = UTL_guessMIMETypeFromName(cbuf);
        MEM_free(0, cbuf);
    }
    if ((first | buf_Loding_Stop_FLG) == 0 && (mime != 0x14 && mime != 0) && (mime != -1 && mime != 0x15)) {
        t = (PSRQ *)msg->x1C;
        save_sessionstop = ps_sessionstop();
        initMPL_REQ_ABORT_PAGE(&m);
        m.x10 = (rq != NULL && rq->type != 0) ? 2 : 1;
        m.x14 = save_sessionstop;
        if (msg->x10 == 0) {
            if (t->x18 != 0) {
                /* STAND-IN: the target node is kept in the mime variable */
                mime = (int)HST_searchTargetNameHistoryNode((void *)t->x1C, (void *)t->x18);
                if (mime != 0 && HST_getHeadHistoryNode() != (int *)mime) {
                    m.x04 = HST_getSessionID((void *)mime);
                }
            }
        } else if (msg->x10 != 0) {
            if (NOTARGET == 0 && (ret = ps_sendAbortPageToDiffHistory(m.x14, m.x10, msg->x10)) == 1) {
                ps_save(msg, save_sessionstop);
                buf_Loding_Stop_FLG = ret;
                return 0x18;
            }
            m.x04 = 0;
        }
        if (NOTARGET != 0) {
            m.x04 = 0;
        }
        ps_sndmsg(&m, 4);
        ps_save(msg, save_sessionstop);
        buf_Loding_Stop_FLG = 1;
        return 0x18;
    }
    ps_freeRecvInfo();
    if (msg->x10 != 0) {
        if (HST_getHistoryWithOffset(msg->x10) != 0) {
            if (msg->x10 > 0) {
                for (i = 0; i < msg->x10; i++) {
                    ps_FrontParseDomBuild();
                }
            } else {
                for (i = 0; i > msg->x10; i--) {
                    ps_BackParseDomBuild();
                }
            }
        }
        node = HST_searchRequestFlagHistoryNode(0);
        if (node == NULL) {
            ps_halt(D_00137458);
        }
        len = HST_getCurURIlen(node);
        buf = MEM_malloc(0, len + 4);
        if (buf == NULL) {
            ps_halt(D_00137488);
        }
        buf[0] = len;
        memcpy(buf + 1, HST_getCurURI(node), buf[0]);
        Accession = 1;
        cbuf = MEM_malloc(0, len + 1);
        if (cbuf == NULL) {
            ps_halt(D_00137430);
        }
        memset(cbuf, 0, len + 1);
        memcpy(cbuf, HST_getCurURI(node), len);
        mime = UTL_guessMIMETypeFromName(cbuf);
        MEM_free(0, cbuf);
        if (mime == -1) {
            h = HST_getHttpHeader(node);
            if (h != NULL) {
                mime = UTL_guessMIMEType((char *)h[3]);
            }
        }
        if (mime >= 1 && mime <= 4) {
            b.x[0] = HST_getCurURIlen(node);
            b.x[1] = (int)HST_getCurURI(node);
            b.x[2] = node[5];
            b.x[3] = node[4];
            b.x[4] = node[7];
            b.x[5] = node[6];
            b.x[6] = 0;
            b.x[7] = 0;
            b.x[9] = HST_getSessionID(node);
            b.x[11] = 0;
            b.x[12] = 3;
            b.x[13] = Accession;
            r = parseDomBuild(&b);
            if (r != NULL) {
                MEM_free(0, r);
            }
            h = HST_getHeadHistoryNode();
            MEM_free(0, buf);
            buf = MEM_malloc(0, HST_getCurURIlen(h) + 4);
            buf[0] = HST_getCurURIlen(h);
            memcpy(buf + 1, HST_getCurURI(h), buf[0]);
            sendStart(&a, &c, buf);
            sendMPL_REQ_LOAD_PAGE(&a, HST_getSessionID(node));
            if (msg->x18 != 0) {
                MEM_free(0, msg->x1C);
            }
            node[15] = 4;
            /* STAND-IN: these two exits go through rv (the const-return prediction moves node/rq) */
            rv = 7;
            goto end;
        }
    } else {
        cbuf = MEM_malloc(0, rq->len + 1);
        if (cbuf == NULL) {
            ps_halt(D_00137430);
        }
        memset(cbuf, 0, rq->len + 1);
        memcpy(cbuf, rq->data, rq->len);
        mime = UTL_guessMIMETypeFromName(cbuf);
        MEM_free(0, cbuf);
        if (rq->type == 1) {
            node = HST_getHeadHistoryNode();
            if (node == NULL) {
                ps_halt(D_00137458);
            }
            if (HST_getMethodType(node) == 1) {
                mime = -1;
            }
        }
        switch (mime) {
        case 5 ... 8:
            buf = MEM_malloc(0, rq->len + 4);
            if (buf == NULL) {
                ps_halt(D_00137488);
            }
            buf[0] = rq->len;
            memcpy(buf + 1, rq->data, rq->len);
            b.x[0] = rq->len;
            b.x[1] = (int)rq->data;
            b.x[2] = rq->x10;
            b.x[3] = rq->x14;
            if (b.x[2] == 0) {
                b.x[3] = 0;
            }
            b.x[4] = rq->x18;
            b.x[5] = rq->x1C;
            if (b.x[4] == 0) {
                b.x[5] = 0;
            }
            b.x[6] = 0;
            b.x[7] = 0;
            b.x[8] = 0;
            b.x[13] = Accession;
            b.x[15] = 0;
            if (rq->type == 0) {
                b.x[9] = ps_sessionGen();
                b.x[12] = 4;
            } else if (rq->type == 1) {
                node = HST_getHeadHistoryNode();
                if (node[12] == 1) {
                    b.x[9] = ps_sessionGen();
                    b.x[12] = 4;
                } else {
                    b.x[9] = HST_getSessionID(node);
                    b.x[12] = 5;
                    Accession = 1;
                    RELOAD_FLG = 1;
                    CHARSET_CODE = node[17];
                    b.x[13] = 1;
                }
            } else {
                b.x[9] = HST_getSessionID(HST_getHeadHistoryNode());
                if (b.x[5] != 0) {
                    h = HST_searchTargetNameHistoryNode((void *)b.x[5], (void *)b.x[4]);
                    if (h != NULL) {
                        b.x[9] = HST_getSessionID(h);
                    }
                }
                b.x[12] = 10;
            }
            b.x[11] = 0;
            r = parseDomBuild(&b);
            if (NOTARGET == 1) {
                if (r != NULL) {
                    MEM_free(0, r);
                }
                b.x[0] = 0;
                b.x[1] = 0;
                b.x[2] = 0;
                b.x[3] = 0;
                b.x[4] = 0;
                b.x[5] = 0;
                b.x[9] = HST_getSessionID(HST_getHeadHistoryNode());
                b.x[12] = 5;
                NOTARGET = 0;
                r = parseDomBuild(&b);
            }
            node = HST_searchRequestFlagHistoryNode(0);
            if (node == NULL) {
                if (msg->x1C != 0) {
                    MEM_free(0, msg->x1C);
                }
                rv = buf_ps_sts;
                goto end;
            }
            break;
        case 1 ... 4:
            buf = MEM_malloc(0, rq->len + 5);
            if (buf == NULL) {
                ps_halt(D_00137488);
            }
            memset(buf, 0, rq->len + 5);
            buf[0] = rq->len;
            memcpy(buf + 1, rq->data, rq->len);
            b.x[0] = buf[0];
            b.x[1] = (int)(buf + 1);
            b.x[2] = rq->x10;
            b.x[3] = rq->x14;
            if (b.x[2] == 0) {
                b.x[3] = 0;
            }
            b.x[4] = rq->x18;
            b.x[5] = rq->x1C;
            if (b.x[4] == 0) {
                b.x[5] = 0;
            }
            b.x[6] = 0;
            b.x[7] = 0;
            b.x[8] = 0;
            b.x[9] = ps_sessionGen();
            b.x[11] = 0;
            b.x[12] = 4;
            b.x[13] = Accession;
            b.x[15] = 0;
            if (rq->type == 0) {
                b.x[9] = ps_sessionGen();
                b.x[12] = 4;
            } else if (rq->type == 1) {
                node = HST_getHeadHistoryNode();
                if (node[12] == 1) {
                    b.x[9] = ps_sessionGen();
                    b.x[12] = 4;
                } else {
                    b.x[9] = HST_getSessionID(node);
                    b.x[12] = 5;
                    Accession = 1;
                    RELOAD_FLG = 1;
                    CHARSET_CODE = node[17];
                    b.x[13] = 1;
                }
            } else {
                b.x[9] = HST_getSessionID(HST_getHeadHistoryNode());
                if (b.x[5] != 0) {
                    h = HST_searchTargetNameHistoryNode((void *)b.x[5], (void *)b.x[4]);
                    if (h != NULL) {
                        b.x[9] = HST_getSessionID(h);
                    }
                }
                b.x[12] = 10;
            }
            r = parseDomBuild(&b);
            b.x[12] = 3;
            if (r != NULL) {
                MEM_free(0, r);
            }
            r = parseDomBuild(&b);
            node = HST_searchSessionIDHistoryNode(b.x[9]);
            node[15] = 4;
            sendStart(&a, &c, buf);
            sendMPL_REQ_LOAD_PAGE(&a, b.x[9]);
            if (msg->x18 != 0) {
                MEM_free(0, msg->x1C);
            }
            if (r != NULL) {
                MEM_free(0, r);
            }
            return 7;
        default:
            PageGetType = 0;
            if (rq->type != 1) {
                ps_HeadSend(rq->len, rq->data, rq->x10, rq->x14, 0, 0, rq->x06);
            } else {
                node = HST_getHeadHistoryNode();
                if (node == NULL) {
                    ps_halt(D_00137458);
                }
                if (node[14] == 1) {
                    PageGetType = 1;
                    pd = 0;
                    pc = 0;
                    pb = 0;
                    p = (int *)node[25];
                    pa = 0;
                    if (p != NULL) {
                        pc = p[2];
                        pd = p[3];
                        pa = p[0];
                        pb = p[1];
                    }
                    ps_postsend(rq->len, rq->data, rq->x10, rq->x14, 0, pc, pa, pd, pb, 0, HST_getUnitId(node));
                } else {
                    ps_HeadSend(rq->len, rq->data, rq->x10, rq->x14, 0, 0, HST_getUnitId(node));
                }
            }
            GetPlace = rq->place;
            UPDATE_TYPE = rq->type;
            t = (PSRQ *)msg->x1C;
            SaveTRAGETURI = MEM_malloc(0, t->x18 + 8);
            if (SaveTRAGETURI == NULL) {
                ps_halt(D_001374B4);
            }
            SaveTRAGETURI[0] = t->x18;
            if (t->x18 != 0) {
                SaveTRAGETURI[1] = (int)(SaveTRAGETURI + 2);
                memcpy((void *)SaveTRAGETURI[1], (void *)t->x1C, t->x18);
            }
            if (RECIEVE_MSG != NULL) {
                MEM_free(0, RECIEVE_MSG);
            }
            RECIEVE_MSG = (int *)msg->x1C;
            if (rq->type == 1) {
                node = HST_getHeadHistoryNode();
                if (node == NULL) {
                    ps_halt(D_00137458);
                }
                if (HST_getMethodType(node) == 1) {
                    h = ps_UrlsrchNoteToSubmitNote(node, rq);
                    if (h == NULL) {
                        ps_halt(D_001374E4);
                    }
                    MEM_free(0, msg->x1C);
                    RECIEVE_MSG = h;
                }
            }
            initMPU_SIG_RECV_STARTED(&c);
            c.x04 = buf_sessionUI;
            c.x14 = buf_localUI;
            ps_sndmsg(&c, 1);
            return 0x14;
        }
    }
    if (msg->x10 == 0) {
        mode = rq->place;
    } else if (HST_getSourceType(node) == 1) {
        mode = 2;
    } else {
        mode = psCacheMode;
    }
    if (HST_getMethodType(node) == 0) {
        if (mime == 6) {
            ps_getsend(node, mode, 2, 0);
        } else {
            ps_getsend(node, mode, 0, 0);
        }
    } else {
        ps_postsend_history(node, mode);
    }
    cbuf = MEM_malloc(0, buf[0] + 1);
    if (cbuf == NULL) {
        ps_halt(D_00137430);
    }
    memset(cbuf, 0, buf[0] + 1);
    memcpy(cbuf, buf + 1, buf[0]);
    MEM_free(0, cbuf);
    sendStart(&a, &c, buf);
    if (msg->x1C != 0) {
        MEM_free(0, msg->x1C);
    }
    Layout_Cont = 0;
    if (r != NULL) {
        MEM_free(0, r);
    }
    return 6;
end:
    return rv;
}

int ps_u0206(PsIpc *msg) {
    PsIpc m;

    if (ps_isMoveHistory(msg->x10, msg->x04, msg->x14) == 0) {
        if (msg->x1C != 0) {
            MEM_free(0, msg->x1C);
        }
        return buf_ps_sts;
    }
    initMPI_SIG_REQUEST_ABORTED(&m);
    ps_sendGetStop(&m);
    ps_save(msg, 0);
    return 10;
}

int ps_u0207(PsIpc *msg) {
    PsIpc m;

    if (ps_isMoveHistory(msg->x10, msg->x04, msg->x14) == 0) {
        if (msg->x1C != 0) {
            MEM_free(0, msg->x1C);
        }
        return buf_ps_sts;
    }
    initMPL_REQ_ABORT_PAGE(&m);
    ps_sndmsg(&m, 4);
    ps_save(msg, 0);
    return 0xB;
}

int ps_u0208(PsIpc *msg) {
    PsIpc m;

    if (ps_isMoveHistory(msg->x10, msg->x04, msg->x14) == 0) {
        if (msg->x1C != 0) {
            MEM_free(0, msg->x1C);
        }
        return buf_ps_sts;
    }
    initMPI_SIG_REQUEST_ABORTED(&m);
    ps_sendGetStop(&m);
    m.cmd = 0x304;
    m.x04 = 0;
    m.x10 = 0;
    ps_sndmsg(&m, 4);
    ps_save(msg, 0);
    return 0xC;
}

int ps_u0212(PsIpc *msg) {
    PsIpc m;

    if (ps_isMoveHistory(msg->x10, msg->x04, msg->x14) == 0) {
        if (msg->x1C != 0) {
            MEM_free(0, msg->x1C);
        }
        return buf_ps_sts;
    }
    initMPI_SIG_REQUEST_ABORTED(&m);
    ps_sendGetStop(&m);
    m.cmd = 0x304;
    m.x04 = 0;
    m.x10 = 0;
    ps_sndmsg(&m, 4);
    ps_save(msg, 0);
    return 0xC;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/ps_u0000", ps_u0217);

#ifndef NULL
#define NULL ((void *)0)
#endif

int ps_u0303(void *arg0) {
    buf_sessionUI = M2C_FIELD(arg0, int *, 4);
    buf_localUI = M2C_FIELD(arg0, int *, 0x14);
    setParseMassageToDestTask(4, ps_sessionGen(), 0, 0x305, M2C_FIELD(arg0, int *, 0x10), 0, 0, 0);
    return 0x10;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int ps_u0306(void *arg0) {
    buf_sessionUI = M2C_FIELD(arg0, int *, 4);
    buf_localUI = M2C_FIELD(arg0, int *, 0x14);
    setParseMassageToDestTask(4, ps_sessionGen(), 0, 0x305, M2C_FIELD(arg0, int *, 0x10), 0, 0, 0);
    return buf_ps_sts;
}

int ps_u0506(PsIpc *msg) {
    PsIpc m;

    initMPI_SIG_REQUEST_ABORTED(&m);
    ps_sendGetStop(&m);
    return 10;
}

int ps_u0507(PsIpc *msg) {
    PsIpc m;

    initMPL_REQ_ABORT_PAGE(&m);
    ps_sndmsg(&m, 4);
    return 11;
}

int ps_u0508(PsIpc *msg) {
    PsIpc m;

    initMPI_SIG_REQUEST_ABORTED(&m);
    m.x10 = 1;
    ps_sendGetStop(&m);
    m.cmd = 0x304;
    m.x04 = 0;
    m.x10 = 0;
    ps_sndmsg(&m, 4);
    return 12;
}

int ps_u0509(PsIpc *msg) {
    PsIpc m;
    char *pref;

    initMPI_SIG_REQUEST_ABORTED(&m);
    m.x10 = 0;
    ps_sndmsg(&m, 5);
    pref = gPREF_UI;
    if (pref != NULL) {
        *(int *)(pref + 0x68) = 1;
    }
    SAVE_STOP = 1;
    return 9;
}

int ps_u0512(PsIpc *msg) {
    PsIpc m;

    initMPI_SIG_REQUEST_ABORTED(&m);
    ps_sendGetStop(&m);
    m.cmd = 0x304;
    m.x04 = 0;
    m.x10 = 0;
    ps_sndmsg(&m, 4);
    return 12;
}

int ps_u0514(PsIpc *msg) {
    PsIpc m;

    initMPI_SIG_REQUEST_ABORTED(&m);
    m.x04 = GET_HEAD_SESSIONID;
    m.x10 = 0;
    ps_sndmsg(&m, 5);
    GET_HEAD_STOP = 1;
    return buf_ps_sts;
}

#ifndef NULL
#define NULL ((void *)0)
#endif
int ps_u0703(void) {
    return 3;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void ps_u0803(void) {
    ps_dmy();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void ps_u0806(void) {
    ps_dmy();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void ps_u0903(void) {
    ps_dmy();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void ps_u0906(void) {
    ps_dmy();
}
