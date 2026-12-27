#include "common_local_source_940597838560.h"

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

M2C_UNK func_800195A4(void *);                      /* extern */
M2C_UNK func_80025160(s32);                         /* extern */
M2C_UNK func_8002E2DC(s32);                         /* extern */

void freeTeamActor(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x748) < 2) {
        func_8002E2DC(M2C_FIELD(arg0, s32 *, 0x738));
    }
    func_80025160(M2C_FIELD(arg0, s32 *, 0xA0));
    func_80025160(M2C_FIELD(arg0, s32 *, 0xA4));
    func_800195A4(arg0);
}
