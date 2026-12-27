#include "common_local_source_940597839128.h"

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

M2C_UNK setSceneLoadState(M2C_UNK *, M2C_UNK);          /* extern */
s32 findChildById(void *, M2C_UNK);                 /* extern */
void *findNamedObj(M2C_UNK *, M2C_UNK);            /* extern */
s32 checkSaveFileSpace(M2C_UNK);                         /* extern */
extern M2C_UNK gScreenIdPak;
extern M2C_UNK D_80089614;
extern M2C_UNK D_8008DB0C;
extern M2C_UNK D_8008DB18;
extern M2C_UNK D_8008DB24;
extern M2C_UNK D_8008DB34;

void func_8004E114(void *arg0) {
    M2C_UNK *var_a0;
    s32 temp_v0;
    void *temp_s0;
    void *temp_s1;

    temp_v0 = checkSaveFileSpace(0);
    if (temp_v0 != 5) {
        var_a0 = &gScreenIdPak;
        if (temp_v0 == 2) {
            var_a0 = &D_80089614;
        }
        setSceneLoadState(var_a0, 0);
        return;
    }
    temp_s1 = findNamedObj(&D_8008DB0C, 0xC);
    temp_s0 = findNamedObj(&D_8008DB18, 0xC);
    M2C_FIELD(arg0, s32 *, 0x2C) = findChildById(arg0, 1);
    M2C_FIELD(temp_s1, M2C_UNK **, 0x24) = findNamedObj(&D_8008DB24, 6);
    M2C_FIELD(temp_s0, M2C_UNK **, 0x24) = findNamedObj(&D_8008DB34, 6);
}
