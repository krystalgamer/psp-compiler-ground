/* cflags: -O1 */
#include "common.h"
#include "css_types.h"
#include "m2c_macros.h"
u16 *CSS_nstring(u16 *p, u16 **out);
typedef struct CSSPROPNAME { u16 *name; u16 id; } CSSPROPNAME;
extern CSSPROPNAME CSSPropertyNames[];
extern int CSSPropertyIndexTable[];
int UCS_strcasecmp(u16 *a, u16 *b);
CSSVALUE *duplicateCSSValue(CSSVALUE *v);
CSSVALUE *newCSSValue();
void addCSSValue(void *decl, CSSVALUE *v);
void freeCSSValue(CSSVALUE *v);
u16 *CSS_SkipProperty(u16 *p);
u16 *CSS_SkipBlanksAndComments(u16 *p);
u16 *ParseUNIT(s16 *out, u16 *p);
u16 *ParseIDENT(s16 *out, u16 *p, int k);
u16 *ParseURL(s16 *out, u16 *p);
u16 *ParseCOLOR(s16 *out, u16 *p);
u16 *ParseRECT(s16 *out, u16 *p);
u16 *ParseCOUNTER(s16 *out, u16 *p);
u16 *ParseATTR(s16 *out, u16 *p);
u16 *CSS_string(u16 *p, u16 **out);


typedef struct CSSUNITVAL { s16 unit; s16 pad; int x4; double val; int x10[4]; } CSSUNITVAL;
u16 *CSS_ident(u16 *s, u16 **out);
void *newCSSPrimitiveValue(int type);
void *duplicateCSSPrimitiveValue(void *s);
void MEM_free(int pool, void *p);
typedef struct CSSNUMVAL { s16 type; s16 pad; int x4; double d; } CSSNUMVAL;
extern CSSPROPNAME CSSUnitNames[];
double atof(const char *s);
void *MEM_calloc(int pool, int size);
void freeCSSPrimitiveValue(void *v, int all);
extern u16 *CSSIdentNames[];
#define CSS_TOUPPER(c) ((u16)((c) - 'a') < 26 ? (c) - 32 : (c))
typedef struct CSSPVX { s16 type; s16 x2; int x4; int ident; int xC; int x10; int x14; } CSSPVX;
u16 *ParseUNIT(s16 *out, u16 *p) {
    char buf[256];
    u16 *ret = NULL;
    int neg = 0;
    int pct = 0;
    int i;
    int j;
    u16 *q;
    u16 save;
    p = CSS_SkipBlanksAndComments(p);
    if (*p == '-') {
        neg = 1;
        p++;
    }
    if (*p == '+') {
        p++;
    }
    q = p;
    i = 0;
    while (i < 256) {
        if ((u16)(*q - '0') < 10) {
            buf[i++] = (char)*q & 0x7F;
        } else if (*q == '.') {
            buf[i++] = (char)*q & 0x7F;
        } else {
            if (*q == '%') {
                pct = 1;
            }
            break;
        }
        q++;
    }
    buf[i] = 0;
    if (i != 0) {
        save = *q;
        *q = 0;
        ((CSSNUMVAL *)out)->d = atof(buf);
        if (neg) {
            ((CSSNUMVAL *)out)->d = -((CSSNUMVAL *)out)->d;
        }
        *q = save;
        p = q;
        if (pct) {
            out[0] = 2;
            ret = q + 1;
        } else {
            for (;;) {
                if ((unsigned int)(*q - 'A') < 26 || (unsigned int)(*q - 'a') < 26) {
                    q++;
                } else {
                    break;
                }
            }
            ret = NULL;
            if (p < q) {
                save = *q;
                *q = 0;
                for (j = 0; j < 15; j++) {
                    if (UCS_strcasecmp(CSSUnitNames[j].name, p) == 0) {
                        out[0] = CSSUnitNames[j].id;
                        ret = q;
                        break;
                    }
                }
                *q = save;
            }
            if (ret == NULL) {
                out[0] = 1;
                ret = p;
            }
        }
    }
    return ret;
}

u16 *ParseIDENT(s16 *out, u16 *p, int k) {
    u16 *n;
    u16 *ret;
    int d;
    if (out == NULL || p == NULL)
        goto fail;
    ret = NULL;
    if (k < 0xD1) {
        n = CSSIdentNames[k];
        for (;;) {
            d = CSS_TOUPPER(*n) - CSS_TOUPPER(*p);
            if (d != 0 || *n == 0)
                break;
            n++;
            p++;
        }
        ret = NULL;
        if (*n == 0) {
            if ((unsigned int)(*p - 'A') < 26 || (unsigned int)(*p - 'a') < 26 || *p == '_' || *p == '-') {
                ret = NULL;
            } else if ((u16)(*p - '0') < 10) {
fail:
                ret = NULL;
            } else {
                out[0] = 0x15;
                *(int *)&out[4] = k;
                ret = p;
            }
        }
    }
    return ret;
}

