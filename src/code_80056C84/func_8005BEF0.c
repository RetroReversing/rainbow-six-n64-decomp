#include "common_local_source_940597839314.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8001C6C8(f32, f32); /* matched callee */
void func_8001C7BC();
void func_8001C7D4();
s32 func_80005448();
s32 func_80005964(s32, f32, f32, f32, f32); /* extern */
s32 func_80014F64();
s32 func_8001C1CC();
s32 func_8001C334();
s32 func_8001C884();
s32 func_80062590();
extern s32 D_80084C20;
extern char D_80085018[];
extern s8 D_80085047;
extern s32 D_80089954;

void func_8005BEF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fa1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a0;
    s32 var_v1;

    func_80005448();
    var_v1 = (u32) (arg4 * 255.0f);
    D_80085047 = (s8) var_v1;
    func_80014F64(D_80085018, 1);
    if (arg1 != 0) {
        temp_s0 = D_80089954;
        temp_fs1 = (f32) arg0;
        func_80005964(temp_s0, 88.0f, temp_fs1, 1.0f, 1.0f);
        func_80005964(temp_s0 + 1, 216.0f, temp_fs1, 1.0f, 1.0f);
        func_80005964(temp_s0 + 2, 344.0f, temp_fs1, 1.0f, 1.0f);
    } else if (arg2 != 0) {
        temp_s0_2 = D_80089954;
        temp_fs1_2 = (f32) arg0;
        func_80005964(temp_s0_2 + 1, 110.0f, temp_fs1_2, 1.0f, 1.0f);
        func_80005964(temp_s0_2 + 2, 280.0f, temp_fs1_2, 1.0f, 1.0f);
    } else if (arg3 != 0) {
        func_80005964(D_80089954 + 2, 175.0f, (f32) arg0, 1.0f, 1.0f);
    }
    func_8001C1CC(D_80084C20);
    func_8001C7D4(255, 255, 255);
    temp_fv1_2 = arg4 * 192.0f;
    var_a0 = (u32) temp_fv1_2;
    func_8001C7BC(var_a0 & 0xFF);
    func_8001C334();
    if (arg1 != 0) {
        temp_fs0 = (f32) arg0;
        func_8001C6C8(113.0f, temp_fs0);
        func_8001C884(func_80062590(arg1));
        func_8001C6C8(241.0f, temp_fs0);
        func_8001C884(func_80062590(arg2));
        func_8001C6C8(369.0f, temp_fs0);
        func_8001C884(func_80062590(arg3));
    } else if (arg2 != 0) {
        temp_fs0_2 = (f32) arg0;
        func_8001C6C8(135.0f, temp_fs0_2);
        func_8001C884(func_80062590(arg2));
        func_8001C6C8(305.0f, temp_fs0_2);
        func_8001C884(func_80062590(arg3));
    } else if (arg3 != 0) {
        func_8001C6C8(210.0f, (f32) arg0);
        func_8001C884(func_80062590(arg3));
    }
}
