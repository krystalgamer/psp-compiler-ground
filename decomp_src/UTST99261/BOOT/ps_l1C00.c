/* cflags: -O1 */
#include "common.h"
#include "m2c_macros.h"
extern int UPDATE_TYPE;
extern int GET_HEAD_SESSIONID;
extern int Accession;
extern int RELOAD_FLG;
extern int CHARSET_CODE;
M2C_UNK RequestEnd();                               /* extern */
extern int LAYOUT_STOP;


#include "parse_ps.h"
extern int mq_js;
extern char D_00137764[];
extern int mq_ps;
extern int mq_ps_su;
extern int buf_sessionUI;
extern int buf_localUI;
extern int buf_Loding_Stop_FLG;
extern int SSLFlg;
int OS_mq_send(int q, void *buf, int len, unsigned int prio);
extern signed char PageGetType;
extern int *RECIEVE_MSG;
extern int ContntType;
extern int *SaveURI;
extern int *SaveREF;
extern int *SaveTRAGETURI;
extern int NOTARGET;
extern int SaveUnitId;
extern int *ContntHeader;
extern int EX_MSG_BOX_NO[2];
extern int Layout_Cont;
extern int buf_ps_sts;
void *MEM_malloc(int, unsigned int size);
void MEM_free(int, void *);
void *memcpy(void *d, const void *s, unsigned int n);
void *memset(void *s, int c, unsigned int n);
void ps_halt(char *msg);
void ps_freeRecvInfo(void);
int *parseDomBuild(int *msg);
int HST_setUnitId(void *arg0, int arg1);
int HST_setRequestFlag(void *arg0, int arg1);
int HST_setMethodType(void *node, int t);
int HST_getCurURIlen(void *arg0);
int HST_getCurURI(void *arg0);
void sendStart(PsIpc *a, PsIpc *b, int *data);
void sendMPL_REQ_LOAD_PAGE(PsIpc *m, int sid);
int ps_sessionGen(void);
int ps_freeExMsgBox(int id);
int ps_moveExMsgToExMsg(int from, int to, int sid);
int ps_moveExMsgToTopExMsg(int from, int to, int sid);
M2C_UNK RequestEnd(msg)
PsIpc *msg;
{
    PsIpc m;
    struct {
        int x00;
        PsIpc body;
    } q;
    struct {
        int x00;
        PsIpc body;
    } out;
    int f2;
    int f17;
    int f1A;

    f2 = 0;
    f17 = 0;
    f1A = 0;
    initMPU_SIG_LAYOUT_COMPLETE(&m);
    m.x04 = buf_sessionUI;
    m.x14 = buf_localUI;
    ps_sndmsg(&m, 1);
    m.x04 = msg->x04;
    m.x08 = msg->x08;
    m.x10 = msg->x10;
    m.x14 = msg->x14;
    m.x18 = msg->x18;
    m.x1C = msg->x1C;
    m.type = 2;
    m.cmd = 5;
    ps_sndmsg(&m, 1);
    while (GetMQUEUE(mq_ps_su, &q)) {
        switch (q.body.cmd) {
        case 2:
            if (f2 == 0) {
                out.body = q.body;
                if (OS_mq_send(mq_ps, &q, sizeof(out), 0) < 0) {
                    ps_halt(D_00137764);
                }
                f2 = 1;
            } else if (q.body.x1C != 0) {
                MEM_free(0, q.body.x1C);
            }
            break;
        case 0x17:
            if (f17 == 0) {
                out.body = q.body;
                if (OS_mq_send(mq_ps, &q, sizeof(out), 0) < 0) {
                    ps_halt("Parser : cmk_mbox_send(ps_i2309) failed");
                }
                f17 = 1;
            } else if (q.body.x1C != 0) {
                MEM_free(0, q.body.x1C);
            }
            break;
        case 0x1A:
            if (f1A == 0) {
                out.body = q.body;
                if (OS_mq_send(mq_ps, &q, sizeof(out), 0) < 0) {
                    ps_halt("Parser : cmk_mbox_send(ps_i2309) failed");
                }
                f1A = 1;
            } else if (q.body.x1C != 0) {
                MEM_free(0, q.body.x1C);
            }
            break;
        default:
            if (q.body.x1C != 0) {
                MEM_free(0, q.body.x1C);
            }
            break;
        }
    }
    Accession = 0;
    buf_Loding_Stop_FLG = 0;
    SSLFlg = 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void *HST_getHeadHistoryNode(void);
int HST_setSessionID(void *arg0, int arg1);
void *HST_searchTargetNameHistoryNode(void *a, void *b);
void *HST_searchSessionIDHistoryNode(int sid);
void initMPI_SIG_REQUEST_ABORTED(void *arg0);
void *HST_searchRequestFlagHistoryNode(int flag);
int HST_getSessionID(void *arg0);
void *ps_ExternalSearchRequestFlag(int arg0, int arg1);
void initMPL_REQ_ABORT_PAGE(void *arg0);
int OS_mq_getattr(int id, void *);
int OS_mq_setattr(int id, void *, void *);
int OS_mq_receive(int id, char *buf, int len, unsigned int *prio);
int ps_l1C03(void) {
    RequestEnd();
    return 3;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int ps_l1C0B(void) {
    RequestEnd();
    return 3;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

int ps_l1C0C(void) {
    LAYOUT_STOP = 1;
    return 0xC;
}

void ps_setUpdateType(int *req) {
    int t;
    int *node;
    int *n2;

    if (req == NULL) {
        return;
    }
    if (UPDATE_TYPE == 0) {
        req[12] = 4;
        return;
    }
    t = UPDATE_TYPE;
    if (t == 1) {
        node = (int *)HST_getHeadHistoryNode();
        if (node[12] == t) {
            req[12] = 4;
            return;
        }
        HST_setSessionID(node, GET_HEAD_SESSIONID);
        req[12] = 5;
        Accession = 1;
        RELOAD_FLG = 1;
        CHARSET_CODE = node[17];
        req[13] = 1;
        return;
    }
    n2 = (int *)HST_getHeadHistoryNode();
    if (req[5] == 0 || (n2 = (int *)HST_searchTargetNameHistoryNode(req[5], req[4])) != NULL) {
        HST_setSessionID(n2, GET_HEAD_SESSIONID);
    }
    req[12] = 10;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/ps_l1C00", D_00137764);

int ps_l1C14(PsIpc *msg) {
    PsIpc a;
    PsIpc c;
    PsDomBuild b;
    void *hdr;
    int hdrlen;
    void *body;
    int bodylen;
    int *buf;
    int *r;
    void *node;
    void *n;
    int *rm;
    int *t;
    void *m;

    buf = NULL;
    r = NULL;
    node = NULL;
    rm = NULL;
    hdr = NULL;
    body = NULL;
    ps_freeRecvInfo();
    if (PageGetType == 1 && RECIEVE_MSG != NULL) {
        rm = RECIEVE_MSG;
        if (rm[1] == 1) {
            ps_splitPostData(rm[10], rm[9], &hdr, &hdrlen, &body, &bodylen);
        }
    }
    switch (ContntType) {
    case 5:
    case 6:
        buf = MEM_malloc(0, SaveURI[0] + 5);
        if (buf == NULL) {
            ps_halt("Parser : (char*)E_malloc(ps_l1C14) failed");
        }
        memset(buf, 0, SaveURI[0] + 5);
        buf[0] = SaveURI[0];
        memcpy(buf + 1, (void *)SaveURI[1], SaveURI[0]);
        b.x[0] = buf[0];
        b.x[1] = (int)(buf + 1);
        b.x[2] = SaveREF[0];
        b.x[3] = SaveREF[1];
        if (SaveTRAGETURI[0] != 0) {
            b.x[4] = SaveTRAGETURI[0];
            b.x[5] = SaveTRAGETURI[1];
        } else {
            b.x[4] = 0;
            b.x[5] = 0;
        }
        b.x[6] = 0;
        b.x[7] = 0;
        b.x[8] = 0;
        b.x[9] = GET_HEAD_SESSIONID;
        b.x[11] = 0;
        b.x[12] = 4;
        b.x[13] = Accession;
        b.x[15] = 0;
        ps_setUpdateType(b.x);
        r = parseDomBuild(b.x);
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
            r = parseDomBuild(b.x);
        }
        n = HST_searchSessionIDHistoryNode(GET_HEAD_SESSIONID);
        if (n != NULL) {
            HST_setUnitId(n, SaveUnitId);
        }
        if (PageGetType == 1 && rm[1] == 1) {
            node = HST_searchSessionIDHistoryNode(GET_HEAD_SESSIONID);
            if (node != NULL) {
                HST_setPostData(node, hdr, hdrlen, body, bodylen);
                HST_setMethodType(node, 1);
            }
        }
        node = HST_searchRequestFlagHistoryNode(0);
        if (node == NULL) {
            if (r != NULL) {
                MEM_free(0, r);
            }
            if (hdr != NULL) {
                MEM_free(0, hdr);
            }
            if (body != NULL) {
                MEM_free(0, body);
            }
            return buf_ps_sts;
        }
        break;
    case 2:
    case 3:
    case 4:
        ps_freeExMsgBox(EX_MSG_BOX_NO[1]);
        buf = MEM_malloc(0, SaveURI[0] + 5);
        if (buf == NULL) {
            ps_halt("Parser : (char*)E_malloc(ps_l1C14) failed");
        }
        memset(buf, 0, SaveURI[0] + 5);
        buf[0] = SaveURI[0];
        memcpy(buf + 1, (void *)SaveURI[1], SaveURI[0]);
        memset(&b, 0, sizeof(b));
        b.x[0] = buf[0];
        b.x[1] = (int)(buf + 1);
        b.x[2] = SaveREF[0];
        b.x[3] = SaveREF[1];
        if (SaveTRAGETURI[0] != 0) {
            b.x[4] = SaveTRAGETURI[0];
            b.x[5] = SaveTRAGETURI[1];
        } else {
            b.x[4] = 0;
            b.x[5] = 0;
        }
        b.x[6] = 0;
        b.x[7] = 0;
        b.x[8] = 0;
        b.x[9] = GET_HEAD_SESSIONID;
        b.x[11] = 0;
        b.x[12] = 4;
        b.x[13] = Accession;
        b.x[15] = 0;
        ps_setUpdateType(b.x);
        t = parseDomBuild(b.x);
        if (t != NULL) {
            MEM_free(0, t);
        }
        b.x[12] = 3;
        r = parseDomBuild(b.x);
        n = HST_searchSessionIDHistoryNode(GET_HEAD_SESSIONID);
        if (n != NULL) {
            HST_setUnitId(n, SaveUnitId);
        }
        m = HST_searchSessionIDHistoryNode(b.x[9]);
        if (m != NULL && ContntHeader != NULL) {
            HST_setHttpHeader(m, ContntHeader);
        }
        if (PageGetType == 1 && rm[1] == 1) {
            node = HST_searchSessionIDHistoryNode(b.x[9]);
            if (node != NULL) {
                HST_setPostData(node, hdr, hdrlen, body, bodylen);
                HST_setMethodType(node, 1);
            }
        }
        node = HST_getHeadHistoryNode();
        MEM_free(0, buf);
        buf = MEM_malloc(0, HST_getCurURIlen(node) + 4);
        buf[0] = HST_getCurURIlen(node);
        memcpy(buf + 1, (void *)HST_getCurURI(node), buf[0]);
        sendStart(&a, &c, buf);
        sendMPL_REQ_LOAD_PAGE(&a, b.x[9]);
        if (msg->x18 != 0) {
            MEM_free(0, (void *)msg->x1C);
        }
        if (SaveURI != NULL) {
            MEM_free(0, SaveURI);
        }
        if (SaveREF != NULL) {
            MEM_free(0, SaveREF);
        }
        if (SaveTRAGETURI != NULL) {
            MEM_free(0, SaveTRAGETURI);
        }
        if (r != NULL) {
            MEM_free(0, r);
        }
        if (RECIEVE_MSG != NULL) {
            MEM_free(0, RECIEVE_MSG);
            RECIEVE_MSG = NULL;
        }
        if (hdr != NULL) {
            MEM_free(0, hdr);
        }
        if (body != NULL) {
            MEM_free(0, body);
        }
        SaveURI = NULL;
        SaveREF = NULL;
        SaveTRAGETURI = NULL;
        Layout_Cont = 0;
        ps_freeRecvInfo();
        return 7;
    default:
        break;
    }
    if (HST_getSessionID(node) == 0) {
        HST_setSessionID(node, ps_sessionGen());
    }
    HST_setRequestFlag(node, 1);
    if (ContntType == 5 || ContntType == 6) {
        ps_moveExMsgToTopExMsg(EX_MSG_BOX_NO[1], EX_MSG_BOX_NO[0], HST_getSessionID(node));
    } else {
        ps_moveExMsgToExMsg(EX_MSG_BOX_NO[1], EX_MSG_BOX_NO[0], HST_getSessionID(node));
    }
    node = HST_getHeadHistoryNode();
    MEM_free(0, buf);
    buf = MEM_malloc(0, HST_getCurURIlen(node) + 4);
    buf[0] = HST_getCurURIlen(node);
    memcpy(buf + 1, (void *)HST_getCurURI(node), buf[0]);
    sendStart(&a, &c, buf);
    if (SaveURI != NULL) {
        MEM_free(0, SaveURI);
    }
    if (SaveREF != NULL) {
        MEM_free(0, SaveREF);
    }
    if (SaveTRAGETURI != NULL) {
        MEM_free(0, SaveTRAGETURI);
    }
    if (r != NULL) {
        MEM_free(0, r);
    }
    if (RECIEVE_MSG != NULL) {
        MEM_free(0, RECIEVE_MSG);
        RECIEVE_MSG = NULL;
    }
    if (hdr != NULL) {
        MEM_free(0, hdr);
    }
    if (body != NULL) {
        MEM_free(0, body);
    }
    SaveURI = NULL;
    SaveREF = NULL;
    SaveTRAGETURI = NULL;
    Layout_Cont = 0;
    ContntType = 5;
    return 6;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/ps_l1C00", ps_l1C18);

int ps_l1F12(PsIpc *msg) {
    PsIpc m;
    PsMqMsg mm;
    int attr[4];
    int *node;
    int *n;
    int i;
    int flag;

    flag = 0;
    node = HST_searchSessionIDHistoryNode(msg->x04);
    if (node == NULL) {
        ps_halt("ps_i2406(session ERR) failed");
    }
    initMPI_SIG_REQUEST_ABORTED(&m);
    m.x10 = 1;
    for (i = 1; i < 7; i++) {
        HST_searchRequestFlagHistoryNode(i);
        while ((n = HST_searchRequestFlagHistoryNode(i)) != NULL) {
            m.x14 = 0;
            m.x04 = HST_getSessionID(n);
            if (m.x04 == 0) {
                ps_halt("HST_getSessionID failed");
            }
            flag = 1;
            ps_sndmsg(&m, 5);
            n[0x3C / 4] = 8;
        }
        while ((n = ps_ExternalSearchRequestFlag(i, 1)) != NULL) {
            m.x14 = 1;
            m.x04 = HST_getSessionID(n);
            if (m.x04 == 0) {
                ps_halt("HST_getSessionID failed");
            }
            flag = 1;
            ps_sndmsg(&m, 5);
            n[0x3C / 4] = 8;
        }
        while ((n = ps_ExternalSearchRequestFlag(i, 2)) != NULL) {
            m.x14 = 2;
            m.x04 = HST_getSessionID(n);
            if (m.x04 == 0) {
                ps_halt("HST_getSessionID failed");
            }
            flag = 1;
            ps_sndmsg(&m, 5);
            n[0x3C / 4] = 8;
        }
    }
    node[0x3C / 4] = 8;
    initMPL_REQ_ABORT_PAGE(&m);
    m.x04 = msg->x04;
    ps_sndmsg(&m, 4);
    for (;;) {
        OS_mq_getattr(mq_js, attr);
        attr[0] |= 0x4000;
        OS_mq_setattr(mq_js, attr, 0);
        if (OS_mq_receive(mq_js, &mm, 0x24, 0) < 0) {
            break;
        }
        attr[0] &= ~0x4000;
        OS_mq_setattr(mq_js, attr, 0);
        if (mm.data != NULL) {
            MEM_free(0, mm.data);
        }
    }
    attr[0] &= ~0x4000;
    OS_mq_setattr(mq_js, attr, 0);
    if (flag == 1) {
        return 0xC;
    }
    return 0xB;
}