u16 *ParseURL(s16 *out, u16 *p) {
    u16 *s;
    u16 *str;
    u16 *r;
    r = ParseIDENT(out, p, 0xC2);
    if (r == NULL) {
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(r);
    if (*p == '(') {
        p = CSS_SkipBlanksAndComments(p + 1);
    }
    p = CSS_string(p, &s);
    str = s;
    if (str == NULL) {
        p = CSS_nstring(p, &s);
        str = s;
    }
    if (str != NULL) {
        out[0] = 0x14;
        *(u16 **)(out + 4) = str;
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ')') {
        p++;
    }
    return p;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/css_ParseProperties", ParseCOLOR);

u16 *ParseRECT(s16 *out, u16 *p) {
    u16 *r;
    s16 *top;
    s16 *right;
    s16 *bottom;
    s16 *left;
    r = ParseIDENT(out, p, 0x86);
    if (r == NULL) {
        return NULL;
    }
    top = newCSSPrimitiveValue(1);
    if (top == NULL) {
        return NULL;
    }
    right = newCSSPrimitiveValue(1);
    if (right == NULL) {
        MEM_free(0, top);
        return NULL;
    }
    bottom = newCSSPrimitiveValue(1);
    if (bottom == NULL) {
        MEM_free(0, top);
        MEM_free(0, right);
        return NULL;
    }
    left = newCSSPrimitiveValue(1);
    if (left == NULL) {
        MEM_free(0, top);
        MEM_free(0, right);
        MEM_free(0, bottom);
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(r);
    if (*p == '(') {
        p++;
        p = CSS_SkipBlanksAndComments(p);
    }
    if ((r = ParseUNIT(top, p)) != NULL) {
        p = r;
    } else if ((p = ParseIDENT(top, p, 0xE)) == NULL) {
        MEM_free(0, top);
        MEM_free(0, right);
        MEM_free(0, bottom);
        MEM_free(0, left);
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ',') {
        p++;
        p = CSS_SkipBlanksAndComments(p);
    }
    if ((r = ParseUNIT(right, p)) != NULL) {
        p = r;
    } else if ((p = ParseIDENT(right, p, 0xE)) == NULL) {
        MEM_free(0, top);
        MEM_free(0, right);
        MEM_free(0, bottom);
        MEM_free(0, left);
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ',') {
        p++;
        p = CSS_SkipBlanksAndComments(p);
    }
    if ((r = ParseUNIT(bottom, p)) != NULL) {
        p = r;
    } else if ((p = ParseIDENT(bottom, p, 0xE)) == NULL) {
        MEM_free(0, top);
        MEM_free(0, right);
        MEM_free(0, bottom);
        MEM_free(0, left);
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ',') {
        p++;
        p = CSS_SkipBlanksAndComments(p);
    }
    if ((r = ParseUNIT(left, p)) != NULL) {
        p = r;
    } else if ((p = ParseIDENT(left, p, 0xE)) == NULL) {
        MEM_free(0, top);
        MEM_free(0, right);
        MEM_free(0, bottom);
        MEM_free(0, left);
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ')') {
        p++;
    }
    out[0] = 0x18;
    *(s16 **)(out + 4) = top;
    *(s16 **)(out + 6) = right;
    *(s16 **)(out + 8) = bottom;
    *(s16 **)(out + 10) = left;
    return p;
}

u16 *ParseCOUNTER(s16 *out, u16 *p) {
    u16 *r;
    u16 *s[3];
    s16 kind;
    if ((r = ParseIDENT(out, p, 0x28)) == NULL && (r = ParseIDENT(out, p, 0x29)) == NULL) {
        return NULL;
    }
    kind = out[4];
    p = CSS_SkipBlanksAndComments(r);
    if (*p == '(') {
        p++;
        p = CSS_SkipBlanksAndComments(p);
    }
    p = CSS_ident(p, &s[0]);
    if (s[0] != NULL) {
        out[0] = 0x17;
        *(u16 **)(out + 4) = s[0];
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ')') {
        return p + 1;
    }
    if (*p == ',') {
        p++;
        p = CSS_SkipBlanksAndComments(p);
    }
    if (kind != 0x28) {
        p = CSS_string(p, &s[2]);
        if (s[2] != NULL) {
            *(u16 **)(out + 8) = s[2];
        }
        p = CSS_SkipBlanksAndComments(p);
        if (*p == ')') {
            return p + 1;
        }
        if (*p == ',') {
            p++;
            p = CSS_SkipBlanksAndComments(p);
        }
    }
    p = CSS_ident(p, &s[1]);
    if (s[1] != NULL) {
        *(u16 **)(out + 6) = s[1];
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ')') {
        p++;
    }
    return p;
}

u16 *ParseATTR(s16 *out, u16 *p) {
    u16 *s;
    u16 *str;
    u16 *r;
    r = ParseIDENT(out, p, 0xD);
    if (r == NULL) {
        return NULL;
    }
    p = CSS_SkipBlanksAndComments(r);
    if (*p == '(') {
        p++;
    }
    p = CSS_SkipBlanksAndComments(p);
    p = CSS_string(p, &s);
    str = s;
    if (str == NULL) {
        p = CSS_nstring(p, &s);
        str = s;
    }
    if (str != NULL) {
        out[0] = 0x16;
        *(u16 **)(out + 4) = str;
    }
    p = CSS_SkipBlanksAndComments(p);
    if (*p == ')') {
        p++;
    }
    return p;
}

u16 *ParseCSSIdent(CSSVALUE *v, u16 *p, int k) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseIDENT(&v->unit, p, k);
    if (r != NULL) {
        if (k == 0x4D) {
            v->type = 1;
        } else {
            v->type = 2;
        }
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseCSSUnit(CSSVALUE *v, u16 *p) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseUNIT(&v->unit, p);
    if (r != NULL) {
        v->type = 2;
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseCSSURL(CSSVALUE *v, u16 *p) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseURL(&v->unit, p);
    if (r != NULL) {
        v->type = 2;
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseCSSRECT(CSSVALUE *v, u16 *p) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseRECT(&v->unit, p);
    if (r != NULL) {
        v->type = 2;
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseCSSCounter(CSSVALUE *v, u16 *p) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseCOUNTER(&v->unit, p);
    if (r != NULL) {
        v->type = 2;
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseCSSATTR(CSSVALUE *v, u16 *p) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseATTR(&v->unit, p);
    if (r != NULL) {
        v->type = 2;
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseCSSColor(CSSVALUE *v, u16 *p) {
    u16 *r;
    if (v == NULL) {
        return NULL;
    }
    r = ParseCOLOR(&v->unit, p);
    if (r != NULL) {
        v->type = 2;
    }
    return r;
}

u16 *ParseCSSString(CSSVALUE *v, u16 *p) {
    u16 *s;
    u16 *str;
    if (v == NULL) {
        return NULL;
    }
    p = CSS_string(p, &s);
    str = s;
    if (str == NULL) {
        return NULL;
    }
    v->type = 2;
    v->unit = 0x13;
    *(u16 **)&v->ident = str;
    return p;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseBackgroundAttachment(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x94)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x41)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseBackgroundColor(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xBA)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        r = ParseCSSColor(v, p);
    }
    return r;
}

u16 *ParseBackgroundImage(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSURL(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseBackgroundPosition(CSSVALUE *v, u16 *p) {
    u16 *s;
    CSSPVX a = { 0 };
    CSSPVX b = { 0 };
    u16 *r;
    CSSPVX *h;
    CSSPVX *w;
    int hk;
    int vk;
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        return r;
    }
    if ((r = ParseUNIT(&a.type, p)) != NULL) {
        h = newCSSPrimitiveValue(1);
        if (h == NULL) {
            return NULL;
        }
        w = newCSSPrimitiveValue(1);
        if (w == NULL) {
            MEM_free(0, h);
            return NULL;
        }
        *h = a;
        p = CSS_SkipBlanksAndComments(r);
        if (*p == ',') {
            p++;
            p = CSS_SkipBlanksAndComments(p);
        }
        if ((r = ParseUNIT(&w->type, p)) != NULL) {
            p = r;
        } else {
            *w = a;
        }
        v->type = 4;
        *(CSSPVX **)&v->unit = h;
        *(CSSPVX **)&v->unk24 = w;
        return p;
    }
    if ((r = ParseIDENT(&a.type, p, 0xB9)) != NULL) {
        hk = 1;
    } else if ((r = ParseIDENT(&a.type, p, 0x1C)) != NULL) {
        hk = 3;
    } else if ((r = ParseIDENT(&a.type, p, 0x19)) != NULL) {
        hk = 1;
    } else if ((r = ParseIDENT(&a.type, p, 0x8D)) != NULL) {
        hk = 2;
    } else if ((r = ParseIDENT(&a.type, p, 0x5A)) != NULL) {
        hk = 2;
    } else {
        return r;
    }
    h = newCSSPrimitiveValue(0x15);
    if (h == NULL) {
        return NULL;
    }
    w = newCSSPrimitiveValue(0x15);
    if (w == NULL) {
        MEM_free(0, h);
        return NULL;
    }
    s = CSS_SkipBlanksAndComments(r);
    if (*s == ',') {
        s++;
        s = CSS_SkipBlanksAndComments(s);
    }
    vk = 0;
    if ((r = ParseIDENT(&b.type, s, 0xB9)) != NULL) {
        vk = 1;
    } else if ((r = ParseIDENT(&b.type, s, 0x1C)) != NULL) {
        vk = 3;
    } else if ((r = ParseIDENT(&b.type, s, 0x19)) != NULL) {
        vk = 1;
    } else if ((r = ParseIDENT(&b.type, s, 0x8D)) != NULL) {
        vk = 2;
    } else if ((r = ParseIDENT(&b.type, s, 0x5A)) != NULL) {
        vk = 2;
    } else {
        r = s;
    }
    if (hk != vk) {
        if (hk == 1) {
            if (vk == 2 || vk == 3) {
                *w = a;
                *h = b;
            } else {
                *w = a;
                a.ident = 0x1C;
                *h = a;
            }
        } else if (hk == 2) {
            if (vk == 1 || vk == 3) {
                *h = a;
                *w = b;
            } else {
                *h = a;
                a.ident = 0x1C;
                *w = a;
            }
        } else if (vk == 1) {
            *h = a;
            *w = b;
        } else if (vk == 2) {
            *w = a;
            *h = b;
        } else {
            *w = a;
            a.ident = 0x1C;
            *h = a;
        }
    } else if (hk == 3) {
        *h = a;
        *w = b;
    } else {
        MEM_free(0, h);
        MEM_free(0, w);
        return NULL;
    }
    v->type = 4;
    *(CSSPVX **)&v->unit = h;
    *(CSSPVX **)&v->unk24 = w;
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseBackgroundRepeat(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x88)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x89)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x8A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x78)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseCSSBackground(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int flags;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        flags = 0;
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if (v == NULL && (v = newCSSValue()) == NULL) {
                return p;
            }
            if (!(flags & 1) && (r = ParseBackgroundImage(v, p)) != NULL) {
                flags |= 1;
            } else if (!(flags & 2) && (r = ParseBackgroundAttachment(v, p)) != NULL) {
                flags |= 2;
            } else if (!(flags & 4) && (r = ParseBackgroundRepeat(v, p)) != NULL) {
                flags |= 4;
            } else if (!(flags & 8) && (r = ParseBackgroundPosition(v, p)) != NULL) {
            } else if (!(flags & 0x10) && (r = ParseBackgroundColor(v, p)) != NULL) {
                flags |= 0x10;
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = NULL;
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
            if (flags == 0x1F) {
                break;
            }
        }
    }
    return p;
}

u16 *ParseCSSBackgroundAttachment(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBackgroundAttachment(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBackgroundColor(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBackgroundColor(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBackgroundImage(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBackgroundImage(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBackgroundPosition(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBackgroundPosition(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBackgroundRepeat(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBackgroundRepeat(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseBorderColor(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xBA)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        return r;
    }
    if ((r = ParseCSSColor(v, p)) == NULL) {
        return NULL;
    }
    return r;
}

u16 *ParseBorderStyle(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0xA3)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x35)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x43)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x8C)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x50)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x80)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x2E)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x34)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x46)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        return NULL;
    }
    return r;
}

u16 *ParseBorderWidth(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0xB8)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x6C)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0xB7)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        return NULL;
    }
    return r;
}

