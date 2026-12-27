#include "common_local_source_940597838041.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void sinCosDeg(f32, f32 *, f32 *); /* matched callee */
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

/* Sets the 2x2 rotation part of mtx to a rotation of angleDeg around Z, clearing the other fields and setting the diagonal to 1. */ void setRotationZ(void *mtx, f32 angleDeg) {
    f32 sinVal;
    f32 cosVal;

    sinCosDeg(angleDeg, &sinVal, &cosVal);
    (((Rec_func_800108E8_arg0 *) mtx)->m20) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m30) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m24) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m34) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m8) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m18) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m38) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->mC) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m1C) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m2C) = 0;
    (((Rec_func_800108E8_arg0 *) mtx)->m0) = cosVal;
    (((Rec_func_800108E8_arg0 *) mtx)->m4) = sinVal;
    (((Rec_func_800108E8_arg0 *) mtx)->m14) = cosVal;
    (((Rec_func_800108E8_arg0 *) mtx)->m28) = 1.0f;
    (((Rec_func_800108E8_arg0 *) mtx)->m3C) = 1.0f;
    (((Rec_func_800108E8_arg0 *) mtx)->m10) = (f32) -sinVal;
}
