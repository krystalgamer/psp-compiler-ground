/* cflags: -O1 */
#include "common.h"
#include "dom_domi.h"
#include "m2c_macros.h"
extern unsigned char _DOMform;
int Node_getNodeType(void *node);
void *Node_getParentNode(void *node);
int Element_getTagName(DOMString *s, void *node);
int DOMStringcasecmpFast(DOMString *s, void *str);
void MEM_free(M2C_UNK, void *);                  /* extern */

int Node_getBox(int);                               /* extern */
M2C_UNK resetFormData(int, M2C_UNK);                /* extern */
void clearSaveFormData(void);


typedef struct FormEnt { void *form; int pad; struct FormEnt *next; } FormEnt;
void *MEM_malloc(int, int);
typedef struct SaveForm { int type; void *data; struct SaveForm *next; } SaveForm;
typedef struct RadioEnt { int pad; struct RadioEnt *next; void *box; char *name; } RadioEnt;
int strcmp(const char *, const char *);
void *getBoxByHTML(void *box, int html);
extern int *gESPRIT_LO_GLOBAL_NDA;
extern char REQUEST_LLIST[];
void *getFocusTargetContentContext(void *g);
int checkBoxValidity(void *box);
void *make_msg_LP20(int a, int b, int c, int d, int e);
void putLLIST(void *l, void *m);
void *Node_getLastChild(void *node);
void *Node_getPreviousSibling(void *node);
int HST_getSessionID(void *h);
extern unsigned char _DOMinput, _DOMtype, _DOMbutton, _DOMcheckbox, _DOMfile, _DOMhidden, _DOMimage, _DOMpassword, _DOMradio, _DOMreset, _DOMsubmit, _DOMselect, _DOMtextarea;
int Node_getNodeName(DOMString *s, void *node);
int Element_getAttribute(DOMString *s, void *node, void *name);
typedef struct FormElem { void *elem; struct FormElem *next; } FormElem;
typedef struct { int type; int unk4; int unk8; int unkC; int unk10; int unk14; int unk18; int unk1C; } LFMSG;
typedef struct { int unk0; LFMSG m; } LFBUF;
typedef struct { u8 unk0[0x80]; int rq; int sq; } LFGLOBAL;
extern LFGLOBAL lo_global;
int OS_mq_receive(int q, void *buf, int size, int flag);
int OS_mq_send(int q, void *buf, int size, int flag);
void proc_msg_PL2(LFMSG *m);
void proc_msg_TM(LFMSG *m);
typedef struct RadioItem { struct RadioItem *prev; struct RadioItem *next; void *box; } RadioItem;
void *getBodyBox(void *box);
typedef struct FBOX { u8 pad0[0x6C]; void *form; u8 pad70[0x38]; struct FBOX *parent; struct FBOX *child; struct FBOX *next; } FBOX;
unsigned int strlen(const char *);
char *strcpy(char *, const char *);
typedef struct {
    int len;
    char *buf;
} FORMDATA;
typedef struct {
    int x00;
    int sid;
    int x08;
    int x0C;
    int x10;
    int x14;
    int x18;
    int x1C;
} LP7ARG;
typedef struct {
    int type;
    int sid;
    int x08;
    int cmd;
    int x10;
    int x14;
    int x18;
    void *x1C;
} JSRUNARG;
typedef struct {
    int obj;
    unsigned short *code;
    char *js_src;
    char *target;
    int uid;
} JSRUNEV;
extern unsigned char _DOMaction;
extern unsigned char _DOMmethod;
extern unsigned char _DOMuid;
int Node_getOwnerDocument();
void *HST_searchDocumentHistoryNode();
char *getDOMAttributeValue();
int strncasecmp(const char *a, const char *b, unsigned int n);
void *make_msg_LP7();
char *strchr(const char *s, int c);
int Node_getJSObj();
int utf8ToUcs2();
int JSRun();
char *lo_fullUrl();
int HST_getCurURIlen();
char *HST_getCurURI();
int HST_getCharSet();
int collectFormData();
int DOMStringcasecmpCharFast();
void *URL_new();
void URL_setQuery();
char *URL_toString();
void URL_free();
char *HST_getTargetName();
int Element_hasAttribute();
void *make_msg_LP11();
RadioEnt *getRadioListByName(void *ctx, void *box) {
    RadioEnt *r = M2C_FIELD(M2C_FIELD(ctx, void **, 0x20), RadioEnt **, 0x80);

    if (*M2C_FIELD(box, char ***, 0x20) == NULL)
        return NULL;
    for (; r != NULL; r = r->next) {
        if (strcmp(r->name, *M2C_FIELD(box, char ***, 0x20)) == 0
            && getBoxByHTML(M2C_FIELD(r->box, void **, 8), 0x23) == getBoxByHTML(box, 0x23))
            return r;
    }
    return r;
}

