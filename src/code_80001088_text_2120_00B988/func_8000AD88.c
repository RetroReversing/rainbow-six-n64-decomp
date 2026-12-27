#include "common_local_source_940597837907.h"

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

void * allocMatrix(void); /* matched callee */
M2C_UNK floatMtxToFixed(s32, void *);                 /* extern */
M2C_UNK drawObjIfVisible(s32, M2C_UNK);       /* extern */
extern void *gCurLevel;
extern M2C_UNK D_800E2FB0;

void func_8000AD88(void *arg0) {
    M2C_UNK *__base_D_800E2FB0;
    s32 temp_s0;
    void *temp_v0;
    void *temp_v1;

    temp_s0 = M2C_FIELD(gCurLevel, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x14) * 0xA8);
    temp_v0 = allocMatrix();
    floatMtxToFixed(temp_s0 + 0x68, temp_v0);
    __base_D_800E2FB0 = &D_800E2FB0;
    temp_v1 = M2C_FIELD(__base_D_800E2FB0, M2C_UNK **, 0x7CFC);
    M2C_FIELD(__base_D_800E2FB0, M2C_UNK **, 0x7CFC) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) (temp_v0 - 0x80000000);
    drawObjIfVisible(temp_s0, 0);
}