u16 *ParseCSSBorder(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int flags;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        flags = 0;
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if (v == NULL && (v = newCSSValue()) == NULL) {
                return p;
            }
            if (!(flags & 1) && (r = ParseBorderWidth(v, p)) != NULL) {
                flags |= 1;
            } else if (!(flags & 2) && (r = ParseBorderStyle(v, p)) != NULL) {
                flags |= 2;
            } else if (!(flags & 4) && (r = ParseCSSColor(v, p)) != NULL) {
                flags |= 4;
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = NULL;
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
            if (flags == 7) {
                break;
            }
        }
    }
    return p;
}

u16 *ParseCSSBorderBottom(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int flags;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        flags = 0;
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if (v == NULL && (v = newCSSValue()) == NULL) {
                return p;
            }
            if (!(flags & 1) && (r = ParseBorderWidth(v, p)) != NULL) {
                flags |= 1;
            } else if (!(flags & 2) && (r = ParseBorderStyle(v, p)) != NULL) {
                flags |= 2;
            } else if (!(flags & 4) && (r = ParseBorderColor(v, p)) != NULL) {
                flags |= 4;
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = NULL;
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
            if (flags == 7) {
                break;
            }
        }
    }
    return p;
}

u16 *ParseCSSBorderBottomColor(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBorderColor(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBorderBottomStyle(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBorderStyle(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBorderBottomWidth(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBorderWidth(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBorderCollapse(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x24)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x98)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSBorderColor(void *decl, u16 *p) {
    CSSVALUE *top = NULL;
    CSSVALUE *right = NULL;
    CSSVALUE *bottom = NULL;
    CSSVALUE *left = NULL;
    u16 *r;
    CSSVALUE *v;
    v = newCSSValue();
    if (v == NULL) {
        goto fail;
    }
    p = CSS_SkipBlanksAndComments(p);
    r = ParseCSSIdent(v, p, 0x4D);
    if (r != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        top = v;
        r = ParseBorderColor(v, p);
        if (r == NULL) {
            goto bad;
        }
        addCSSValue(decl, v);
        p = CSS_SkipBlanksAndComments(r);
        right = newCSSValue();
        if (right == NULL) {
            goto fail;
        }
        r = ParseBorderColor(right, p);
        if (r == NULL) {
            freeCSSValue(right);
            if ((right = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, right);
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, right);
        p = CSS_SkipBlanksAndComments(r);
        bottom = newCSSValue();
        if (bottom == NULL) {
            goto fail;
        }
        r = ParseBorderColor(bottom, p);
        if (r == NULL) {
            freeCSSValue(bottom);
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, bottom);
        p = CSS_SkipBlanksAndComments(r);
        left = newCSSValue();
        if (left == NULL) {
            goto fail;
        }
        r = ParseBorderColor(left, p);
        if (r == NULL) {
            freeCSSValue(left);
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
        } else {
            p = r;
        }
        addCSSValue(decl, left);
        goto end;
bad:
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
end:
    return p;
fail:
    freeCSSValue(top);
    freeCSSValue(right);
    freeCSSValue(bottom);
    freeCSSValue(left);
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBorderSpacing(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    s16 *h = NULL;
    s16 *w = NULL;
    v = newCSSValue();
    if (v == NULL) {
        goto fail;
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        addCSSValue(decl, v);
        return r;
    }
    h = newCSSPrimitiveValue(0x15);
    if (h == NULL) {
        goto fail;
    }
    w = newCSSPrimitiveValue(0x15);
    if (w == NULL) {
        goto fail;
    }
    r = ParseUNIT(h, p);
    if (r != NULL) {
        p = CSS_SkipBlanksAndComments(r);
        if (*p == ',') {
            p++;
            p = CSS_SkipBlanksAndComments(p);
        }
        r = ParseUNIT(w, p);
        if (r != NULL) {
            p = r;
        } else {
            MEM_free(0, w);
            w = duplicateCSSPrimitiveValue(h);
            if (w == NULL) {
                goto fail;
            }
        }
        v->type = 5;
        *(s16 **)&v->unit = h;
        *(s16 **)&v->unk24 = w;
        addCSSValue(decl, v);
        return p;
    }
    MEM_free(0, h);
    MEM_free(0, w);
    freeCSSValue(v);
    return CSS_SkipProperty(p);
fail:
    if (h != NULL) {
        MEM_free(0, h);
    }
    if (w != NULL) {
        MEM_free(0, w);
    }
    freeCSSValue(v);
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBorderStyle(void *decl, u16 *p) {
    CSSVALUE *top = NULL;
    CSSVALUE *right = NULL;
    CSSVALUE *bottom = NULL;
    CSSVALUE *left = NULL;
    u16 *r;
    CSSVALUE *v;
    v = newCSSValue();
    if (v == NULL) {
        goto fail;
    }
    p = CSS_SkipBlanksAndComments(p);
    r = ParseCSSIdent(v, p, 0x4D);
    if (r != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        top = v;
        r = ParseBorderStyle(v, p);
        if (r == NULL) {
            goto bad;
        }
        addCSSValue(decl, v);
        p = CSS_SkipBlanksAndComments(r);
        right = newCSSValue();
        if (right == NULL) {
            goto fail;
        }
        r = ParseBorderStyle(right, p);
        if (r == NULL) {
            freeCSSValue(right);
            if ((right = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, right);
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, right);
        p = CSS_SkipBlanksAndComments(r);
        bottom = newCSSValue();
        if (bottom == NULL) {
            goto fail;
        }
        r = ParseBorderStyle(bottom, p);
        if (r == NULL) {
            freeCSSValue(bottom);
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, bottom);
        p = CSS_SkipBlanksAndComments(r);
        left = newCSSValue();
        if (left == NULL) {
            goto fail;
        }
        r = ParseBorderStyle(left, p);
        if (r == NULL) {
            freeCSSValue(left);
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
        } else {
            p = r;
        }
        addCSSValue(decl, left);
        goto end;
bad:
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
end:
    return p;
fail:
    freeCSSValue(top);
    freeCSSValue(right);
    freeCSSValue(bottom);
    freeCSSValue(left);
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBorderWidth(void *decl, u16 *p) {
    CSSVALUE *top = NULL;
    CSSVALUE *right = NULL;
    CSSVALUE *bottom = NULL;
    CSSVALUE *left = NULL;
    u16 *r;
    CSSVALUE *v;
    v = newCSSValue();
    if (v == NULL) {
        goto fail;
    }
    p = CSS_SkipBlanksAndComments(p);
    r = ParseCSSIdent(v, p, 0x4D);
    if (r != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        top = v;
        r = ParseBorderWidth(v, p);
        if (r == NULL) {
            goto bad;
        }
        addCSSValue(decl, v);
        p = CSS_SkipBlanksAndComments(r);
        right = newCSSValue();
        if (right == NULL) {
            goto fail;
        }
        r = ParseBorderWidth(right, p);
        if (r == NULL) {
            freeCSSValue(right);
            if ((right = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, right);
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, right);
        p = CSS_SkipBlanksAndComments(r);
        bottom = newCSSValue();
        if (bottom == NULL) {
            goto fail;
        }
        r = ParseBorderWidth(bottom, p);
        if (r == NULL) {
            freeCSSValue(bottom);
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, bottom);
        p = CSS_SkipBlanksAndComments(r);
        left = newCSSValue();
        if (left == NULL) {
            goto fail;
        }
        r = ParseBorderWidth(left, p);
        if (r == NULL) {
            freeCSSValue(left);
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
        } else {
            p = r;
        }
        addCSSValue(decl, left);
        goto end;
bad:
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
end:
    return p;
fail:
    freeCSSValue(top);
    freeCSSValue(right);
    freeCSSValue(bottom);
    freeCSSValue(left);
    return CSS_SkipProperty(p);
}

u16 *ParseCSSBottom(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSCaptionSide(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xB9)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x19)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x5A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x8D)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSClear(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x5A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x8D)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x18)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSClip(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSRECT(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSForeground(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) == NULL &&
        (r = ParseCSSColor(v, p)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSContent(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if ((r = ParseCSSString(v, p)) == NULL && (r = ParseCSSURL(v, p)) == NULL &&
                (r = ParseCSSCounter(v, p)) == NULL && (r = ParseCSSATTR(v, p)) == NULL &&
                (r = ParseCSSIdent(v, p, 0x7F)) == NULL && (r = ParseCSSIdent(v, p, 0x22)) == NULL &&
                (r = ParseCSSIdent(v, p, 0x77)) == NULL && (r = ParseCSSIdent(v, p, 0x76)) == NULL) {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(r);
            }
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
        }
        if (v != NULL) {
            freeCSSValue(v);
        }
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSCounterIncrement(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    CSSUNITVAL u;
    u16 *name;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL && (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            p = CSS_ident(p, &name);
            if (name != NULL) {
                v->type = 6;
                *(u16 **)&v->unit = name;
                if ((r = ParseUNIT(&u.unit, p)) != NULL) {
                    *(s16 *)&v->unk24 = u.val;
                } else {
                    r = p;
                }
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(r);
            }
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
        }
        if (v != NULL) {
            freeCSSValue(v);
        }
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSCounterReset(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    CSSUNITVAL u;
    u16 *name;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL && (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            p = CSS_ident(p, &name);
            if (name != NULL) {
                v->type = 7;
                *(u16 **)&v->unit = name;
                if ((r = ParseUNIT(&u.unit, p)) != NULL) {
                    *(s16 *)&v->unk24 = u.val;
                } else {
                    r = p;
                }
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(r);
            }
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
        }
        if (v != NULL) {
            freeCSSValue(v);
        }
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSDirection(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x69)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x90)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSDisplay(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4E)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x15)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x60)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x91)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x25)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x6B)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xAB)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4F)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB3)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB1)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB0)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB2)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xAF)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xAE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xAD)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xAC)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSEmptyCells(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x9A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x47)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSFloat(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x5A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x8D)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseFontStyle(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x53)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x7D)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseFontVariant(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x9F)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseFontWeight(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x7A)) == NULL && (r = ParseCSSIdent(v, p, 0x17)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x16)) == NULL && (r = ParseCSSIdent(v, p, 0x5E)) == NULL) {
        if ((u16)(p[0] - '1') < 9 && p[1] == '0' && p[2] == '0') {
            v->type = 2;
            v->unit = 0x15;
            if (p[0] == '1') {
                v->ident = 0;
            } else if (p[0] == '2') {
                v->ident = 1;
            } else if (p[0] == '3') {
                v->ident = 2;
            } else if (p[0] == '4') {
                v->ident = 3;
            } else if (p[0] == '5') {
                v->ident = 4;
            } else if (p[0] == '6') {
                v->ident = 5;
            } else if (p[0] == '7') {
                v->ident = 6;
            } else if (p[0] == '8') {
                v->ident = 7;
            } else {
                v->ident = 8;
            }
            r = p + 3;
        } else {
            r = ParseCSSIdent(v, p, 0x4D);
        }
    }
    return r;
}

