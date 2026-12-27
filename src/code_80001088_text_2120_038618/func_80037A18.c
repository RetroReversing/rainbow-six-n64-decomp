#include "common.h"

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

f32 func_8000EEA0(void *, void *);                  /* extern */
M2C_UNK func_8002DD18(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_800305C4(void *, f32, f32);            /* extern */
void *func_80032C20(void *);                        /* extern */
M2C_UNK func_80033290(void *);                      /* extern */
extern f64 D_8008AFB0;
extern f64 D_8008AFB8;
extern M2C_UNK D_800E2FB0;

void func_80037A18(void *arg0) {
char *__repair_addr;

    f32 temp_fv0;
    f32 var_fs1;
    f64 temp_fs0;
    f64 temp_ft0;
    f64 temp_fv1;
    f64 var_fv1;
    s32 temp_v0;
    u32 temp_v1;
    void *var_s0;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x2C0);
    var_fs1 = 3047969.5f;
    switch (temp_v1) {
    case 0:
        func_80033290(arg0);
__repair_addr = (char *)((arg0 + (M2C_FIELD(arg0, s32 *, 0x2C8) * 8)));

        temp_v0 = M2C_FIELD(__repair_addr, s32 *, 0x12C);
        var_fv1 = (f64) temp_v0;
        if (temp_v0 < 0) {
            var_fv1 += D_8008AFB0;
        }
        M2C_FIELD(arg0, f32 *, 0x928) = (f32) var_fv1;
        var_s0 = M2C_FIELD(&D_800E2FB0, M2C_UNK **, 0x6510);
        if (var_s0 != NULL) {
            temp_fs0 = D_8008AFB8;
            do {
                temp_ft0 = (f64) M2C_FIELD(arg0, f32 *, 8);
                temp_fv1 = (f64) M2C_FIELD(var_s0, f32 *, 8);
                if (!((temp_ft0 + temp_fs0) < temp_fv1) && !(temp_fv1 < (temp_ft0 - temp_fs0))) {
                    temp_fv0 = func_8000EEA0(arg0, var_s0);
                    if (temp_fv0 < var_fs1) {
                        var_fs1 = temp_fv0;
                        M2C_FIELD(arg0, M2C_UNK **, 0x934) = var_s0;
                    }
                }
                var_s0 = func_80032C20(var_s0);
            } while (var_s0 != NULL);
        }
        if (M2C_FIELD(arg0, M2C_UNK **, 0x934) == NULL) {
            func_8002DD18(arg0, 0x12, 0);
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x2C0) = 1U;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x2C0) = 2U;
        M2C_FIELD(arg0, f32 *, 0x92C) = (f32) (M2C_FIELD(arg0, f32 *, 0x928) - 30.0f);
    case 2:
        if (func_800305C4(arg0, M2C_FIELD(arg0, f32 *, 0x92C), 8.0f) != 0) {
            M2C_FIELD(arg0, u32 *, 0x2C0) = 3U;
        case 3:
            M2C_FIELD(arg0, u32 *, 0x2C0) = 3U;
            M2C_FIELD(arg0, f32 *, 0x92C) = (f32) (M2C_FIELD(arg0, f32 *, 0x928) + 30.0f);
        case 4:
            if (func_800305C4(arg0, M2C_FIELD(arg0, f32 *, 0x92C), 8.0f) != 0) {
                M2C_FIELD(arg0, u32 *, 0x2C0) = 1U;
            }
        }
    case 5:
    default:
        return;
    }
}
