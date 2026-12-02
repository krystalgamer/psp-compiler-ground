/* cflags: -O1 */
#include "common.h"
#include "m2c_macros.h"
extern unsigned char _DOMa;
extern unsigned char _DOMhref;
void *Util_getNodeByTagName(void *node, void *tag);
int Element_hasAttribute(void *node, void *name);
void *Node_getParentNode(void *node);
void *getBodyBox(void *);
M2C_UNK *MEM_malloc(M2C_UNK, M2C_UNK);              /* extern */
extern M2C_UNK *head;
void MEM_free(M2C_UNK, void *);                  /* extern */
int Node_getBox(int);                               /* extern */
M2C_UNK drawScroll(int, int, int);                  /* extern */
extern void *gESPRIT_LO_GLOBAL_NDA;

void clearSearchStrings();                       /* extern */
M2C_UNK searchStrings();                            /* extern */


#ifndef NULL
#define NULL ((void *)0)
#endif
typedef struct RPOS { int x; int y; } RPOS;
void *rnd_findParentBoxnode(void *bn, int type);
int GUI_ScrollPane_getScrollPosition(void *pane, int *x, int *y);
void rnd_gdrawGetViewClientSize(void *pane, int *w, int *h);
typedef struct RLIST { struct RLIST *next; void *data; void *x8; void *xC; } RLIST;
typedef struct RNDGLOBAL { int x0; int x4; int x8; RLIST *xC; RLIST *x10; RLIST *x14; } RNDGLOBAL;
extern RNDGLOBAL rnd_global;
extern void *ui_global;
int OS_clock_gettime(int id, RPOS *ts);
int rnd_gdrawImageReset(void *img, RPOS *t);
int rnd_resetAnimImageBoxnode(void *bn);
int rnd_updateAnimTextBoxnode(void *bn);
int GUI_Component_update(void *c, int x, int y, int w, int h);
typedef struct RRECT { int x; int y; int w; int h; } RRECT;
extern const unsigned int D_00139028[];
int rnd_updateAnimMarqueeBoxnode(void *bn, RPOS *t);
int rnd_gdrawImageUpdate(void *img, RPOS *t);
int rnd_updateAnimImageBoxnode(void *bn);
void rnd_updateUpdateWidgetList(void);
void rnd_clearUpdateWidgetList(void);
typedef struct UWNODE { struct UWNODE *next; void *pane; RRECT *rect; } UWNODE;
int GUI_ScrollPane_getViewportSize(void *pane, int *w, int *h);
typedef struct MARQUEE { int dir; int pos; int start; int len; int amount; int x14; int interval; RPOS t; int x24; } MARQUEE;
typedef struct MARQATTR { int behavior; int direction; int amount; } MARQATTR;
typedef struct RDOMSTR { void *p; int len; int x8; int xC; } RDOMSTR;
extern unsigned char _DOMid;
extern unsigned char _DOMname;
int Node_getNodeType(int node);
int Element_getTagName(RDOMSTR *ret, int node);
int Element_getAttribute(RDOMSTR *ret, int node, void *name);
int DOMStringcasecmpFast(RDOMSTR *a, void *b);
char *DOMStringtoUTF8(RDOMSTR *s);
int strcmp(const char *, const char *);
int Util_Node_TraceNode(int node, int root);
int rnd_resetAnimMarqueeBoxnode(void *bn, RPOS *pos);
int checkParentBox(M2C_UNK *arg0, int arg1) {
    M2C_UNK *var_a0;
    int var_v0;

    var_a0 = arg0;
    var_v0 = 1;
    if (var_a0 != arg1) {
        var_v0 = 0;
        if (var_a0 != NULL) {
loop_2:
            var_a0 = *var_a0;
            var_v0 = 1;
            if (var_a0 != arg1) {
                if (var_a0 == NULL) {
                    var_v0 = 0;
                } else {
                    goto loop_2;
                }
            }
        }
    }
    return var_v0;
}

