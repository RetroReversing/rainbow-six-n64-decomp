#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800E8520_code_800CF400_857C0 in LEGORacers (matched), with its names changed by decompdecomp */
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

/* Copies four color bytes from color into panel at offsets 0xA to 0xD. */ void hudPanelSetColor(void *panel, void *color) {
    M2C_FIELD(panel, u8 *, 0xA) = (u8) M2C_FIELD(color, u8 *, 0);
    M2C_FIELD(panel, u8 *, 0xB) = (u8) M2C_FIELD(color, u8 *, 1);
    M2C_FIELD(panel, u8 *, 0xC) = (u8) M2C_FIELD(color, u8 *, 2);
    M2C_FIELD(panel, u8 *, 0xD) = (u8) M2C_FIELD(color, u8 *, 3);
}