u16 *ParseFontSize(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xD0)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xCD)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x9E)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x6C)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x58)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xC9)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xCF)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x59)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xA1)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseLineHeight(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x7A)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseFontFamily(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x99)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x93)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x2D)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x3B)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x71)) != NULL) {
        return r;
    }
    return ParseCSSString(v, p);
}

u16 *ParseCSSFont(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x1B)) == NULL && (r = ParseCSSIdent(v, p, 0x4C)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x6D)) == NULL && (r = ParseCSSIdent(v, p, 0x6E)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xA0)) == NULL && (r = ParseCSSIdent(v, p, 0xA7)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if (v == NULL && (v = newCSSValue()) == NULL) {
                return CSS_SkipProperty(p);
            }
            if (*p == '/') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
                r = ParseLineHeight(v, p);
            } else if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
                r = ParseFontFamily(v, p);
            } else if ((r = ParseFontStyle(v, p)) == NULL && (r = ParseFontVariant(v, p)) == NULL &&
                       (r = ParseFontWeight(v, p)) == NULL && (r = ParseFontSize(v, p)) == NULL) {
                r = ParseFontFamily(v, p);
            }
            if (r == NULL) {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = NULL;
            p = CSS_SkipBlanksAndComments(r);
        }
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSFontFamily(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    u16 *s;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
        if ((r = ParseFontFamily(v, p)) == NULL) {
            r = CSS_nstring(p, &s);
            if (s != NULL) {
                v->type = 2;
                v->unit = 0x13;
                *(u16 **)&v->ident = s;
            } else {
                r = p;
            }
        }
        if (p < r) {
            addCSSValue(decl, v);
            p = r;
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(p);
            }
            p = CSS_SkipBlanksAndComments(p);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
        } else {
            freeCSSValue(v);
            return CSS_SkipProperty(p);
        }
    }
    freeCSSValue(v);
    return p;
}

