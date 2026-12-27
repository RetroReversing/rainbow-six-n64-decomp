#include "common_local_source_940597839313.h"

typedef struct {
    u8 pad0[0xF];
    u8 h;
} SpriteInfo;

typedef struct {
    u8 pad0[4];
    s32 *m4;
    u8 pad8[8];
    s16 *m10;
} Obj;

void func_80005448(void);
void func_80005964(s32, f32, f32, f32, f32);
void func_80014F64(void *, s32);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(s32);
void func_8001D44C(s32, f32 *, f32 *);
SpriteInfo *func_80021F50(s32);
u8 func_8005A668(Obj *);
s32 func_80062590(s32);

extern s32 D_80084C20;
extern u8 D_80085018[];
extern u8 D_80085047;
extern s32 *D_80085068[];
extern s32 *D_8008507C[];
extern s32 *D_80085090[];
extern s32 *D_8008509C[];
extern s32 D_8008993C;
extern s32 D_8008A118;
extern s32 D_8008A11C;
extern s32 D_8008A120;
extern s32 D_8008A124;

void func_8005BB00(Obj *arg0, f32 arg1, f32 arg2, s32 arg3, f32 arg4) {
    f32 x = 0.0f;
    f32 y = 0.0f;
    s32 h;
    s32 *str;
    f32 w;

    h = func_80021F50(D_8008993C)->h;
    func_80005448();
    D_80085047 = (u8)(arg4 * 255.0f);
    func_80014F64(D_80085018, 1);
    func_80005964(D_8008993C, arg1, arg2, 1.0f, 1.0f);
    func_8001C1CC(D_80084C20);
    func_8001C7D4(0xFF, 0xFF, 0xFF);
    func_8001C7BC((u8)(arg4 * 255.0f));
    func_8001C334();
    arg1 += 45.0f;
    func_8001C6C8(arg1, arg2);
    func_8001D44C(func_80062590(*arg0->m4), &x, &y);
    w = (x - arg1) / 2.0f;
    func_8001C6C8(arg1 - w, arg2);
    func_8001C884(func_80062590(*arg0->m4));
    if (func_8005A668(arg0)) {
        func_8001C7D4(0xFF, 0xFF, 0);
    } else {
        func_8001C7D4(0xFF, 0xFF, 0xFF);
    }
    func_8001C7BC((u8)(arg4 * 255.0f));
    func_8001C334();
    if (*arg0->m4 == D_8008A124) {
        str = D_80085068[*arg0->m10];
    } else if (*arg0->m4 == D_8008A120) {
        str = D_8008507C[*arg0->m10];
    } else if (*arg0->m4 == D_8008A11C) {
        str = D_80085090[*arg0->m10];
    } else if (*arg0->m4 == D_8008A118) {
        str = D_8008509C[*arg0->m10];
    } else {
        return;
    }
    arg2 += h - 4;
    func_8001C6C8(arg1, arg2);
    func_8001D44C(func_80062590(*str), &x, &y);
    w = (x - arg1) / 2.0f;
    func_8001C6C8(arg1 - w, arg2);
    func_8001C884(func_80062590(*str));
}
