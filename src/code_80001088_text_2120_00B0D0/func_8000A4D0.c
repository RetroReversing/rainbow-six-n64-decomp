#include "common.h"

extern s32 func_8000D4F8(void *, s32, f32, s32);
extern void func_8000F1CC(void *, void *);
extern f32 func_800197B8(void);
extern f32 func_800197F4(void);
extern void *func_80005230(s32);
extern s32 func_800075E0(void *, s32);
extern void *func_800091F0(void *, void *);
extern s32 func_8000A6DC(void *);
extern s32 func_8002716C(void *, void *);
extern s32 func_8003DFEC(s32, void *, f32, s32);
extern f64 D_800873E8;
extern f64 D_800873F0;
extern f64 D_800873F8;
extern f64 D_80087400;
extern s32 D_800894C8;
extern void func_80008F30(void);
extern void func_80009074(void);
extern void func_800090C0(void);
extern u8 gRenderState[];

void func_8000A4D0(void *arg0) {
    f32 sp10[3];
    s32 temp_v0;
    f32 var_fv0;
    f64 temp_fs0;
    f64 temp_fs1;
    s32 var_s1;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s0 = (u8 *)arg0 + 0x20;
    func_8000D4F8(temp_s0, *(s32 *)(gRenderState + 0x3294C), 0.0f, 0x41);
    func_8003DFEC(0, temp_s0, 100.0f, 4);
    temp_v0 = func_8002716C(temp_s0, sp10);
    if (temp_v0 != 0) {
        var_fv0 = sp10[2] - *(f32 *)((u8 *)arg0 + 0x28);
        if (var_fv0 < 0.0f) {
            var_fv0 = -var_fv0;
        }
        if ((f64)var_fv0 < D_800873E8) {
            func_800075E0(sp10, temp_v0);
        }
    }
    func_8000A6DC(arg0);
    temp_v0_2 = func_80005230(3);
    if (temp_v0_2 != NULL) {
        func_8000F1CC((u8 *)temp_v0_2 + 0x20, (u8 *)arg0 + 0x20);
        *(s32 *)((u8 *)temp_v0_2 + 0x14) = D_800894C8;
        *(f32 *)((u8 *)temp_v0_2 + 0x18) = 1.0f;
        *(void **)((u8 *)temp_v0_2 + 4) = func_80008F30;
        *(void **)((u8 *)temp_v0_2 + 8) = func_80009074;
        *(void **)((u8 *)temp_v0_2 + 0xC) = func_800090C0;
        *(s16 *)((u8 *)temp_v0_2 + 0) = 0x12;
        *(u8 *)((u8 *)temp_v0_2 + 0x1C) = 0xFF;
        *(u8 *)((u8 *)temp_v0_2 + 0x1D) = 0xFF;
        *(u8 *)((u8 *)temp_v0_2 + 0x1E) = 0xFF;
        *(u8 *)((u8 *)temp_v0_2 + 0x1F) = 0xFF;
        *(f32 *)((u8 *)temp_v0_2 + 0x34) = (f32)((f64)func_800197B8() * D_800873F0);
    }
    var_s1 = 0;
    temp_s2 = (u8 *)arg0 + 0x20;
    temp_fs1 = D_800873F8;
    temp_fs0 = D_80087400;
    do {
        temp_v0_3 = func_800091F0(temp_s2, temp_s2);
        var_s1 += 1;
        if (temp_v0_3 != NULL) {
            *(f32 *)((u8 *)temp_v0_3 + 0x14) = (f32)((f64)func_800197F4() * temp_fs1 * temp_fs0);
            *(f32 *)((u8 *)temp_v0_3 + 0x18) = (f32)((f64)func_800197F4() * temp_fs1 * temp_fs0);
            *(f32 *)((u8 *)temp_v0_3 + 0x1C) = (f32)((f64)func_800197B8() * temp_fs1 * temp_fs0);
        }
    } while (var_s1 < 0x40);
}
