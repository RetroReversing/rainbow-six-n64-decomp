#include "common_local_source_940597837906.h"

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

M2C_UNK mtxMultiply(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK buildEulerMatrix(M2C_UNK *, f32, M2C_UNK, f32); /* extern */
extern void *gCurLevel;
extern f64 D_80087450;
extern M2C_UNK gWorld;

/* Adds the actor's scaled motion to its level-table entry's position, then multiplies the entry's matrix by a rotation built from the motion. */ void applyActorMotionToLevelEntry(void *actor) {
    u8 motionMtx[0x40];
    void *entry;
    void *entryMtx;

    entry = M2C_FIELD(gCurLevel, s32 *, 0x14) + (M2C_FIELD(actor, s32 *, 0x14) * 0xA8);
    M2C_FIELD(entry, f32 *, 0x98) = (f32) (M2C_FIELD(entry, f32 *, 0x98) + (M2C_FIELD(actor, f32 *, 0x38) * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    M2C_FIELD(entry, f32 *, 0x9C) = (f32) (M2C_FIELD(entry, f32 *, 0x9C) + (M2C_FIELD(actor, f32 *, 0x3C) * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    M2C_FIELD(entry, f32 *, 0xA0) = (f32) (M2C_FIELD(entry, f32 *, 0xA0) + (M2C_FIELD(actor, f32 *, 0x40) * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    buildEulerMatrix(motionMtx, (f32) ((f64) M2C_FIELD(actor, f32 *, 0x38) / D_80087450), 0, (f32) ((f64) M2C_FIELD(actor, f32 *, 0x3C) / D_80087450));
    entryMtx = entry + 0x68;
    mtxMultiply(entryMtx, motionMtx, entryMtx);
}
