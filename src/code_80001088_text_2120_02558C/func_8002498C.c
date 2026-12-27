#include "common_local_source_940597838410.h"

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

f32 func_8000EDC8(void *);
void Vec3f_Sub(void *, void *, void *);
extern void *D_8007E6A0;
extern f64 D_8008A318;
extern f64 D_8008A320;
extern f64 D_8008A328;
extern f64 D_8008A330;

void *func_8002498C(void *arg0) {
    f32 sp10[3];
    f32 sp20[3];
    f64 temp_fv1;
    s16 *var_s1;
    u16 var_a1;
    void *temp_s0;
    void *temp_v0;
    void *var_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    if (temp_v0 == NULL) return NULL;
    var_s1 = M2C_FIELD(temp_v0, s16 **, 0xC);
    var_a1 = (u16) *var_s1;
    if (*var_s1 != -1) {
loop_2:
            temp_s0 = M2C_FIELD(D_8007E6A0, s32 *, 0x24) + ((s16) var_a1 * 0x78);
            (s8 *)var_s1 += 2;
            if ((M2C_FIELD(temp_s0, u8 *, 0x70) == 0xFF) || (Vec3f_Sub(sp20, temp_s0 + 0x30, arg0), temp_fv1 = (f64) sp20[2], !(D_8008A318 <= temp_fv1)) || !(temp_fv1 < D_8008A320) || (sp10[0] = sp20[0] * M2C_FIELD(temp_s0, f32 *, 8), sp10[1] = sp20[1] * M2C_FIELD(temp_s0, f32 *, 0xC), sp10[2] = 0, !((f64) func_8000EDC8(sp10) < D_8008A328)) || (sp10[0] = sp20[0] * M2C_FIELD(temp_s0, f32 *, 0xC), sp10[1] = sp20[1] * M2C_FIELD(temp_s0, f32 *, 8), sp10[2] = 0, !((f64) func_8000EDC8(sp10) < D_8008A330))) {
            var_a1 = (u16) *var_s1;
            if (*var_s1 == -1) {
                return NULL;
            }
            goto loop_2;
        }
        return temp_s0;
    }
    return NULL;
}
