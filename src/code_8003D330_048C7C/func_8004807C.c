#include "common_local_source_940597839034.h"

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

void func_8004605C(char *, int); /* matched callee */
M2C_UNK func_80046008(s8 *, M2C_UNK *);             /* extern */
M2C_UNK func_80046028(s8 *, M2C_UNK *);             /* extern */
M2C_UNK func_80046064(s8 *, s32);                   /* extern */
M2C_UNK func_80046128(s8 *);                        /* extern */
M2C_UNK func_80047DF0(M2C_UNK);                     /* extern */
extern s8 D_80084AA8;
extern M2C_UNK D_8008C91C;
extern M2C_UNK D_8008C924;
extern M2C_UNK gRenderState;

void func_8004807C(s32 arg0, M2C_UNK arg1) {
    s8 *temp_s0;

    temp_s0 = (char *)&gRenderState + 0x24AD0;
    D_80084AA8 = 1;
    func_80046064(temp_s0, arg0);
    func_80046008(temp_s0, &D_8008C91C);
    func_80046028(temp_s0, &D_8008C924);
    func_8004605C(temp_s0, 0x400);
    func_80047DF0(arg1);
    func_80046128(temp_s0);
    D_80084AA8 = 0;
}