void addSaveFormData(void *hist, int type, void *data) {
    SaveForm *f;
    void *sd;

    f = MEM_malloc(0, sizeof(SaveForm));
    if (f == NULL)
        return;
    f->type = type;
    switch (type) {
    case 14:
    case 15:
        f->data = *(void **)data;
        break;
    case 13:
    case 18:
        f->data = data;
        break;
    default:
        MEM_free(0, f);
        return;
    }
    f->next = NULL;
    sd = (void *)getSessionSaveData(HST_getSessionID(hist));
    if (sd == NULL) {
        if ((type == 13 && data != NULL) || type == 18)
            MEM_free(0, data);
        MEM_free(0, f);
        return;
    }
    if (M2C_FIELD(sd, SaveForm **, 0x10) == NULL)
        M2C_FIELD(sd, SaveForm **, 0x10) = f;
    else
        M2C_FIELD(sd, SaveForm **, 0x14)->next = f;
    M2C_FIELD(sd, SaveForm **, 0x14) = f;
}

void clearSaveFormData(void) {
    void *sd = getSessionSaveData();
    SaveForm *f;
    SaveForm *next;

    if (sd != NULL) {
        for (f = M2C_FIELD(sd, SaveForm **, 0x10); f != NULL; f = next) {
            next = f->next;
            if (f->type == 0xD && f->data != NULL)
                MEM_free(0, f->data);
            else if (f->type == 0x12)
                MEM_free(0, f->data);
            MEM_free(0, f);
        }
        M2C_FIELD(sd, void **, 0x10) = NULL;
        M2C_FIELD(sd, int *, 0x14) = 0;
    }
}

void *getAncestorForm(void *node) {
    DOMString s;
    for (; node != NULL; node = Node_getParentNode(node)) {
        if (Node_getNodeType(node) == 1) {
            Element_getTagName(&s, node);
            if (DOMStringcasecmpFast(&s, &_DOMform) == 0) {
                return node;
            }
        }
    }
    return NULL;
}

void *getPreviousForm(void *start) {
    DOMString s;
    int up = 1;
    void *n;
    void *node = start;

    while (node != NULL) {
        if (!up && (n = Node_getLastChild(node)) != NULL) {
            node = n;
            continue;
        }
        {
            if (Node_getNodeType(node) == 1) {
                Element_getTagName(&s, node);
                if (DOMStringcasecmpFast(&s, &_DOMform) == 0)
                    return node;
            }
            if ((n = Node_getPreviousSibling(node)) != NULL) {
                node = n;
                up = 0;
            } else {
                node = Node_getParentNode(node);
                up = 1;
            }
        }
    }
    return NULL;
}

