#include "common_local_source_940597839319.h"

typedef struct {
    u8 pad0[2];
    s16 f2;
    u8 f4;
    u8 f5;
    u8 pad6[0x22];
    f32 f28;
    u8 f2C;
    u8 f2D;
    u8 pad2E[2];
    void *f30;
} Obj;

f32 func_80053C84(void);
void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8005BEF0(s32, s32, s32, s32, f32);
s32 func_8005C284(Obj *, f32);
s32 func_8005C3A4(Obj *, f32);
void func_800621C0(s32);
void func_80062470(void);
void func_80062500(void);

extern s32 D_8008562C;
extern s32 D_8008A270;
extern s32 D_8008A274;
typedef struct { s32 l, r, t, b; } Rect;
extern const Rect D_8008EBE4;

void func_8005D998(void *arg0, f32 arg1) {
    Obj *p = arg0;
    s32 x0;
    s32 y0;
    s32 y1;
    s32 w;
    s32 h1;

    if (p->f2C != 0) {
        p->f2C = 0;
        func_80062470();
    }
    if (p->f4 != 0 && p->f28 == 0.0f) {
        p->f28 = func_80053C84();
        p->f30 = &D_8008562C;
    }
    if (p->f5 != 0 && p->f28 == 0.0f) {
        p->f28 = func_80053C84();
    }
    if (func_8005C3A4(arg0, arg1) & 0xFF) {
        y1 = func_8005C284(arg0, arg1);
        x0 = D_8008EBE4.l;
        y0 = D_8008EBE4.t;
        w = D_8008EBE4.r - x0;
        func_800545F0(x0, y0, w, p->f2 - y0, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        h1 = D_8008EBE4.b;
        func_800545F0(x0, y1, w, h1 - y1, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        func_800545F0(D_8008EBE4.r, y0, 0x3C, h1 - y0, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        func_8005BEF0(0xAF, 0, D_8008A274, D_8008A270, arg1);
        func_800621C0(1);
    }
    if (p->f2D != 0) {
        if (p->f4 != 0) {
            func_80062500();
        }
        func_800621C0(0);
    }
}
