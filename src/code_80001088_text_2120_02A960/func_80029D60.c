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

M2C_UNK writeFile(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32, s32);    /* extern */
extern void *gCurLevel;
extern s32 D_80081880;
extern M2C_UNK D_8008A580;
extern M2C_UNK gRenderState;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80029D60_D_8007E6A0;

void func_80029D60(void) {
    char sp10[0x40];
    s32 temp_a3;

    if (M2C_FIELD(&gRenderState, s32 *, 0x3D8A0) != 0) {
        temp_a3 = D_80081880;
        D_80081880 = temp_a3 + 1;
        sprintf(sp10, &D_8008A580, (((Rec_func_80029D60_D_8007E6A0 *) gCurLevel)->m4), temp_a3);
        writeFile(sp10, M2C_FIELD(&gRenderState, s32 *, 0x3D8A0), 0x5788, 1);
    }
}

