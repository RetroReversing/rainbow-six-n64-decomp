#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

s32 heapAlloc(s32);                             /* extern */
M2C_UNK memSet(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_8003D658();                            /* extern */
extern void *gCurLevel;
extern s32 D_80084800;

typedef struct {
    char pad0[0x48];
    s32 m48;
} Rec_func_8003D5DC_D_8007E6A0;

void func_8003D5DC(void) {
    s32 temp_v0;

    if ((((Rec_func_8003D5DC_D_8007E6A0 *) gCurLevel)->m48) != 0) {
        if (D_80084800 != 0) {
            func_8003D658();
        }
        temp_v0 = heapAlloc((((Rec_func_8003D5DC_D_8007E6A0 *) gCurLevel)->m48) << 5);
        D_80084800 = temp_v0;
        memSet(temp_v0, 0, (((Rec_func_8003D5DC_D_8007E6A0 *) gCurLevel)->m48) << 5);
    }
}

