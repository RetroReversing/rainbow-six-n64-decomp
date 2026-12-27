#include "common_local_source_940597838039.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80012B0C(f32, f32 *, f32 *); /* matched callee */
typedef struct {
    f32 m0;
    s32 m4;
    f32 m8;
    s32 mC;
    s32 m10;
    f32 m14;
    s32 m18;
    s32 m1C;
    f32 m20;
    s32 m24;
    f32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    f32 m3C;
} Rec_func_80010768_arg0;

void func_80010768(void *arg0, f32 arg1) {
    f32 sp10;
    f32 sp14;

    func_80012B0C(arg1, &sp10, &sp14);
    (((Rec_func_80010768_arg0 *) arg0)->m10) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m30) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m4) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m24) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m34) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m18) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m38) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->mC) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m1C) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m2C) = 0;
    (((Rec_func_80010768_arg0 *) arg0)->m0) = sp14;
    (((Rec_func_80010768_arg0 *) arg0)->m20) = sp10;
    (((Rec_func_80010768_arg0 *) arg0)->m14) = 1.0f;
    (((Rec_func_80010768_arg0 *) arg0)->m28) = sp14;
    (((Rec_func_80010768_arg0 *) arg0)->m3C) = 1.0f;
    (((Rec_func_80010768_arg0 *) arg0)->m8) = (f32) -sp10;
}
