#include "common_local_source_940597838769.h"

s32 func_8000D4F8(void *, s32, f32, s32);
f32 func_800197F4(void);
void func_8002F41C(void *, s32, s32, s32);
u8 func_80039DA4(void *);
u8 func_80039DE8(void *);
s32 func_80039E30(void *);
void func_8003A14C(void *);
void func_80007E38(void *, f32 *, f32 *, void *);
void func_8000B230(void *, void *);
void func_8000EFB8(f32 *);
s32 func_8002DAD0(void *);
void func_8003DFEC(void *, void *, f32, s32);
extern s32 D_80083F1C;
extern f64 D_8008B360;
extern f64 D_8008B368;
extern f64 D_8008B370;
extern u8 gRenderState[];

void func_8003A20C(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    s32 sp40[2];
    f32 var_fs0;
    f64 temp_fs0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s3;
    s32 eight;

    sp20[0] = *(f32 *)((u8 *)arg1 + 0);
    sp20[1] = *(f32 *)((u8 *)arg1 + 4);
    var_s3 = 1;
    sp20[2] = (f32)((f64)*(f32 *)((u8 *)arg1 + 8) + D_8008B360);
    if ((func_80039DA4(arg0) & 0xFF) == 2) {
        var_s3 = 8;
    }
    func_8002F41C(arg3, 0x40, 5, 0);
    var_fs0 = 0.0f;
    func_8000D4F8(arg1, *(s32 *)(gRenderState + 0x3294C), 0.0f, func_80039E30(arg0));
    func_8000B230(arg3, arg0);
    func_8003A14C(arg0);
    if (D_80083F1C == 0) {
        var_fs0 = (f32)((f64)*(f32 *)((u8 *)arg3 + 0x720) * D_8008B368);
    }
    sp30[0] = *(f32 *)((u8 *)arg2 + 0) + (func_800197F4() * var_fs0);
    sp30[1] = *(f32 *)((u8 *)arg2 + 4) + (func_800197F4() * var_fs0);
    sp30[2] = *(f32 *)((u8 *)arg2 + 8) + (func_800197F4() * var_fs0);
    func_8000EFB8(sp30);
    if (func_8002DAD0(arg3) != 0) {
        temp_v1 = *(s32 *)((u8 *)arg3 + 0x760) * 0xC;
        *(s32 *)(gRenderState + 0x350DC + temp_v1) = *(s32 *)(gRenderState + 0x350DC + temp_v1) + 1;
    }
    *(s32 *)((u8 *)arg0 + 0x90) = 1;
    var_s0 = 0;
    if (var_s3 != 0) {
        eight = 8;
        temp_fs0 = D_8008B370;
        do {
            if (var_s3 == eight) {
                sp10[0] = (f32)((f64)sp30[0] + ((f64)func_800197F4() * temp_fs0));
                sp10[1] = (f32)((f64)sp30[1] + ((f64)func_800197F4() * temp_fs0));
                sp10[2] = (f32)((f64)sp30[2] + ((f64)func_800197F4() * temp_fs0));
                func_8000EFB8(sp10);
            } else {
                sp10[0] = sp30[0];
                sp10[1] = sp30[1];
                sp10[2] = sp30[2];
            }
            func_80007E38(arg0, sp20, sp10, arg3);
            var_s0 += 1;
        } while (var_s0 < var_s3);
    }
    func_8003DFEC(arg3, arg1, (f32)(func_80039DE8(arg0) & 0xFF), 2);
}
