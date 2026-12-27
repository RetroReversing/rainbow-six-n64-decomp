#include "common_local_source_940597839166.h"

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

extern int gRosterListOut;
extern int gRosterListIn;
void *func_80043FE8();
s32 objAppendChild();
s32 objRemoveChild();
s32 findChildById();
s32 queueLoadSlot();
s32 func_80061354();
extern char gRenderState[];

void func_800500D0(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;

    temp_s1 = M2C_FIELD(func_80043FE8(), s32 *, 0x28);
    if (arg1 & 0xFF) {
        var_s0 = findChildById(gRosterListOut, temp_s1);
        if ((var_s0 != 0) && (queueLoadSlot(temp_s1) & 0xFF)) {
            objRemoveChild(gRosterListOut, var_s0);
            var_a0 = gRosterListIn;
            goto block_6;
        }
    } else {
        var_s0 = findChildById(gRosterListIn, temp_s1);
        if (var_s0 != 0) {
            func_80061354(temp_s1);
            objRemoveChild(gRosterListIn, var_s0);
            var_a0 = gRosterListOut;
block_6:
            objAppendChild(var_a0, var_s0);
        }
    }
}
