#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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
extern int D_800CCE74;
extern int D_800CCE68;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern char gRenderState[];

void func_800144E0(void) {
    u8 __repair_frame[8];
    char *var_a1;
    s32 var_a0;
    u32 temp_v1;

    var_a1 = M2C_FIELD(gRenderState, s32 **, 0x3D824);
    if (var_a1 != NULL) {
        temp_v1 = (u32) (D_800CCE74 * D_800CCE68) >> 2;
        var_a0 = 0;
        if (temp_v1 != 0) {
            __repair_rows: {
                *(s32 *)var_a1 = 0;
                var_a0 += 1;
                var_a1 += 4;
            }
if (var_a0 < (s32) temp_v1) goto __repair_rows;
        }
    }
}