u16 *ParseCSSFontSize(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseFontSize(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSFontSizeAdjust(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSFontStretch(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xC6)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x74)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xBB)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x39)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x26)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x96)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x97)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x38)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x3A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xBC)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSFontStyle(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseFontStyle(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSFontVariant(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseFontVariant(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSFontWeight(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseFontWeight(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSLetterSpacing(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSLineHeight(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseListStyleImage(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSURL(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseListStylePosition(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x51)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x81)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

#ifndef NULL
#define NULL ((void *)0)
#endif

u16 *ParseListStyleType(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x33)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x20)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xA5)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x2F)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x30)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x67)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xC0)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x65)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x64)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x66)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xBE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xBF)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x44)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xC)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x42)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x21)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x55)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4B)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x56)) == NULL) {
        r = ParseCSSIdent(v, p, 0x4D);
    }
    return r;
}

u16 *ParseCSSListStyle(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int flags;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        flags = 0;
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if (v == NULL && (v = newCSSValue()) == NULL) {
                return CSS_SkipProperty(p);
            }
            if (!(flags & 1) && (r = ParseListStyleType(v, p)) != NULL) {
                flags |= 1;
            } else if (!(flags & 2) && (r = ParseListStylePosition(v, p)) != NULL) {
                flags |= 2;
            } else if (!(flags & 4) && (r = ParseListStyleImage(v, p)) != NULL) {
                flags |= 4;
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = NULL;
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
            if (flags == 7) {
                break;
            }
        }
    }
    return p;
}

