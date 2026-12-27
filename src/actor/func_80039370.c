#include "common_local_source_940597838726.h"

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

M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u32);         /* extern */
extern M2C_UNK D_8008B070;
extern M2C_UNK D_8008B084;
extern M2C_UNK D_8008B094;
extern M2C_UNK D_8008B0AC;
extern M2C_UNK D_8008B0C0;
extern M2C_UNK D_8008B0D8;
extern M2C_UNK D_8008B0F0;
extern M2C_UNK D_8008B104;
extern M2C_UNK D_8008B118;
extern M2C_UNK D_8008B12C;
extern M2C_UNK D_8008B140;
extern M2C_UNK D_8008B158;
extern M2C_UNK D_8008B164;
extern M2C_UNK gRenderState;

/* Returns the ITEM_* name string for an item index (0-11). Any other index is formatted with sprintf into a scratch buffer in gRenderState and that buffer is returned. */ M2C_UNK *getItemName(u32 itemIdx) {
    M2C_UNK *scratchName;

    switch (itemIdx) {
    case 0:
        return &D_8008B070;
    case 1:
        return &D_8008B084;
    case 2:
        return &D_8008B094;
    case 3:
        return &D_8008B0AC;
    case 4:
        return &D_8008B0C0;
    case 5:
        return &D_8008B0D8;
    case 6:
        return &D_8008B0F0;
    case 7:
        return &D_8008B104;
    case 8:
        return &D_8008B118;
    case 9:
        return &D_8008B12C;
    case 10:
        return &D_8008B140;
    case 11:
        return &D_8008B158;
    default:
        scratchName = (char *)&gRenderState + 0x24450;
        sprintf(scratchName, &D_8008B164, itemIdx);
        return scratchName;
    }
}
