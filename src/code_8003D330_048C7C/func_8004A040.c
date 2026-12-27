#include "common_local_source_940597839066.h"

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

void func_8001C6C8(f32, f32); /* matched callee */
M2C_UNK func_8001C1CC(s32);                         /* extern */
M2C_UNK func_8001C884(M2C_UNK *);                   /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s16, s16, f64, f64, f64, f64); /* extern */
extern s32 D_80084870;
extern void *D_80084B90;
extern void *D_80084B94;
extern M2C_UNK D_8008CAD0;
extern f64 D_8008CB08;
extern f64 D_8008CB10;
extern M2C_UNK gRenderState;
extern M2C_UNK D_800E2FB0;

void func_8004A040(void) {
    u8 sp30[0x100];

    func_8001C1CC(D_80084870);
    func_8001C6C8((f32) ((f64) M2C_FIELD(&gRenderState, s32 *, 0x518EC) / D_8008CB08), (f32) ((f64) M2C_FIELD(&D_800E2FB0, s32 *, 0x306C) / D_8008CB10));
    if ((D_80084B90 != NULL) && (D_80084B94 != NULL)) {
        sprintf(sp30, &D_8008CAD0, M2C_FIELD(D_80084B90, s16 *, 2), M2C_FIELD(D_80084B94, s16 *, 2), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F30), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F34), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F3C), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F40));
        func_8001C884(sp30);
    }
}
