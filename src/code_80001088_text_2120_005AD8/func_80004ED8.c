#include "common_local_source_940597837831.h"

typedef struct {
    u8 pad0[0x4C];
    s32 f4C;
    u8 pad50[0xC];
} Elem;

typedef struct {
    u8 pad0[0x44];
    s32 f44;
    s32 f48;
    Elem *elems;
} Sub;

typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 padC[0x20];
    s32 f2C;
    s32 f30;
    f32 f34;
    u8 m38[0x48];
    s32 flags;
    u8 pad84[0x24];
    f32 fA8;
    f32 fAC;
    f32 fB0;
} Obj;

void func_8000F5A8(void *, f32, f32, f32);
void func_80010A68(void *, s32, s32, f32);
void func_80010D3C(void *, f32, f32, f32);
Sub *func_80019980(Obj *, s32);
void func_8001BA90(s32, Elem *);
void func_8001BB64(s32, Elem *, void *);
void func_8001BB8C(s32, Elem *);

s32 *func_80004ED8(Obj *arg0, s32 arg1) {
    Sub *s4;
    Sub *s2;
    Elem *s5;
    s32 s1;
    void *m;

    if (arg0->flags & 2) {
        arg0->flags &= ~2;
        s4 = func_80019980(arg0, 2);
        s2 = func_80019980(arg0, 3);
        m = arg0->m38;
        s5 = s4->elems;
        s1 = s4->f48;
        func_80010A68(m, arg0->f2C, arg0->f30, arg0->f34 + 90.0);
        func_80010D3C(m, arg0->f0, arg0->f4, arg0->f8);
        func_8000F5A8(m, arg0->fA8, arg0->fAC, arg0->fB0);
        func_8001BA90(s4->f44, s5);
        func_8001BA90(s2->f44, s5);
        func_8001BB64(s1, s5, m);
        func_8001BB8C(s1, s5);
    }
    s4 = func_80019980(arg0, 2);
    if (s4 != NULL) {
        s5 = s4->elems;
        return &s5[arg1].f4C;
    }
    return NULL;
}
