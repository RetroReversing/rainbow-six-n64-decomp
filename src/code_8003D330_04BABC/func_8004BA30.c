#include "common_local_source_940597839096.h"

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

M2C_UNK setRgbaColor(s32, u8, u8, u8, s32);        /* extern */
M2C_UNK setTextFontEntry(s32, void *);                 /* extern */
void *findNamedObj(M2C_UNK *, M2C_UNK);            /* extern */
extern M2C_UNK sFntFocused3;
extern M2C_UNK D_8008CB78;

void func_8004BA30(void *arg0) {
    s32 temp_s1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x24);
    temp_s0 = M2C_FIELD(temp_v0, M2C_UNK **, 0);
    temp_s1 = *M2C_FIELD(temp_v0, s32 **, 4);
    temp_v0_2 = findNamedObj(&D_8008CB78, 5);
    setRgbaColor(M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_v0_2, u8 *, 0), M2C_FIELD(temp_v0_2, u8 *, 1), M2C_FIELD(temp_v0_2, u8 *, 2), (s32) M2C_FIELD(temp_v0_2, u8 *, 3));
    setTextFontEntry(temp_s1, findNamedObj(&sFntFocused3, 7));
}