int getInputType(void *node) {
    DOMString name;
    DOMString type;
    int t = 0;

    Node_getNodeName(&name, node);
    if (DOMStringcasecmpFast(&name, &_DOMinput) == 0) {
        Element_getAttribute(&type, node, &_DOMtype);
        if (type.len == 0)
            return 11;
        if (DOMStringcasecmpFast(&type, &_DOMbutton) == 0)
            t = 1;
        else if (DOMStringcasecmpFast(&type, &_DOMcheckbox) == 0)
            t = 2;
        else if (DOMStringcasecmpFast(&type, &_DOMfile) == 0)
            t = 3;
        else if (DOMStringcasecmpFast(&type, &_DOMhidden) == 0)
            t = 4;
        else if (DOMStringcasecmpFast(&type, &_DOMimage) == 0)
            t = 5;
        else if (DOMStringcasecmpFast(&type, &_DOMpassword) == 0)
            t = 6;
        else if (DOMStringcasecmpFast(&type, &_DOMradio) == 0)
            t = 7;
        else if (DOMStringcasecmpFast(&type, &_DOMreset) == 0)
            t = 8;
        else if (DOMStringcasecmpFast(&type, &_DOMsubmit) == 0)
            t = 10;
        else
            t = 11;
    } else if (DOMStringcasecmpFast(&name, &_DOMbutton) == 0) {
        Element_getAttribute(&type, node, &_DOMtype);
        if (type.len == 0)
            return 10;
        if (DOMStringcasecmpFast(&type, &_DOMbutton) == 0)
            t = 1;
        else if (DOMStringcasecmpFast(&type, &_DOMreset) == 0)
            t = 8;
        else
            t = 10;
    } else if (DOMStringcasecmpFast(&name, &_DOMselect) == 0) {
        t = 9;
    } else if (DOMStringcasecmpFast(&name, &_DOMtextarea) == 0) {
        t = 12;
    }
    return t;
}

void addFormList(void *ctx, void *form) {
    FormEnt *e;
    FormEnt *p;

    if (ctx == NULL || form == NULL)
        return;
    e = MEM_malloc(0, 0xC);
    e->form = form;
    e->pad = 0;
    e->next = NULL;
    if (M2C_FIELD(M2C_FIELD(ctx, void **, 0x20), FormEnt **, 0x7C) == NULL) {
        M2C_FIELD(M2C_FIELD(ctx, void **, 0x20), FormEnt **, 0x7C) = e;
    } else {
        p = M2C_FIELD(M2C_FIELD(ctx, void **, 0x20), FormEnt **, 0x7C);
        while (p->next != NULL)
            p = p->next;
        p->next = e;
    }
}

void addFormElementList(void *ctx, void *form, void *elem) {
    FormEnt *f;
    FormElem *e;
    FormElem *p;

    if (ctx == NULL || elem == NULL)
        return;
    f = M2C_FIELD(M2C_FIELD(ctx, void **, 0x20), FormEnt **, 0x7C);
    if (form != NULL) {
        for (; f != NULL; f = f->next) {
            if (f->form == form)
                break;
        }
        if (f == NULL)
            return;
    } else {
        if (f == NULL)
            return;
        while (f->next != NULL)
            f = f->next;
    }
    e = MEM_malloc(0, sizeof(FormElem));
    e->elem = elem;
    e->next = NULL;
    p = (FormElem *)f->pad;
    if (p == NULL) {
        f->pad = (int)e;
    } else {
        while (p->next != NULL)
            p = p->next;
        p->next = e;
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void freeFormList(void *arg0) {
    void *temp_s0;
    void *temp_s0_2;
    void *var_a1;
    void *var_s1;

    var_s1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x7C);
    if (var_s1 != NULL) {
        do {
            var_a1 = M2C_FIELD(var_s1, void **, 4);
            if (var_a1 != NULL) {
                do {
                    temp_s0_2 = M2C_FIELD(var_a1, void **, 4);
                    MEM_free(0, var_a1);
                    var_a1 = temp_s0_2;
                } while (temp_s0_2 != NULL);
            }
            temp_s0 = M2C_FIELD(var_s1, void **, 8);
            MEM_free(0, var_s1);
            var_s1 = temp_s0;
        } while (temp_s0 != NULL);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), int *, 0x7C) = 0;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void clearAllFormData(void *arg0) {
    void *var_s0;

    if (arg0 != NULL) {
        var_s0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x7C);
        if (var_s0 != NULL) {
            do {
                resetFormData(Node_getBox(M2C_FIELD(var_s0, int *, 0)), 0);
                var_s0 = M2C_FIELD(var_s0, void **, 8);
            } while (var_s0 != NULL);
        }
    }
}

