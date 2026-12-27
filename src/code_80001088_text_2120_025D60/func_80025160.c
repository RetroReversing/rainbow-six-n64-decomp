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

M2C_UNK releaseTexture(s32);                         /* extern */
extern s32 gLoadedTextureObjCount;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
    s32 m10;
} Rec_func_80025160_arg0;

void func_80025160(void *arg0) {
    if ((arg0 != NULL) && ((((Rec_func_80025160_arg0 *) arg0)->m4) & 1)) {
        releaseTexture((((Rec_func_80025160_arg0 *) arg0)->mC));
        releaseTexture((((Rec_func_80025160_arg0 *) arg0)->m10));
        (((Rec_func_80025160_arg0 *) arg0)->m4) = (s32) ((((Rec_func_80025160_arg0 *) arg0)->m4) & ~1);
        gLoadedTextureObjCount -= 1;
    }
}

