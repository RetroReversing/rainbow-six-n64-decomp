#include "decompdecomp_sync_6c882d177c06d973fed3.h"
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

/* Stores a second set of three color bytes at offset 0x68 of the HUD object, followed by five more bytes at 0x6B. */ void setHudObjAltColors(void *hudObj, s8 red, s8 green, s8 blue, s32 param4, s32 param5, s32 param6, s32 param7, s32 param8) {
    M2C_FIELD(hudObj, s8 *, 0x68) = red;
    M2C_FIELD(hudObj, s8 *, 0x69) = green;
    M2C_FIELD(hudObj, s8 *, 0x6A) = blue;
    M2C_FIELD(hudObj, s8 *, 0x6B) = (s8) param4;
    M2C_FIELD(hudObj, s8 *, 0x6C) = (s8) param5;
    M2C_FIELD(hudObj, s8 *, 0x6D) = (s8) param6;
    M2C_FIELD(hudObj, s8 *, 0x6E) = (s8) param7;
    M2C_FIELD(hudObj, s8 *, 0x6F) = (s8) param8;
}