u16 *ParseCSSListStyleImage(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseListStyleImage(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSListStylePosition(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseListStylePosition(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSListStyleType(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseListStyleType(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSMarginWidth(CSSVALUE *v, u16 *p) {
    u16 *r;
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0xE)) != NULL) {
        return r;
    }
    if ((r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        return NULL;
    }
    return r;
}

u16 *ParseCSSMargin(void *decl, u16 *p) {
    CSSVALUE *top = NULL;
    CSSVALUE *right = NULL;
    CSSVALUE *bottom = NULL;
    CSSVALUE *left = NULL;
    u16 *r;
    CSSVALUE *v;
    v = newCSSValue();
    if (v == NULL) {
        goto fail;
    }
    p = CSS_SkipBlanksAndComments(p);
    r = ParseCSSIdent(v, p, 0x4D);
    if (r != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        top = v;
        r = ParseCSSMarginWidth(v, p);
        if (r == NULL) {
            goto bad;
        }
        addCSSValue(decl, v);
        p = CSS_SkipBlanksAndComments(r);
        right = newCSSValue();
        if (right == NULL) {
            goto fail;
        }
        r = ParseCSSMarginWidth(right, p);
        if (r == NULL) {
            freeCSSValue(right);
            if ((right = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, right);
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, right);
        p = CSS_SkipBlanksAndComments(r);
        bottom = newCSSValue();
        if (bottom == NULL) {
            goto fail;
        }
        r = ParseCSSMarginWidth(bottom, p);
        if (r == NULL) {
            freeCSSValue(bottom);
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, bottom);
        p = CSS_SkipBlanksAndComments(r);
        left = newCSSValue();
        if (left == NULL) {
            goto fail;
        }
        r = ParseCSSMarginWidth(left, p);
        if (r == NULL) {
            freeCSSValue(left);
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
        } else {
            p = r;
        }
        addCSSValue(decl, left);
        goto end;
bad:
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
end:
    return p;
fail:
    freeCSSValue(top);
    freeCSSValue(right);
    freeCSSValue(bottom);
    freeCSSValue(left);
    return CSS_SkipProperty(p);
}

u16 *ParseCSSMarginTop(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        p = CSS_SkipBlanksAndComments(p);
        r = ParseCSSMarginWidth(v, p);
        if (r != NULL) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSMarkerOffset(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSMarks(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL && (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if ((r = ParseCSSIdent(v, p, 0x2A)) == NULL && (r = ParseCSSIdent(v, p, 0x2B)) == NULL) {
                p = CSS_SkipProperty(p);
                break;
            }
            p = r;
            addCSSValue(decl, v);
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(r);
            }
        }
        freeCSSValue(v);
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSMaxHeight(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSMinHeight(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSOrphans(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSOutline(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int flags;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        flags = 0;
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            p = CSS_SkipBlanksAndComments(p);
            if (v == NULL && (v = newCSSValue()) == NULL) {
                return CSS_SkipProperty(p);
            }
            if (!(flags & 1) && (r = ParseBorderWidth(v, p)) != NULL) {
                flags |= 1;
            } else if (!(flags & 2) && (r = ParseBorderStyle(v, p)) != NULL && v->type == 2 && v->unit == 0x15 && v->ident != 0x46) {
                flags |= 2;
            } else if (!(flags & 4) && (r = ParseCSSIdent(v, p, 0x52)) != NULL) {
                flags |= 4;
            } else if (!(flags & 4) && (r = ParseCSSColor(v, p)) != NULL) {
                flags |= 4;
            } else {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = NULL;
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
            if (flags == 7) {
                break;
            }
        }
    }
    return p;
}

u16 *ParseCSSOutlineColor(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x52)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL &&
        (r = ParseCSSColor(v, p)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSOutlineStyle(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v != NULL) {
        r = ParseBorderStyle(v, p);
        if (r != NULL && v->type == 2 && v->unit == 0x15 && v->ident != 0x46) {
            addCSSValue(decl, v);
            return r;
        }
        freeCSSValue(v);
    }
    return CSS_SkipProperty(p);
}

u16 *ParseCSSOverflow(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xC3)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x46)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x94)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSPaddingTop(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSPadding(void *decl, u16 *p) {
    CSSVALUE *top = NULL;
    CSSVALUE *right = NULL;
    CSSVALUE *bottom = NULL;
    CSSVALUE *left = NULL;
    u16 *r;
    CSSVALUE *v;
    v = newCSSValue();
    if (v == NULL) {
        goto fail;
    }
    p = CSS_SkipBlanksAndComments(p);
    r = ParseCSSIdent(v, p, 0x4D);
    if (r != NULL) {
        addCSSValue(decl, v);
        p = r;
    } else {
        top = v;
        r = ParseCSSUnit(v, p);
        if (r == NULL) {
            goto bad;
        }
        addCSSValue(decl, v);
        p = CSS_SkipBlanksAndComments(r);
        right = newCSSValue();
        if (right == NULL) {
            goto fail;
        }
        r = ParseCSSUnit(right, p);
        if (r == NULL) {
            freeCSSValue(right);
            if ((right = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, right);
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, right);
        p = CSS_SkipBlanksAndComments(r);
        bottom = newCSSValue();
        if (bottom == NULL) {
            goto fail;
        }
        r = ParseCSSUnit(bottom, p);
        if (r == NULL) {
            freeCSSValue(bottom);
            if ((bottom = duplicateCSSValue(top)) == NULL) {
                goto fail;
            }
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
            addCSSValue(decl, bottom);
            addCSSValue(decl, left);
            return p;
        }
        addCSSValue(decl, bottom);
        p = CSS_SkipBlanksAndComments(r);
        left = newCSSValue();
        if (left == NULL) {
            goto fail;
        }
        r = ParseCSSUnit(left, p);
        if (r == NULL) {
            freeCSSValue(left);
            if ((left = duplicateCSSValue(right)) == NULL) {
                goto fail;
            }
        } else {
            p = r;
        }
        addCSSValue(decl, left);
        goto end;
bad:
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
end:
    return p;
fail:
    freeCSSValue(top);
    freeCSSValue(right);
    freeCSSValue(bottom);
    freeCSSValue(left);
    return CSS_SkipProperty(p);
}

u16 *ParseCSSPageBreakAfter(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xF)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x5A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x8D)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSPageBreakInside(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xF)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSPosition(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xA6)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x87)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xA)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x41)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSQuotes(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int n;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    r = CSS_SkipBlanksAndComments(p);
    p = r;
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL && (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        n = 0;
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if ((r = ParseCSSString(v, p)) == NULL) {
                break;
            }
            addCSSValue(decl, v);
            v = newCSSValue();
            n = 1;
            if (v == NULL) {
                return CSS_SkipProperty(r);
            }
            p = CSS_SkipBlanksAndComments(r);
        }
        freeCSSValue(v);
        if (n == 0) {
            return CSS_SkipProperty(p);
        }
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSTableLayout(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x41)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSTextAlign(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x5A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x8D)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x1C)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x54)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL &&
        (r = ParseCSSString(v, p)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSTextDecoration(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) == NULL && (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
            if ((r = ParseCSSIdent(v, p, 0xBD)) == NULL && (r = ParseCSSIdent(v, p, 0x82)) == NULL &&
                (r = ParseCSSIdent(v, p, 0x5F)) == NULL && (r = ParseCSSIdent(v, p, 0x14)) == NULL) {
                freeCSSValue(v);
                return CSS_SkipProperty(p);
            }
            addCSSValue(decl, v);
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(r);
            }
            p = CSS_SkipBlanksAndComments(r);
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
        }
        if (v != NULL) {
            freeCSSValue(v);
        }
        return p;
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSTextShadow(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    int flags;
    s16 *pv;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x79)) != NULL || (r = ParseCSSIdent(v, p, 0x4D)) != NULL) {
        p = r;
        addCSSValue(decl, v);
        return p;
    }
    flags = 0;
    v->type = 8;
    pv = NULL;
    while (*p != 0 && *p != ';' && *p != '}' && *p != '!') {
        if (pv == NULL) {
            pv = MEM_calloc(0, 0x18);
            if (pv == NULL) {
                p = CSS_SkipProperty(p);
                break;
            }
        }
        if ((flags & 7) != 7 && (r = ParseUNIT(pv, p)) != NULL) {
            p = r;
            if (!(flags & 1)) {
                flags |= 1;
                v->unk24 = (int)pv;
            } else if (!(flags & 2)) {
                flags |= 2;
                v->ident = (int)pv;
            } else if (!(flags & 4)) {
                flags |= 4;
                *(s16 **)(v + 1) = pv;
            } else {
                goto bad;
            }
        } else if (!(flags & 8) && (r = ParseCOLOR(pv, p)) != NULL) {
            p = r;
            flags |= 8;
            *(s16 **)&v->unit = pv;
        } else {
bad:
            p = CSS_SkipProperty(p);
            freeCSSPrimitiveValue(pv, 1);
            break;
        }
        pv = NULL;
        p = CSS_SkipBlanksAndComments(p);
        if (*p == ',' || flags == 0xF) {
            if (*p == ',') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
            }
            addCSSValue(decl, v);
            flags = 0;
            v = newCSSValue();
            if (v == NULL) {
                return CSS_SkipProperty(p);
            }
        }
    }
    if (v != NULL) {
        if (flags == 0) {
            freeCSSValue(v);
        } else {
            addCSSValue(decl, v);
        }
    }
    return p;
}

u16 *ParseCSSTextTransform(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x1A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xC1)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x68)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x79)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSUnicodeBidi(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x37)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x13)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSVerticalAlign(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x10)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x6F)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xA8)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xA9)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB6)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB5)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xB9)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x19)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSVisibility(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0xC3)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x46)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x24)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSWhiteSpace(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x85)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x7B)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSWordSpacing(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x7A)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

