#include "common_local_source_940597839316.h"

typedef struct {
    u8 pad0[0x24];
    f32 f24;
    f32 f28;
    u8 f2C;
    u8 f2D;
} Obj;

extern void func_80005448(void);
extern void func_80005964(s32, f32, f32, f32, f32);
extern void func_80014F64(void *, s32);
extern f32 func_80053C94(f32 *, f32, f32);
extern void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern u8 D_80085018[];
extern u8 D_80085047;
extern const s32 D_80089950;
extern const s32 D_8008EBE4;
extern const s32 D_8008EBE8;
extern const s32 D_8008EBEC;
extern const s32 D_8008EBF0;
extern f64 D_8008EBF8;
extern f64 D_8008EC00;
extern f64 D_8008EC08;

s32 func_8005C3A4(Obj *arg0, f32 arg1) {
    s32 ret;
    f32 t;
    s32 x0;
    s32 x1;
    s32 y;
    s32 h;
    s32 iy;

    if (arg0->f28 != 0.0f) {
        t = func_80053C94(&arg0->f28, 0.0f, 0.35f);
        x0 = D_8008EBE4 * (1.0 - func_80053C94(&arg0->f28, 0.0f, 0.15f));
        x1 = D_8008EBE8 * (1.0 - func_80053C94(&arg0->f28, 0.15f, 0.25f));
        if (t == 1.0) {
            arg0->f2D = 1;
        }
        ret = 0;
    } else {
        t = func_80053C94(&arg0->f24, 0.0f, 0.7f);
        x0 = D_8008EBE4 * func_80053C94(&arg0->f24, 0.0f, 0.3f);
        x1 = D_8008EBE8 * func_80053C94(&arg0->f24, 0.3f, 0.5f);
        ret = (t == 1.0) ? 1 : 0;
    }
    if (x1 > 0 && t < D_8008EC08) {
        y = D_8008EBEC;
        h = D_8008EBF0 - y;
        func_800545F0(x0, y, x1 - x0, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        func_800545F0(x1, y, 0x3C, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
    }
    func_80005448();
    D_80085047 = (u8)(arg1 * 255.0f);
    func_80014F64(D_80085018, 1);
    func_80005964(D_80089950 + 2, x0, D_8008EBEC, 1.0f, 1.0f);
    for (iy = D_8008EBEC; iy < D_8008EBF0; iy += 0xC) {
        func_80005964(D_80089950 + 1, x0, iy, 1.0f, 1.0f);
    }
    func_80005964(D_80089950 + 3, x0, D_8008EBF0, 1.0f, 1.0f);
    return ret;
}
