#include "common_local_source_940597838733.h"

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

s32 func_8002DAB8(void *); /* matched callee */
M2C_UNK func_8000DD08(void *);                      /* extern */
M2C_UNK setActorAction(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_80039730(void *);                      /* extern */
s32 func_80039DB0(M2C_UNK);                         /* extern */
M2C_UNK func_80039E54(M2C_UNK, void *);             /* extern */
s32 func_80039EB0(M2C_UNK);                         /* extern */

void func_80039808(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (!(func_80039DB0(arg1) & 0xFF)) {
        if (M2C_FIELD(arg0, s32 *, 0x764) != 0) {
            func_8000DD08(arg0);
            return;
        }
        if (func_8002DAB8(arg0) != 0) {
            setActorAction(arg0, 0x17, 0);
            return;
        }
        if (func_80039EB0(arg1) != 0) {
            func_80039E54(arg1, arg0);
            return;
        }
        if (arg2 != 0) {
            func_80039730(arg0);
        }
    }
}