u16 *ParseCSSZIndex(void *decl, u16 *p) {
    CSSVALUE *v;
    u16 *r;
    v = newCSSValue();
    if (v == NULL) {
        return CSS_SkipProperty(p);
    }
    p = CSS_SkipBlanksAndComments(p);
    if ((r = ParseCSSUnit(v, p)) == NULL &&
        (r = ParseCSSIdent(v, p, 0xE)) == NULL &&
        (r = ParseCSSIdent(v, p, 0x4D)) == NULL) {
        freeCSSValue(v);
        return CSS_SkipProperty(p);
    }
    addCSSValue(decl, v);
    return r;
}

int find_Property(u16 *name) {
    int c;
    int lo;
    int hi = 0;
    int mid;
    int r;
    if (!((unsigned int)(name[0] - 'A') < 26) && !((unsigned int)(name[0] - 'a') < 26)) {
        return -1;
    }
    if ((u16)(name[0] - 'a') < 26) {
        c = name[0] - 'a';
    } else {
        c = name[0] - 'A';
    }
    lo = CSSPropertyIndexTable[c];
    if (lo < 0) {
        return -1;
    }
    for (c++; c < 27; c++) {
        hi = CSSPropertyIndexTable[c];
        if (hi >= 0) {
            break;
        }
    }
    while (lo < hi) {
        mid = (lo + hi) / 2;
        r = UCS_strcasecmp(CSSPropertyNames[mid].name, name);
        if (r < 0) {
            lo = mid + 1;
        } else if (r > 0) {
            hi = mid;
        } else {
            return CSSPropertyNames[mid].id;
        }
    }
    return -1;
}

