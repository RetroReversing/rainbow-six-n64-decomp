#include "common_local_source_940597838146.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sinCosDeg(f32, f32 *, f32 *);           /* extern */
extern f64 D_80087B08;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80018538_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_80018538_arg1;

/* Builds a quaternion from three Euler angles: each angle is halved, its sine and cosine taken with sinCosDeg, and the four components combined. */ void eulerToQuat(void *euler, void *quat) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft5;
    f64 temp_fs0;

    temp_fs0 = D_80087B08;
    sinCosDeg((f32) ((f64) (((Rec_func_80018538_arg0 *) euler)->m0) / temp_fs0), &sp10, &sp14);
    sinCosDeg((f32) ((f64) (((Rec_func_80018538_arg0 *) euler)->m4) / temp_fs0), &sp18, &sp1C);
    sinCosDeg((f32) ((f64) (((Rec_func_80018538_arg0 *) euler)->m8) / temp_fs0), &sp20, &sp24);
    temp_ft5 = sp14 * sp24;
    temp_ft1 = sp14 * sp20;
    temp_ft0 = sp10 * sp24;
    temp_ft2 = sp10 * sp20;
    (((Rec_func_80018538_arg1 *) quat)->m0) = (f32) ((sp1C * temp_ft0) - (sp18 * temp_ft1));
    (((Rec_func_80018538_arg1 *) quat)->m4) = (f32) ((sp1C * temp_ft2) + (sp18 * temp_ft5));
    (((Rec_func_80018538_arg1 *) quat)->m8) = (f32) ((sp1C * temp_ft1) - (sp18 * temp_ft0));
    (((Rec_func_80018538_arg1 *) quat)->mC) = (f32) ((sp1C * temp_ft5) + (sp18 * temp_ft2));
}