void rnd_deleteAnimBoxnode(int box)
{
    RLIST *p, *q, *r, *s;

    while (rnd_global.x14 != NULL) {
        if (checkParentBox(rnd_global.x14->x8, box) != 1)
            break;
        q = rnd_global.x14->next;
        MEM_free(0, rnd_global.x14->xC);
        MEM_free(0, rnd_global.x14);
        rnd_global.x14 = q;
    }
    for (p = rnd_global.x14; p != NULL && p->next != NULL;) {
        q = p->next;
        if (checkParentBox(q->x8, box) == 1) {
            p->next = q->next;
            MEM_free(0, q->xC);
            MEM_free(0, q);
        } else
            p = q;
    }
    while (rnd_global.x10 != NULL) {
        if (rnd_global.x10->x8 == NULL)
            break;
        if (checkParentBox(((RLIST *)rnd_global.x10->x8)->x8, box) != 1)
            break;
        for (p = rnd_global.x10->x8; p != NULL; p = q) {
            q = p->next;
            MEM_free(0, p);
        }
        r = rnd_global.x10;
        rnd_global.x10 = r->next;
        MEM_free(0, r);
    }
    for (r = rnd_global.x10; r != NULL && r->next != NULL;) {
        s = r->next;
        if (s->x8 != NULL && checkParentBox(((RLIST *)s->x8)->x8, box) == 1) {
            for (p = s->x8; p != NULL; p = q) {
                q = p->next;
                MEM_free(0, p);
            }
            r->next = s->next;
            MEM_free(0, s);
        } else
            r = s;
    }
    while (rnd_global.xC != NULL) {
        if (checkParentBox(rnd_global.xC->x8, box) != 1)
            break;
        q = rnd_global.xC->next;
        MEM_free(0, rnd_global.xC);
        rnd_global.xC = q;
    }
    for (p = rnd_global.xC; p != NULL && p->next != NULL;) {
        q = p->next;
        if (checkParentBox(q->x8, box) == 1) {
            p->next = q->next;
            MEM_free(0, q);
        } else
            p = q;
    }
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void rnd_addUpdateWidgetList(int arg0, int arg1) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *var_s0;
    M2C_UNK *var_v0;

    var_s0 = NULL;
    if (head == NULL) {
        temp_v0 = MEM_malloc(0, 0xC);
        head = temp_v0;
        *temp_v0 = NULL;
        M2C_FIELD(head, int *, 4) = 0;
        M2C_FIELD(head, int *, 8) = 0;
        var_s0 = head;
    }
    var_v0 = M2C_FIELD(head, M2C_UNK **, 0);
    if (var_v0 != NULL) {
        do {
            var_s0 = var_v0;
            var_v0 = *var_v0;
        } while (var_v0 != NULL);
    }
    temp_v0_2 = MEM_malloc(0, 0xC);
    M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = NULL;
    M2C_FIELD(temp_v0_2, int *, 4) = arg0;
    M2C_FIELD(temp_v0_2, int *, 8) = arg1;
    *var_s0 = temp_v0_2;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void rnd_clearUpdateWidgetList(void) {
    void *temp_a1;
    void *temp_s1;
    void *var_s0;

    var_s0 = head;
    if (var_s0 != NULL) {
        do {
            temp_a1 = M2C_FIELD(var_s0, void **, 8);
            temp_s1 = M2C_FIELD(var_s0, void **, 0);
            if (temp_a1 != NULL) {
                MEM_free(0, temp_a1);
            }
            MEM_free(0, var_s0);
            var_s0 = temp_s1;
        } while (temp_s1 != NULL);
    }
    head = NULL;
}

void rnd_updateUpdateWidgetList(void) {
    UWNODE *n;
    int pane;
    int x0, y0, x1, y1;
    int sx, sy, vw, vh;

    pane = 0;
    if (head == NULL)
        return;
    n = *(UWNODE **)head;
    x0 = y0 = x1 = y1 = -1;
    for (; n != NULL; n = n->next) {
        pane = (int)n->pane;
        if (n->rect != NULL) {
            if (x0 < 0 || n->rect->x < x0)
                x0 = n->rect->x;
            if (y0 < 0 || n->rect->y < y0)
                y0 = n->rect->y;
            if (x1 < 0 || x1 < n->rect->x + n->rect->w)
                x1 = n->rect->x + n->rect->w;
            if (y1 < 0 || y1 < n->rect->y + n->rect->h)
                y1 = n->rect->y + n->rect->h;
        } else {
            if (x0 < 0)
                x0 = 0;
            if (y0 < 0)
                y0 = 0;
            if (x1 < 0)
                x1 = 0;
            if (y1 < 0)
                y1 = 0;
        }
    }
    if (pane != 0) {
    GUI_ScrollPane_getScrollPosition((void *)pane, &sx, &sy);
    GUI_ScrollPane_getViewportSize((void *)pane, &vw, &vh);
    if (x0 < sx)
        x0 = sx;
    if (y0 < sy)
        y0 = sy;
    if (x1 > sx + vw)
        x1 = sx + vw;
    if (y1 > sy + vh)
        y1 = sy + vh;
    GUI_Component_update((void *)pane, x0, y0, x1 - x0, y1 - y0);
    }
}

void rnd_updateAnimBoxnode(void) {
    RPOS now;
    RPOS d;
    RPOS ts;
    int changed;
    int flip;
    RLIST *l;
    RLIST *m;
    void *pane;
    RRECT *r;

    changed = 0;
    flip = 0;
    OS_clock_gettime(0, &ts);
    now = ts;
    for (l = rnd_global.x14; l != NULL; l = l->next) {
        changed |= rnd_updateAnimMarqueeBoxnode(l->data, &now);
        pane = M2C_FIELD(getBodyBox(l->data), void **, 0x2C);
        r = MEM_malloc(0, 0x10);
        r->x = M2C_FIELD(l->data, int *, 0x10);
        r->y = M2C_FIELD(l->data, int *, 0x14);
        r->w = M2C_FIELD(l->data, int *, 0x18);
        r->h = M2C_FIELD(l->data, int *, 0x1C);
        rnd_addUpdateWidgetList((int)pane, (int)r);
    }
    for (m = rnd_global.x10; m != NULL; m = m->next) {
        if (rnd_gdrawImageUpdate(m->data, &now) == 1) {
            for (l = m->x8; l != NULL; l = l->next) {
                if (rnd_updateAnimImageBoxnode(l->data) != 0) {
                    pane = M2C_FIELD(getBodyBox(l->data), void **, 0x2C);
                    r = MEM_malloc(0, 0x10);
                    r->x = M2C_FIELD(l->data, int *, 0x10);
                    r->y = M2C_FIELD(l->data, int *, 0x14);
                    r->w = M2C_FIELD(l->data, int *, 0x18);
                    r->h = M2C_FIELD(l->data, int *, 0x1C);
                    rnd_addUpdateWidgetList((int)pane, (int)r);
                    changed = 1;
                }
            }
        }
    }
    if (now.y >= rnd_global.x8) {
        d.x = now.x - rnd_global.x4;
        d.y = now.y - rnd_global.x8;
    } else {
        d.x = now.x - rnd_global.x4 - 1;
        d.y = now.y - rnd_global.x8 + 1000000000;
    }
    if (d.x * 1000 + d.y / 1000000 >= D_00139028[rnd_global.x0])
        flip = 1;
    if (flip == 1) {
        rnd_global.x0 ^= 1;
        rnd_global.x4 = now.x;
        rnd_global.x8 = now.y;
        for (l = rnd_global.xC; l != NULL; l = l->next) {
            changed |= rnd_updateAnimTextBoxnode(l->data);
            pane = M2C_FIELD(getBodyBox(l->data), void **, 0x2C);
            r = MEM_malloc(0, 0x10);
            r->x = M2C_FIELD(l->data, int *, 0x10);
            r->y = M2C_FIELD(l->data, int *, 0x14);
            r->w = M2C_FIELD(l->data, int *, 0x18);
            r->h = M2C_FIELD(l->data, int *, 0x1C);
            rnd_addUpdateWidgetList((int)pane, (int)r);
        }
    }
    if (changed)
        rnd_updateUpdateWidgetList();
    rnd_clearUpdateWidgetList();
}

void rnd_resetAnimBoxnode(void) {
    RPOS now;
    RPOS ts;
    int changed;
    RLIST *l;
    RLIST *m;

    changed = 0;
    OS_clock_gettime(0, &ts);
    now = ts;
    for (l = rnd_global.x14; l != NULL; l = l->next)
        changed |= rnd_resetAnimMarqueeBoxnode(l->data, &now);
    for (m = rnd_global.x10; m != NULL; m = m->next) {
        if (rnd_gdrawImageReset(m->data, &now) == 1) {
            for (l = m->x8; l != NULL && !changed; l = l->next)
                changed |= rnd_resetAnimImageBoxnode(l->data);
        }
    }
    l = rnd_global.xC;
    if (l != NULL) {
        rnd_global.x0 = 1;
        rnd_global.x8 = now.y;
        for (; l != NULL && !changed; l = l->next)
            changed |= rnd_updateAnimTextBoxnode(l->data);
    }
    if (changed)
        GUI_Component_update(M2C_FIELD(ui_global, void **, 0x90), 0, 0, 0, 0);
}

int rnd_newMarquee(void *box, void *anim) {
    MARQUEE *m;
    void *c;
    int w;
    int bw;

    m = MEM_malloc(0, 0x28);
    if (m == NULL)
        return -100;
    w = 0;
    for (c = M2C_FIELD(box, void **, 4); c != NULL; c = M2C_FIELD(c, void **, 0xC)) {
        if (w < M2C_FIELD(c, int *, 0x10) + M2C_FIELD(c, int *, 0x18))
            w = M2C_FIELD(c, int *, 0x10) + M2C_FIELD(c, int *, 0x18);
    }
    w -= M2C_FIELD(box, int *, 0x10);
    bw = M2C_FIELD(box, int *, 0x18);
    if (M2C_FIELD(box, MARQATTR **, 0x20)->behavior == 1) {
        RPOS ts;
        if (M2C_FIELD(box, MARQATTR **, 0x20)->direction == 1) {
            m->dir = -2;
            m->start = bw;
        } else {
            m->dir = 2;
            m->start = -w;
        }
        m->pos = m->start;
        m->len = w + bw;
        m->amount = M2C_FIELD(box, MARQATTR **, 0x20)->amount;
        m->x14 = 0;
        m->interval = 50000000;
        OS_clock_gettime(0, &ts);
        m->t = ts;
    } else if (M2C_FIELD(box, MARQATTR **, 0x20)->behavior == 2) {
        RPOS ts;
        if (M2C_FIELD(box, MARQATTR **, 0x20)->direction == 1) {
            m->dir = -2;
            m->start = bw;
        } else {
            m->dir = 2;
            m->start = -w;
        }
        m->pos = m->start;
        m->len = bw < w ? w : bw;
        m->amount = M2C_FIELD(box, MARQATTR **, 0x20)->amount;
        m->x14 = 0;
        m->interval = 50000000;
        OS_clock_gettime(0, &ts);
        m->t = ts;
    } else {
        RPOS ts;
        if (M2C_FIELD(box, MARQATTR **, 0x20)->direction == 1) {
            m->dir = -2;
            m->start = bw < w ? 0 : bw - w;
        } else {
            m->dir = 2;
            m->start = bw < w ? bw - w : 0;
        }
        m->pos = m->start;
        m->len = bw < w ? w - bw : bw - w;
        m->amount = M2C_FIELD(box, MARQATTR **, 0x20)->amount;
        m->amount = M2C_FIELD(box, MARQATTR **, 0x20)->amount;
        m->x14 = 0;
        m->interval = 50000000;
        OS_clock_gettime(0, &ts);
        m->t = ts;
    }
    m->x24 = 0;
    M2C_FIELD(box, MARQUEE **, 0x2C) = m;
    M2C_FIELD(anim, MARQUEE **, 0xC) = m;
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/rnd_anim", rnd_updateAnimMarqueeBoxnode);

int rnd_resetAnimMarqueeBoxnode(void *bn, RPOS *pos) {
    RPOS p;
    void *a;
    void *par;
    int sx, sy, w, h;

    p = *pos;
    a = M2C_FIELD(bn, void **, 0x2C);
    if (a == NULL)
        return 0;
    M2C_FIELD(a, int *, 0x1C) = p.x;
    M2C_FIELD(a, int *, 0x20) = p.y;
    M2C_FIELD(a, int *, 4) = M2C_FIELD(a, int *, 8);
    par = rnd_findParentBoxnode(bn, 1);
    if (par == NULL)
        return 0;
    GUI_ScrollPane_getScrollPosition(M2C_FIELD(par, void **, 0x2C), &sx, &sy);
    rnd_gdrawGetViewClientSize(M2C_FIELD(par, void **, 0x2C), &w, &h);
    return sx < M2C_FIELD(bn, int *, 0x10) + M2C_FIELD(bn, int *, 0x18)
        && M2C_FIELD(bn, int *, 0x10) < sx + w
        && sy < M2C_FIELD(bn, int *, 0x14) + M2C_FIELD(bn, int *, 0x1C)
        && M2C_FIELD(bn, int *, 0x14) < sy + h;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void actClearSearchString(void) {
    clearSearchStrings();
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void actSearchString(void) {
    searchStrings();
}

void freeScrollStart(void *box, int x, int y) {
    void *body = getBodyBox(box);
    int *g = gESPRIT_LO_GLOBAL_NDA;
    g[1] = M2C_FIELD(body, int *, 0x28);
    g[2] = x;
    g[3] = y;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

void freeScroll(int arg0, int arg1) {
    int temp_a0;
    int temp_s1;
    int temp_s2;
    void *temp_s0;

    temp_s0 = gESPRIT_LO_GLOBAL_NDA;
    temp_s2 = arg0 - M2C_FIELD(temp_s0, int *, 8);
    temp_s1 = arg1 - M2C_FIELD(temp_s0, int *, 0xC);
    temp_a0 = Node_getBox(M2C_FIELD(temp_s0, int *, 4));
    if ((temp_s2 | temp_s1) != 0) {
        drawScroll(temp_a0, -temp_s2, -temp_s1);
        M2C_FIELD(temp_s0, int *, 8) = arg0;
        M2C_FIELD(temp_s0, int *, 0xC) = arg1;
    }
}

int searchDestinationAnchor(int root, char *name) {
    int node;
    RDOMSTR tag;
    RDOMSTR attr;
    char *s;

    node = root;
    do {
        if (Node_getNodeType(node) == 1) {
            Element_getTagName(&tag, node);
            if (DOMStringcasecmpFast(&tag, &_DOMa) == 0) {
                Element_getAttribute(&attr, node, &_DOMname);
                if (attr.len == 0)
                    Element_getAttribute(&attr, node, &_DOMid);
            } else {
                Element_getAttribute(&attr, node, &_DOMid);
            }
            if (attr.len != 0) {
                s = DOMStringtoUTF8(&attr);
                if (strcmp(s, name) == 0 || (*s == '#' && strcmp(s + 1, name) == 0)) {
                    MEM_free(0, s);
                    return node;
                }
                MEM_free(0, s);
            }
        }
    } while ((node = Util_Node_TraceNode(node, root)) != 0);
    return 0;
}

void *getAncestorLink(void *node) {
    while (node != NULL) {
        node = Util_getNodeByTagName(node, &_DOMa);
        if (node == NULL) {
            return NULL;
        }
        if (Element_hasAttribute(node, &_DOMhref)) {
            return node;
        }
        node = Node_getParentNode(node);
    }
    return NULL;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/rnd_anim", D_00139028);

typedef struct { int type; int sid; int x08; int cmd; int x10; int x14; int x18; void *x1C; } RJSRUN;
typedef struct { int obj; unsigned short *code; } RJSEV;
typedef struct { int x0; int x4; int id; int x; int y; } RFRAG;
typedef struct { u8 x0[0x14]; char *fragment; } RURL;
typedef struct RBOX { struct RBOX *parent; int x4[3]; int x; int y; int x18[2]; int *geom; int x24[5]; s16 content; s16 html; } RBOX;
int HST_getDomObject(void *h);
int strncasecmp(const char *a, const char *b, unsigned int n);
int strcasecmp(const char *a, const char *b);
char *strchr(const char *s, int c);
unsigned int strlen(const char *s);
int HST_getSessionID(void *h);
int Node_getJSObj(int node);
int utf8ToUcs2(unsigned short *d, char *s, int n);
int JSRun(RJSRUN *js);
void *make_msg_LP7(int a, char *url);
void *make_msg_LP8(int a, char *url, char *cur, char *target, int p6, int p7, int p8);
void putLLIST(void *l, void *m);
extern char REQUEST_LLIST[];
char *HST_getBaseURI(void *h);
char *HST_getCurURI(void *h);
RURL *URL_new(char *s);
char *URL_toAbsoluteURL(char *base, char *rel);
void URL_free(RURL *u);
void URL_setQuery(RURL *u, char *q);
char *URL_toString(RURL *u);
int URL_equals(RURL *a, RURL *b);
int URL_checkFileStrage(RURL *u);
int searchDestinationAnchor(int dom, char *name);
void getViewPort(RBOX *b, int *x, int *y);
void *findFocusInView(RBOX *b, int items, int focus, RBOX *t);
void actSetFocusByFocusList(RBOX *b, void *f, int a);
void *HST_getHeadHistoryNode(void);
RFRAG *HST_getFragmentIDs(void *h, int a);
int HST_createFragmentIDs(void *h);
void HST_setFragmentIDs(void *h, int id, int x, int y, char *frag);
char *HST_getDefaultTarget(void *h);
char *HST_getTargetName(void *h);
void *HST_getParentHistoryNode(void *h);
int actLinkJumpInner(int lp, void *h, char *url, int a3, char *target, char *query, int p6, int p7, int p8) {
    RJSRUN js;
    int vx;
    int vy;
    RURL *nu;
    RURL *bu;
    int dom;
    char *p;
    char *base;
    RJSEV *ev;
    unsigned short *code;
    int a;
    RBOX *b;
    RBOX *body;
    void *hh;
    RFRAG *f;
    char *t;

    dom = HST_getDomObject(h);
    if (strncasecmp(url, "javascript:", 11) == 0) {
        query = strchr(url, ':');
        if (query[1] == '\0') {
            return -1;
        }
        query++;
        js.type = 4;
        js.sid = HST_getSessionID(h);
        js.x08 = 0;
        js.cmd = 0x402;
        js.x10 = 0;
        js.x14 = 1;
        ev = MEM_malloc(0, 8);
        code = MEM_malloc(0, strlen(query) * 3 + 1);
        ev->obj = Node_getJSObj(dom);
        ev->code = code;
        code[utf8ToUcs2(code, query, strlen(query))] = 0;
        js.x18 = 8;
        js.x1C = ev;
        JSRun(&js);
        return 0;
    }
    if (strncasecmp(url, "mailto:", 7) == 0 || strncasecmp(url, "proc:", 5) == 0
        || strncasecmp(url, "fax:", 4) == 0 || strncasecmp(url, "tel:", 4) == 0) {
        putLLIST(REQUEST_LLIST, make_msg_LP7(lp, url));
        return 0;
    }
    base = HST_getBaseURI(h);
    if (base == NULL) {
        base = HST_getCurURI(h);
    }
    bu = URL_new(base);
    if (bu == NULL) {
        return -1;
    }
    base = URL_toAbsoluteURL(base, url);
    if (base == NULL) {
        URL_free(bu);
        return -1;
    }
    nu = URL_new(base);
    if (nu == NULL) {
        URL_free(bu);
        MEM_free(0, base);
        return -1;
    }
    if (query != NULL) {
        URL_setQuery(nu, query);
        MEM_free(0, base);
        base = URL_toString(nu);
        if (base == NULL) {
            URL_free(nu);
            URL_free(bu);
            return -1;
        }
    }
    if (URL_equals(nu, bu) && nu->fragment != NULL && strlen(nu->fragment) >= 2 && query == NULL) {
        a = searchDestinationAnchor(dom, nu->fragment + 1);
        if (a != 0) {
            while ((b = (RBOX *)Node_getBox(a)) == NULL) {
                a = (int)Node_getParentNode((void *)a);
            }
            if (b->html == 0x45) {
                while (b != NULL && b->content != 0x12) {
                    b = b->parent;
                }
            }
            if (b != NULL) {
                body = (RBOX *)Node_getBox(dom);
                getViewPort(body, &vx, &vy);
                drawScroll((int)body, b->x - vx, b->y - vy);
                actSetFocusByFocusList(body, findFocusInView(body, body->geom[0x68 / 4], body->geom[0x70 / 4], b), 1);
                body = HST_getHeadHistoryNode();
                if (body != NULL) {
                    f = HST_getFragmentIDs(body, 0);
                    f->x = vx;
                    f->y = vy;
                    f->id = M2C_FIELD(h, int *, 0x48);
                    if (HST_createFragmentIDs(body) == 0) {
                        HST_setFragmentIDs(body, M2C_FIELD(h, int *, 0x48), b->x, b->y, nu->fragment);
                    }
                }
            }
        }
        MEM_free(0, base);
        URL_free(bu);
        URL_free(nu);
        return 0;
    }
    if (URL_checkFileStrage(bu) == (a = 1) && URL_checkFileStrage(nu) != a) { /* STAND-IN: as checkFileStrage (parser.c): 1 kept in a callee-saved reg */
        return 0;
    }
    url = target;
    if (url == NULL) {
        url = HST_getDefaultTarget(h);
    }
    if (url != NULL && strcasecmp(url, "_self") != 0) {
        if (strcasecmp(url, "_parent") == 0) {
            hh = HST_getParentHistoryNode(h);
            url = NULL;
            if (hh != NULL) {
                url = HST_getTargetName(hh);
            }
        } else if (strcasecmp(url, "_top") == 0 || strcasecmp(url, "_blank") == 0) {
            url = NULL;
        }
    } else {
        url = HST_getTargetName(h);
    }
    putLLIST(REQUEST_LLIST, make_msg_LP8(lp, base, HST_getCurURI(h), url, p6, p7, p8));
    MEM_free(0, base);
    URL_free(nu);
    URL_free(bu);
    return 0;
}

extern unsigned char _DOMtype;
extern unsigned char _DOMtarget;
extern unsigned char _DOMuid;
int Node_getOwnerDocument(void *node);
void *HST_searchDocumentHistoryNode(int doc);
char *getDOMAttributeValue(void *node, void *name);
int actLinkJump(int lp, void *node, char *query) {
    RDOMSTR href;
    char *url;
    void *h;
    char *type;
    char *target;
    int r;

    Element_getAttribute(&href, (int)node, &_DOMhref);
    if (href.len == 0 || (url = DOMStringtoUTF8(&href)) == NULL) {
        return -1;
    }
    h = HST_searchDocumentHistoryNode(Node_getOwnerDocument(node));
    type = getDOMAttributeValue(node, &_DOMtype);
    target = getDOMAttributeValue(node, &_DOMtarget);
    r = actLinkJumpInner(lp, h, url, (int)type, target, query, 0, 0, Element_hasAttribute(node, &_DOMuid) != 0);
    if (type != NULL) {
        MEM_free(0, type);
    }
    if (target != NULL) {
        MEM_free(0, target);
    }
    if (url != NULL) {
        MEM_free(0, url);
    }
    return r;
}
