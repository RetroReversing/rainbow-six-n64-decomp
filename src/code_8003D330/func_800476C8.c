#include "common_local_source_940597839027.h"

typedef struct { s16 x; s16 y; } Pos;
typedef struct { u8 r, g, b, a; } Color;
typedef struct { s32 a; s32 b; } Pair;
typedef struct {
    u8 pad0[0xC];
    void *pC;
    u8 pad10[4];
    f32 f14;
    s16 s18;
} Obj;

extern void func_800461FC(void *, void *);
extern s32 func_8007A820(void *, void *);
extern void *func_80047610(s32);
extern s32 func_80041364(void *, s16, s16);
extern s32 func_800413C8(void *, u8, u8, u8, s32);
extern s32 func_80041454(void *, s32, s32);
extern f64 func_80041050(void *);
extern s16 func_8007A58C(void *);

extern void *D_80084968[];
extern void *D_80084A08;
extern void *D_80084A0C;
extern void (*D_80084A5C[])(Obj *);
extern char D_8008C8D8[];
extern char D_8008C8E0[];
extern char D_800B4100[];
extern char D_800B4160[];

s32 func_800476C8(Obj *arg0, s32 arg1) {
    char *b0 = D_800B4100;
    char *b1 = D_800B4160;
    void **tbl;
    void (**fn)(Obj *);
    char *b2;

    func_800461FC(b0, b1);
    if (func_8007A820(b1, D_80084A08) != 0) {
        return 1;
    }
    b2 = b0;
    do { tbl = D_80084968; } while (0);
    { void (**p)(Obj *) = D_80084A5C; fn = p + arg1; }
    for (;;) {
        func_800461FC(b2, b1);
        if (func_8007A820(b1, D_80084A0C) == 0) {
            return 0;
        }
        if (func_8007A820(b1, tbl[0]) == 0) {
            Pos *p = func_80047610(2);
            func_80041364(arg0->pC, p->x, p->y);
        } else if (func_8007A820(b1, tbl[3]) == 0) {
            Color *c = func_80047610(5);
            func_800413C8(arg0->pC, c->r, c->g, c->b, c->a);
        } else if (func_8007A820(b1, tbl[2]) == 0) {
            Pair *q = func_80047610(4);
            func_80041454(arg0->pC, q->a, q->b);
        } else if (func_8007A820(b1, tbl[6]) == 0) {
            arg0->pC = func_80047610(8);
        } else if (func_8007A820(b1, D_8008C8D8) == 0) {
            func_800461FC(b2, b1);
            arg0->f14 = (f32)func_80041050(b1);
        } else if (func_8007A820(b1, D_8008C8E0) == 0) {
            func_800461FC(b2, b1);
            arg0->s18 = func_8007A58C(b1);
        } else {
            (*fn)(arg0);
        }
    }
}
