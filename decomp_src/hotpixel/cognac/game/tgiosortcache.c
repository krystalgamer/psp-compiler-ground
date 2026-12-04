/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include "cxx/defer_asm.h"
#include "common.h"
struct E { unsigned key; int a, b; };
struct C { int count; E *e; };
extern "C" void tgIoSortCache(C *c)
{
    for (int i = 0; i < c->count - 1; i++) {
        for (int j = i + 1; j < c->count; j++) {
            if (c->e[j].key < c->e[i].key) {
                E *p = &c->e[i], *q = &c->e[j];
                unsigned k = q->key; int a = q->a, b = q->b;
                q->key = p->key; q->a = p->a; q->b = p->b;
                p->a = a; p->key = k; p->b = b;
            }
        }
    }
}
