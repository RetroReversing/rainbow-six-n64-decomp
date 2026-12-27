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

M2C_UNK func_80006D8C(f32 *, M2C_UNK *, s32, M2C_UNK); /* extern */
s32 raycastLevelTri(f32 *, M2C_UNK *, M2C_UNK *);     /* extern */
s32 *func_80026A44(f32 *, M2C_UNK *, M2C_UNK);      /* extern */

typedef struct { f32 unk0; f32 unk4; f32 unk8; } Sp20Record;
void func_80007FB4(void *arg0) {
    u8 sp10[0x10];
    Sp20Record sp20;
    s32 temp_v0;
    M2C_UNK *temp_s3;

    sp20.unk0 = M2C_FIELD(arg0, f32 *, 0x20);
    sp20.unk4 = M2C_FIELD(arg0, f32 *, 0x24);
    sp20.unk8 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_s3 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg0, f32 *, 0x38));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x40));
    temp_v0 = raycastLevelTri(&sp20.unk0, temp_s3, sp10);
    if (temp_v0 != 0) {
        if (*func_80026A44(&sp20.unk0, sp10, 0) == 0) {
            M2C_FIELD(arg0, s16 *, 0) = 0;
            func_80006D8C(&sp20.unk0, sp10, temp_v0, 0);
        }
    } else {
        func_80026A44(&sp20.unk0, temp_s3, 0);
    }
}
