#include "common_local_source_940597839309.h"

typedef struct {
    u8 pad0[0xE];
    u8 w;
    u8 h;
    u8 pad10[0x2E];
    u8 barW;
    u8 barH;
} Tex;

typedef struct {
    s16 w;
    s16 h;
    s32 *str;
    s16 min;
    s16 max;
    u8 padC[4];
    s16 *val;
} Slider;

void func_80005448(void);
void func_80005964(s32, f32, f32, f32, f32);
void func_80005D44(s32, f32, f32, f32, f32, u8 *);
void func_80014F64(u8 *, s32);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(s32);
Tex *func_80021F50(s32);
void func_8005459C(s32, s32, s32, s32, s32, s32, s32, s32);
void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80062590(s32);

extern s32 D_80084C20;
extern u8 D_80084C28;
extern u8 D_80084C29;
extern u8 D_80084C2A;
extern u8 D_80084C2B;
extern u8 D_80084C2C;
extern u8 D_80084C2D;
extern u8 D_80084C2E;
extern u8 D_80084C2F;
extern u8 D_80085018[];
extern u8 D_80085060[4];
extern u8 D_80085064;
extern u8 D_80085065;
extern u8 D_80085066;
extern s32 D_80089950;

void func_8005ACB4(Slider *arg0, f32 arg1, f32 arg2, u8 arg3, f32 arg4) {
    Tex *tex;
    u32 barW;
    u32 barH;
    u32 texW;
    u32 texH;
    s32 barX;
    s32 fillW;
    s32 rightX;
    s32 endX;
    s32 alpha;
    s32 texId;
    s32 margin;
    s32 innerW;

    tex = func_80021F50(D_80089950);
    barW = tex->barW;
    barH = tex->barH;
    texW = tex->w;
    margin = 9;
    innerW = barW - 0x12;
    texH = tex->h;
    D_80085060[3] = (u8)(u32)(arg4 * 192.0f);
    barX = (s32)(arg1 + 150.0f);
    rightX = (barX + barW) - 1;
    fillW = (s32)((f32)margin + (((f32)(*arg0->val - arg0->min) / (f32)(arg0->max - arg0->min)) * (f32)innerW));
    endX = (s32)(arg1 + (f32)arg0->w);
    func_8005459C((s32)arg1, (s32)arg2, (s32)((f32)barX - arg1), arg0->h, 5, 8, 0x1F, (alpha = (s32)(arg4 * 192.0f)));
    func_8005459C(barX, (s32)arg2, barW, arg0->h - barH, 5, 8, 0x1F, alpha);
    func_8005459C(rightX, (s32)arg2, endX - rightX, arg0->h, 5, 8, 0x1F, alpha);
    arg1 += 15.0f;
    func_8001C1CC(D_80084C20);
    func_8001C7D4(D_80085064, D_80085065, D_80085066);
    if (arg3 != 0) {
        func_8001C7BC((u32)(arg4 * 255.0f));
    } else {
        func_8001C7BC((u32)(arg4 * 128.0f));
    }
    func_8001C334();
    func_8001C6C8(arg1, (arg2 + (f32)arg0->h) - 4.0f);
    func_8001C884(func_80062590(*arg0->str));
    arg1 = (f32)barX;
    arg2 += (f32)(s32)(arg0->h - barH);
    func_800545F0((s32)(arg1 + 2.0f), (s32)(arg2 + 6.0f), fillW, barH - 0xA, D_80084C28, D_80084C29, D_80084C2A, (s32)((f32)D_80084C2B * arg4), D_80084C2C, D_80084C2D, D_80084C2E, (s32)((f32)D_80084C2F * arg4));
    func_80005448();
    func_80014F64(D_80085018, 1);
    texId = D_80089950;
    func_80005D44(texId + 6, arg1, arg2, 1.0f, 1.0f, D_80085060);
    func_80005964(texId, arg1 + (f32)(s32)(fillW - (texW >> 1)), arg2 + (f32)(s32)((barH >> 1) - (texH >> 1)), 1.0f, 1.0f);
}