typedef struct CSSDECL { int x0; int x4; void *x8; void *xC; int x10[3]; s16 prop; s16 important; } CSSDECL;
typedef u16 *(*CSSPROPPARSER)(void *decl, u16 *p);
extern CSSPROPPARSER PropertyParser[];
extern u16 CSSSTR_important[];
u16 *CSS_SkipXWord(u16 *p);
CSSDECL *newCSSStyleDeclaration(int prop);
void freeCSSStyleDeclaration(CSSDECL *d);
void addCSSStyleDeclaration(void *list, CSSDECL *d);
void addBrotherCSSStyleDeclaration(CSSDECL *a, CSSDECL *b);
u16 *ParseCSSDeclaration(void *parent, u16 *p, CSSDECL **out) {
    u16 *name;
    CSSDECL *prev = NULL;
    CSSDECL *first = NULL;
    CSSDECL *d;
    u16 *r;
    u16 c;
    int idx;
    while (*p != 0 && *p != '}') {
        p = CSS_SkipBlanksAndComments(p);
        r = CSS_ident(p, &name);
        if (name != NULL && (idx = find_Property(name)) >= 0 && PropertyParser[idx] != NULL) {
            MEM_free(0, name);
            p = CSS_SkipBlanksAndComments(r);
            if (*p != ':')
                goto skip;
            p++;
            p = CSS_SkipBlanksAndComments(p);
            d = newCSSStyleDeclaration(idx);
            if (d == NULL) {
                break;
            }
            p = PropertyParser[idx](d, p);
            p = CSS_SkipBlanksAndComments(p);
            if (*p == '!') {
                p++;
                p = CSS_SkipBlanksAndComments(p);
                r = CSS_SkipXWord(p);
                c = *r;
                *r = 0;
                if (UCS_strcasecmp(p, CSSSTR_important) == 0) {
                    d->important = 1;
                }
                *r = c;
                p = r;
            }
            if (d->x8 != NULL) {
                if (parent != NULL) {
                    addCSSStyleDeclaration(parent, d);
                } else {
                    if (prev != NULL) {
                        addBrotherCSSStyleDeclaration(prev, d);
                    }
                    prev = d;
                }
                if (first == NULL) {
                    first = d;
                }
            } else {
                freeCSSStyleDeclaration(d);
            }
            goto next;
        } else {
            if (name != NULL) {
                MEM_free(0, name);
            }
            p = r;
        }
skip:
        p = CSS_SkipProperty(p);
next:
        p = CSS_SkipBlanksAndComments(p);
        if (*p == ';') {
            p++;
            p = CSS_SkipBlanksAndComments(p);
        }
    }
    *out = first;
    return p;
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/css_ParseProperties", CSSUnitNames);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/css_ParseProperties", CSSPropertyNames);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/css_ParseProperties", CSSPropertyIndexTable);
