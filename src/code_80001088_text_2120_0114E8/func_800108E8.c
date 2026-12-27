#include "common_local_source_940597838041.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80012B0C(f32, f32 *, f32 *); /* matched callee */
typedef struct {
    f32 m0;
    f32 m4;
    s32 m8;
    s32 mC;
    f32 m10;
    f32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    f32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    f32 m3C;
} Rec_func_800108E8_arg0;

void func_800108E8(void *arg0, f32 arg1) {
    f32 sp10;
    f32 sp14;

    func_80012B0C(arg1, &sp10, &sp14);
    (((Rec_func_800108E8_arg0 *) arg0)->m20) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m30) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m24) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m34) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m8) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m18) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m38) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->mC) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m1C) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m2C) = 0;
    (((Rec_func_800108E8_arg0 *) arg0)->m0) = sp14;
    (((Rec_func_800108E8_arg0 *) arg0)->m4) = sp10;
    (((Rec_func_800108E8_arg0 *) arg0)->m14) = sp14;
    (((Rec_func_800108E8_arg0 *) arg0)->m28) = 1.0f;
    (((Rec_func_800108E8_arg0 *) arg0)->m3C) = 1.0f;
    (((Rec_func_800108E8_arg0 *) arg0)->m10) = (f32) -sp10;
}
