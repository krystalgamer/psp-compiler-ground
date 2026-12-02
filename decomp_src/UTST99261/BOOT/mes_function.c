/* cflags: -O1 */
#include "common.h"
#include "m2c_macros.h"
extern void *mes_classes[];
extern unsigned int mes_ids[];
extern void *mes_function_table;
int mes_function_constructor();
void mes_object_set(void *obj, unsigned int id, int value, int flags);
void mes_native_setup(void *ctx, void *o, void *table, int n);
typedef struct MesNative {
    int f0, f4;
    int f8;
} MesNative;
int mes_function_undefined();
MesNative *mes_native_new(void *ctx, int proto, int (*fn)(), int a, int b);


INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/mes_function", mes_function_constructor);

#ifndef NULL
#define NULL ((void *)0)
#endif
int mes_function_undefined(void) {
    return 0;
}

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/mes_function", mes_function_apply);

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/mes_function", mes_function_call);

typedef struct FnFrame { char pad[0x1C]; int thisobj; } FnFrame;
typedef struct FnCtx { char pad[0xC]; int global; FnFrame *frame; int error; int *sp; } FnCtx;
void *mes_util_string_new(void);
void mes_util_string_free(void *s);
void mes_util_string_put(void *s, unsigned short c);
void mes_util_string_puts(void *s, const char *str);
void mes_util_string_put_string(void *s, int str);
int mes_object_get(int obj, unsigned int id);
int mes_string_new2(FnCtx *ctx, const char *s, int n);
int mes_string_new3(FnCtx *ctx, void *s);
int mes_function_to_string(FnCtx *ctx)
{
    int f;
    void *s;
    int i;
    int n;
    const char *tail;
    int r;

    f = ctx->frame->thisobj;
    if ((((f & 3) == 0) & ((unsigned int)f > 0x20)) && (*(int **)f)[1] == 3) {
        s = mes_util_string_new();
        mes_util_string_puts(s, "function");
        if (*(int *)(f + 0x14) != 0) {
            mes_util_string_put(s, ' ');
            mes_util_string_put_string(s, *(int *)(f + 0x14));
        }
        mes_util_string_put(s, '(');
        n = *(unsigned short *)(f + 0x24);
        if (n > 0) {
            for (i = 0; i < n; i++) {
                if (i != 0)
                    mes_util_string_put(s, ',');
                r = mes_object_get(f, (i << 2) | 1);
                if (r != 0)
                    mes_util_string_put_string(s, r);
                else
                    mes_util_string_put(s, '?');
            }
        }
        mes_util_string_puts(s, "){[byte code]}");
        r = mes_string_new3(ctx, s);
        mes_util_string_free(s);
        return r;
    } else if ((((f & 3) == 0) & ((unsigned int)f > 0x20)) && (*(int **)f)[1] == 4) {
        s = mes_util_string_new();
        mes_util_string_puts(s, "function");
        if (*(int *)(f + 0x14) != 0) {
            mes_util_string_put(s, ' ');
            mes_util_string_put_string(s, *(int *)(f + 0x14));
        }
        mes_util_string_put(s, '(');
        for (i = 0; i < *(unsigned char *)(f + 0x1C); i++) {
            if (i > 0)
                mes_util_string_put(s, ',');
            mes_util_string_put(s, 'a' + i);
        }
        mes_util_string_puts(s, "){[native]}");
        r = mes_string_new3(ctx, s);
        mes_util_string_free(s);
        return r;
    }
    return mes_string_new2(ctx, "function(){}", 0);
}

void mes_function_class_setup(void *ctx, int x)
{
    MesNative *n = mes_native_new(ctx, (*(int *)((char *)&mes_ids + 0x108)), mes_function_undefined, 0, 0);

    n->f8 = x;
    (*(MesNative * *)((char *)mes_classes + 0x14)) = n;
}

void mes_function_setup(void *ctx)
{
    MesNative *proto = (*(MesNative * *)((char *)mes_classes + 0x14));
    MesNative *ctor;

    ctor = mes_native_new(ctx, mes_ids[5], mes_function_constructor, 1, 1);
    mes_object_set(*(void **)((char *)ctx + 0xC), mes_ids[5], (int)ctor, 7);
    mes_object_set(ctor, mes_ids[59], (int)proto, 7);
    mes_object_set(proto, mes_ids[40], (int)ctor, 2);
    mes_native_setup(ctx, proto, &mes_function_table, 3);
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mes_function", D_0013B870);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mes_function", D_0013B87C);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mes_function", D_0013B884);
