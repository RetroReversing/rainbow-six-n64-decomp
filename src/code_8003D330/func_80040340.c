#include "decompdecomp_sync_784afda6b629d36696ab.h"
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

M2C_UNK advanceRandom();                            /* extern */
M2C_UNK func_8001D850(M2C_UNK);                     /* extern */
M2C_UNK func_80045340();                            /* extern */
M2C_UNK pollButtonListeners();                            /* extern */
M2C_UNK func_80045908(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 gSceneLoadState;
extern M2C_UNK D_8008C358;
extern M2C_UNK gWorld;
extern M2C_UNK func_80040140;

void func_80040340(void) {
    func_80045340();
    func_80045908(0, &D_8008C358, &func_80040140);
loop_1:
    func_8001D850(1);
    if (gSceneLoadState != 0) {
        goto loop_1;
    }
    if (*M2C_FIELD(&gWorld, u16 **, 0x3100) != 0) {
        advanceRandom();
    }
    pollButtonListeners();
    goto loop_1;
}