void freeCurPageFormList(FBOX *root)
{
    FBOX *n;
    FBOX *par;
    FBOX *stop;
    FBOX *c;

    if (root == NULL)
        return;
    n = root;
    par = root->parent;
    stop = root->next;
    if (n->form != NULL)
        clearAllFormData(n->form);
    while (n != NULL) {
        c = n->child;
        if (c != NULL) {
            n = c;
            goto clear;
        }
        c = n->next;
        if (c != NULL) {
            n = c;
            if (n == stop)
                return;
            goto clear;
        }
        n = n->parent;
        if ((n == par) | (n == root))
            return;
        while (n != NULL) {
            c = n->next;
            if (c != NULL) {
                n = c;
clear:
                if (n->form != NULL)
                    clearAllFormData(n->form);
                goto next;
            }
            n = n->parent;
            if ((n == par) | (n == root))
                return;
        }
        return;
next:;
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif
void *getFormList(void *arg0, int arg1) {
    void *var_a0;
    void *var_a2;
    void *var_v1;

    var_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x7C);
    var_a2 = NULL;
    if (var_a0 != NULL) {
loop_1:
        var_a2 = var_a0;
        if (M2C_FIELD(var_a0, int *, 0) != arg1) {
            var_v1 = M2C_FIELD(var_a0, void **, 4);
            if (var_v1 != NULL) {
loop_3:
                var_a2 = var_a0;
                if (M2C_FIELD(var_v1, int *, 0) != arg1) {
                    var_v1 = M2C_FIELD(var_v1, void **, 4);
                    if (var_v1 == NULL) {
                        goto block_5;
                    }
                    goto loop_3;
                }
            } else {
block_5:
                var_a0 = M2C_FIELD(var_a0, void **, 8);
                if (var_a0 == NULL) {
                    var_a2 = NULL;
                } else {
                    goto loop_1;
                }
            }
        }
    }
    return var_a2;
}

int confirmFepInfo(int a, int b, int c, int d, int e) {
    void *box;
    void *m;

    if ((box = M2C_FIELD(getFocusTargetContentContext(gESPRIT_LO_GLOBAL_NDA), void **, 0x6C)) == NULL || !checkBoxValidity(box))
        return -1;
    m = make_msg_LP20(a, b, c, d, e);
    if (m == NULL)
        return -1;
    putLLIST(REQUEST_LLIST, m);
    return 0;
}

typedef struct { int x0; int fep; int x8; int code; int x10[3]; void *data; } FEVENT;
typedef struct FOPT { struct FOPT *next; int x4[4]; int selected; } FOPT;
typedef struct { int x0; int x4; int state; int xC; int x10[4]; int x20; } FSUB;
typedef struct { int x0[2]; int text; int xC; int x; int y; int x18[2]; FSUB *sub; int x24; void *node; int x2C[3]; s16 type; } FIBOX;
typedef struct { u16 type; u16 x2; int x4; int x; int y; } FPOS;
typedef struct { int x[12]; } JSEVENT;
LFMSG layoutWaitMail(int cmd);
int actSubmitForm(void *box, void *sub, int x, int y);
void actResetForm(int form, M2C_UNK x);
void setCheckboxState(void *box, int on);
int getCheckboxState(void *box);
void *make_msg_LP17(void *ev, int a);
void msgSendToOtherTask(void *m, int q);
extern int D_00584D14;
void setTextStrings(int id, char *s);
int getTextStrings(void *box, char *buf, int n);
void getBodyAbsolutePos(void *body, int *x, int *y);
void getViewPort(void *body, int *x, int *y);
int getRadiobuttonState(void *box);
void setRadiobuttonState(void *box, int on);
int getPulldownState(void *box);
int getListSelect(void *box, int i);
void initJSEvent(JSEVENT *e, int type, void *node, int a, int b);
void sendJSEvent(int obj, JSEVENT *e);
void *memcpy(void *d, const void *s, unsigned int n);
int actFormInput(FEVENT *ev, void *form, FIBOX *box, int type) {
    LFMSG r;
    JSEVENT jse;
    int len1;
    int len2;
    int bx, by;
    int vx, vy;
    FPOS *data;
    int x, y;
    int off;
    char *buf;
    char *str;
    void *m;
    void *body;
    RadioEnt *rl;
    RadioItem *it;
    FOPT *o;
    int i;
    int sel;
    int changed;
    int n;
    int a, b;
    int mode;
    void *node;

    y = 0;
    x = 0;
    switch (type) {
    case 2:
        data = ev->data;
        if (ev->code == 0x80B || ev->code == 0x804
            || (ev->code == 0x306 && data->type == 8)
            || (ev->code == 0x306 && data->type == 7)) {
            setCheckboxState(box, box->sub->state == 0);
        }
        box->sub->state = getCheckboxState(box);
        break;
    case 3:
        if (box->type != 0x10) {
            break;
        }
        m = make_msg_LP17(ev, 2);
        msgSendToOtherTask((char *)m + 0x24, D_00584D14);
        MEM_free(0, m);
        r = layoutWaitMail(0x30F);
        if (r.unkC == 0x302) {
            MEM_free(0, (void *)r.unk1C);
            break;
        }
        if (r.unk10 != 0) {
            MEM_free(0, (void *)r.unk1C);
            break;
        }
            memcpy(&len1, (char *)r.unk1C + 4, 4);
        off = len1;
        if (off & 3) {
            off = (off & 0xFFFC) + 4;
        }
        memcpy(&len2, (char *)r.unk1C + off + 8, 4);
        str = MEM_malloc(0, len1 + len2 + 1);
        if (str == NULL) {
            return -1;
        }
        memcpy(str, (char *)r.unk1C + 8, len1);
        memcpy(str + len1, (char *)r.unk1C + off + 0xC, len2);
        *(str + len1 + len2) = 0;
        setTextStrings(box->text, str);
        MEM_free(0, str);
            MEM_free(0, (void *)r.unk1C);
        break;
    case 5:
        if (ev->code == 0x306) {
            data = ev->data;
            if (data->type == 8) {
                x = 0;
                y = 0;
            } else {
                body = getBodyBox(box);
                getBodyAbsolutePos(body, &bx, &by);
                getViewPort(body, &vx, &vy);
                x = data->x - bx + vx - box->x;
                y = data->y - by + vy - box->y;
                        }
        }
    case 10:
        actSubmitForm(form, box, x, y);
        break;
    case 7:
        box->sub->state = 1;
        if (getRadiobuttonState(box) == 0) {
            setRadiobuttonState(box, 1);
        }
        rl = getRadioListByName(getBodyBox(box), box);
        if (rl == NULL) {
            break;
        }
        for (it = rl->box; it != NULL; it = it->next) {
            if (it->box != box) {
                ((FIBOX *)it->box)->sub->state = 0;
                if (getRadiobuttonState(it->box) != 0) {
                    setRadiobuttonState(it->box, 0);
                }
            }
        }
        break;
    case 8:
        actResetForm((int)form, (M2C_UNK)box);
        break;
    case 9:
        changed = 0;
        if (box->sub->x0 == 0 && box->sub->x4 == 1) {
            sel = getPulldownState(box);
            for (i = 0, o = (FOPT *)box->sub->state; o != NULL; o = o->next, i++) {
                if (i == sel) {
                    if (o->selected == 0) {
                        o->selected = 1;
                        changed = 1;
                    }
                } else if (o->selected != 0) {
                    o->selected = 0;
                    changed = 1;
                }
            }
        } else {
            for (i = 0, o = (FOPT *)box->sub->state; o != NULL; o = o->next, i++) {
                sel = getListSelect(box, i);
                if (sel != o->selected) {
                    changed = 1;
                    o->selected = sel;
                }
            }
        }
        if (changed == 0) {
            break;
        }
        node = box->node;
        initJSEvent(&jse, 3, node, 0, 0);
        sendJSEvent(Node_getJSObj(node), &jse);
        break;
    case 6:
    case 11:
    case 12:
        buf = NULL;
        a = box->sub->x20;
        b = box->sub->xC;
        n = getTextStrings(box, NULL, 0);
        if (n > 0) {
            buf = MEM_malloc(0, n + 1);
            if (buf != NULL) {
                getTextStrings(box, buf, n);
            }
        }
        switch (type) {
        case 6:
            confirmFepInfo(ev->fep, 1, a, b, (int)buf);
            break;
        case 12:
            confirmFepInfo(ev->fep, 2, a, b, (int)buf);
            break;
        case 11:
        default:
            confirmFepInfo(ev->fep, 0, a, b, (int)buf);
            break;
        }
        if (buf != NULL) {
            MEM_free(0, buf);
        }
        break;
    }
    return 0;
}

int actSubmitForm(void *box, void *sub, int x, int y)
{
    FORMDATA data;
    DOMString method;
    LP7ARG lp7;
    JSRUNARG js;
    char *url;
    void *h;
    int doc;
    void *msg;
    void *list;
    void *u;
    void *extra;
    JSRUNEV *ev;
    unsigned short *code;
    char *js_src;
    char *target;
    int uid;

    extra = NULL;
    doc = Node_getOwnerDocument(M2C_FIELD(box, int *, 0x28));
    h = HST_searchDocumentHistoryNode(doc);
    if (h == NULL)
        return -1;
    url = getDOMAttributeValue(M2C_FIELD(box, int *, 0x28), &_DOMaction);
    if (url != NULL) {
        if (strncasecmp(url, "mailto:", 7) == 0 || strncasecmp(url, "proc:", 5) == 0 || strncasecmp(url, "fax:", 4) == 0 || strncasecmp(url, "tel:", 4) == 0) {
            lp7.sid = HST_getSessionID(h);
            lp7.x14 = 0;
            msg = make_msg_LP7(&lp7, url);
            goto send;
        }
        if (strncasecmp(url, "javascript:", 11) == 0) {
            js_src = strchr(url, ':') + 1;
            js.sid = 0;
            js.x08 = 0;
            js.cmd = 0;
            js.x10 = 0;
            js.x14 = 0;
            js.x18 = 0;
            js.x1C = 0;
            js.type = 4;
            js.sid = HST_getSessionID(h);
            js.cmd = 0x402;
            js.x14 = 1;
            ev = MEM_malloc(0, 8);
            code = MEM_malloc(0, strlen(js_src) * 3 + 1);
            ev->obj = Node_getJSObj(doc);
            ev->code = code;
            code[utf8ToUcs2(code, js_src, strlen(js_src))] = 0;
            MEM_free(0, url);
            js.x18 = 8;
            js.x1C = ev;
            JSRun(&js);
            return 0;
        }
        url = lo_fullUrl(box, url);
        if (url == NULL)
            return -1;
    } else {
        url = MEM_malloc(0, HST_getCurURIlen(h) + 1);
        if (url == NULL)
            return -1;
        strcpy(url, HST_getCurURI(h));
    }
    list = getFormList(getBodyBox(box), M2C_FIELD(box, int *, 0x28));
    if (collectFormData(list, sub, x, y, HST_getCharSet(h), &data) < 0) {
        MEM_free(0, url);
        return -1;
    }
    Element_getAttribute(&method, M2C_FIELD(box, void **, 0x28), &_DOMmethod);
    if (method.len != 0 && DOMStringcasecmpCharFast(&method, "post") == 0)
        doc = 1;
    else {
        doc = 0;
        u = URL_new(url);
        if (u == NULL) {
            if (data.buf != NULL)
                MEM_free(0, data.buf);
            MEM_free(0, url);
            return -1;
        }
        URL_setQuery(u, data.buf);
        MEM_free(0, url);
        url = URL_toString(u);
        if (url == NULL) {
            URL_free(u);
            if (data.buf != NULL)
                MEM_free(0, data.buf);
            return -1;
        }
        URL_free(u);
    }
    target = HST_getTargetName(h);
    uid = Element_hasAttribute(M2C_FIELD(box, int *, 0x28), &_DOMuid) != 0;
    msg = make_msg_LP11(doc, url, HST_getCurURI(h), &data, target, uid);
    if (extra != NULL)
        MEM_free(0, extra);
    if (data.buf != NULL)
        MEM_free(0, data.buf);
send:
    MEM_free(0, url);
    putLLIST(REQUEST_LLIST, msg);
    return 0;
}

void actResetForm(int form, M2C_UNK x) {
    resetFormData(form, x);
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/lo_form", actSaveForm);

int actRestoreForm(void *body, void *box) {
    void *sd;
    SaveForm *f;
    char *s;
    sd = getSessionSaveData(HST_getSessionID(M2C_FIELD(M2C_FIELD(body, void **, 0x20), void **, 0x20)));
    if (sd == NULL) {
        return 0;
    }
    if (M2C_FIELD(sd, SaveForm **, 0x10) == NULL) {
        return 0;
    }
    f = M2C_FIELD(M2C_FIELD(body, void **, 0x20), SaveForm **, 0x84);
    if (f == NULL) {
        f = M2C_FIELD(sd, SaveForm **, 0x10);
    } else {
        f = f->next;
    }
    if (f == NULL) {
        return 0;
    }
    if (f->type != M2C_FIELD(box, s16 *, 0x38)) {
        return 0;
    }
    switch (f->type) {
    case 14:
    case 15:
        M2C_FIELD(M2C_FIELD(box, void **, 0x20), void **, 8) = f->data;
        break;
    case 13:
        if (f->data != NULL) {
            s = MEM_malloc(0, strlen(f->data) + 1);
            strcpy(s, f->data);
            M2C_FIELD(M2C_FIELD(box, void **, 0x20), char **, 0x14) = s;
        }
        break;
    case 18:
        M2C_FIELD(M2C_FIELD(box, void **, 0x20), void **, 0xC) = f->data;
        break;
    }
    M2C_FIELD(M2C_FIELD(body, void **, 0x20), SaveForm **, 0x84) = f;
    return 1;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void actClearForm(void) {
    clearSaveFormData();
}

void addRadioList(void *box) {
    void *body = getBodyBox(box);
    RadioEnt *g;
    RadioEnt *p;
    RadioItem *t;
    RadioItem *e;
    if (M2C_FIELD(M2C_FIELD(body, void **, 0x20), RadioEnt **, 0x80) == NULL) {
        g = MEM_malloc(0, 0x10);
        g->pad = 0;
        g->next = NULL;
        g->box = NULL;
        g->name = NULL;
        g->name = *M2C_FIELD(box, char ***, 0x20);
        M2C_FIELD(M2C_FIELD(body, void **, 0x20), RadioEnt **, 0x80) = g;
    } else {
        p = M2C_FIELD(M2C_FIELD(body, void **, 0x20), RadioEnt **, 0x80);
        for (;;) {
            if (strcmp(p->name, *M2C_FIELD(box, char ***, 0x20)) == 0
                && getBoxByHTML(M2C_FIELD(p->box, void **, 8), 0x23) == getBoxByHTML(box, 0x23)) {
                g = p;
                break;
            }
            if (p->next == NULL) {
                g = MEM_malloc(0, 0x10);
                g->pad = 0;
                g->next = NULL;
                g->box = NULL;
                g->name = NULL;
                g->name = *M2C_FIELD(box, char ***, 0x20);
                p->next = g;
                g->pad = (int)p;
                break;
            }
            p = p->next;
        }
    }
    for (t = g->box; t != NULL; t = t->next) {
        if (t->next == NULL) {
            break;
        }
    }
    e = MEM_malloc(0, 0xC);
    e->prev = NULL;
    e->next = NULL;
    e->box = NULL;
    if (t == NULL) {
        g->box = e;
    } else {
        t->next = e;
        e->prev = t;
    }
    e->box = box;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void freeRadioList(void *arg0) {
    void *temp_s0;
    void *temp_s2;
    void *var_a1;
    void *var_s1;

    var_s1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x80);
    if (var_s1 != NULL) {
        do {
            var_a1 = M2C_FIELD(var_s1, void **, 8);
            temp_s2 = M2C_FIELD(var_s1, void **, 4);
            if (var_a1 != NULL) {
                do {
                    temp_s0 = M2C_FIELD(var_a1, void **, 4);
                    MEM_free(0, var_a1);
                    var_a1 = temp_s0;
                } while (temp_s0 != NULL);
            }
            MEM_free(0, var_s1);
            var_s1 = temp_s2;
        } while (temp_s2 != NULL);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), int *, 0x80) = 0;
}

LFMSG layoutWaitMail(int cmd) {
    LFBUF buf;
    LFMSG m;
    for (;;) {
        OS_mq_receive(lo_global.rq, &buf, 0x24, 0);
        m = buf.m;
        if (m.unkC == cmd) {
            break;
        }
        if (m.unkC == 0x302) {
            proc_msg_PL2(&m);
            break;
        }
        if (m.type != 9) {
            OS_mq_send(lo_global.sq, &buf, 0x24, 0);
        } else {
            proc_msg_TM(&m);
        }
    }
    return m;
}
