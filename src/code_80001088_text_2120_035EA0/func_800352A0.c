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

void getSurfaceNormal(void *, void *); /* matched callee */
void func_80037378(void *); /* matched callee */
f32 atan2Deg(f32, f32);                        /* extern */
M2C_UNK func_8002DE9C(void *, M2C_UNK, s32);        /* extern */
M2C_UNK nullActorHook();                            /* extern */
s32 isSightLineClear(f32 *, void *);                   /* extern */
extern f64 D_8008AD50;

void func_800352A0(void *arg0) {
    f32 sp10[4];
    f32 sp20[3];
    f32 var_fs0;

    nullActorHook();
    var_fs0 = M2C_FIELD(arg0, f32 *, 0x6FC);
    if (M2C_FIELD(arg0, M2C_UNK **, 0x110) != NULL) {
        sp10[0] = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0) + ((f64) M2C_FIELD(arg0, f32 *, 0x708) * D_8008AD50));
        sp10[1] = (f32) ((f64) M2C_FIELD(arg0, f32 *, 4) + ((f64) M2C_FIELD(arg0, f32 *, 0x70C) * D_8008AD50));
        sp10[2] = (f32) ((f64) M2C_FIELD(arg0, f32 *, 8) + ((f64) M2C_FIELD(arg0, f32 *, 0x710) * D_8008AD50));
        sp10[3] = 0;
        if (isSightLineClear(sp10, arg0) != 0) {
            var_fs0 = M2C_FIELD(arg0, f32 *, 0x6FC);
            M2C_FIELD(arg0, M2C_UNK **, 0x110) = NULL;
        } else {
            getSurfaceNormal(M2C_FIELD(arg0, M2C_UNK **, 0x110), sp20);
            var_fs0 = atan2Deg(sp20[1], sp20[0]);
            goto block_4;
        }
    } else {
block_4:
        M2C_FIELD(arg0, M2C_UNK **, 0x110) = NULL;
    }
    func_80037378(arg0);
    func_8002DE9C(arg0, 0x12, (s32) var_fs0);
}
