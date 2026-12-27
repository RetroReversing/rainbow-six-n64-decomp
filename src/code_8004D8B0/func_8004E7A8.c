#include "common_local_source_940597839139.h"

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

M2C_UNK addMenuButton(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_8008DC54;
extern M2C_UNK D_8008DC5C;
extern M2C_UNK D_8008DC64;
extern M2C_UNK D_8008DC6C;
extern M2C_UNK D_8008DC78;
extern M2C_UNK D_8008DC84;
extern M2C_UNK gRenderState;
extern M2C_UNK func_8004E370;
extern M2C_UNK func_8004E3BC;
extern M2C_UNK func_8004E408;
extern M2C_UNK func_8004E434;
extern M2C_UNK func_8004E460;
extern M2C_UNK handlePakSaveResult;

void func_8004E7A8(void) {
    M2C_FIELD(&gRenderState, s32 *, 0x253E0) = 0;
    M2C_FIELD(&gRenderState, s32 *, 0x253E4) = 0;
    addMenuButton(&D_8008DC54, 0, &handlePakSaveResult);
    addMenuButton(&D_8008DC5C, 0, &func_8004E460);
    addMenuButton(&D_8008DC64, 0, &func_8004E370);
    addMenuButton(&D_8008DC6C, 0, &func_8004E3BC);
    addMenuButton(&D_8008DC78, 0, &func_8004E408);
    addMenuButton(&D_8008DC84, 0, &func_8004E434);
}
