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

M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_8008BD18;
extern M2C_UNK D_8008BD2C;
extern M2C_UNK D_8008BD44;
extern M2C_UNK D_8008BD50;
extern M2C_UNK D_8008BD68;
extern M2C_UNK D_8008BD7C;
extern M2C_UNK D_8008BD94;
extern M2C_UNK D_8008BDA8;
extern M2C_UNK D_8008BDBC;
extern M2C_UNK D_8008BDD8;
extern M2C_UNK D_8008BDEC;
extern M2C_UNK D_8008BE04;
extern M2C_UNK D_8008BE18;
extern M2C_UNK D_8008BE34;
extern M2C_UNK D_8008BE50;
extern M2C_UNK D_8008BE6C;
extern M2C_UNK D_8008BE88;
extern M2C_UNK D_8008BEA0;
extern M2C_UNK D_8008BEAC;
extern M2C_UNK D_8008BEB8;
extern M2C_UNK D_8008BECC;
extern M2C_UNK D_8008BEDC;
extern M2C_UNK D_8008BEF4;
extern M2C_UNK D_8008BF08;
extern M2C_UNK D_8008BF18;
extern M2C_UNK D_8008BF38;
extern M2C_UNK D_8008BF48;
extern M2C_UNK D_8008BF60;
extern M2C_UNK D_8008BF74;
extern M2C_UNK D_8008BF8C;
extern M2C_UNK D_8008BFA0;
extern M2C_UNK D_8008BFB4;
extern M2C_UNK D_8008BFC8;
extern M2C_UNK D_8008BFDC;
extern M2C_UNK D_8008BFF4;
extern M2C_UNK D_8008C00C;
extern M2C_UNK D_8008C024;
extern M2C_UNK D_8008C040;
extern M2C_UNK D_8008C054;
extern M2C_UNK D_8008C06C;
extern M2C_UNK D_8008C080;
extern M2C_UNK D_8008C094;
extern M2C_UNK D_8008C0AC;
extern M2C_UNK D_8008C0BC;
extern M2C_UNK D_8008C0CC;
extern M2C_UNK D_8008C0DC;
extern M2C_UNK D_8008C0F4;
extern M2C_UNK D_8008C108;
extern M2C_UNK D_8008C120;
extern M2C_UNK D_8008C13C;
extern M2C_UNK D_8008C14C;
extern M2C_UNK D_8008C15C;
extern M2C_UNK D_8008C16C;
extern M2C_UNK D_8008C180;
extern M2C_UNK D_8008C194;
extern M2C_UNK D_8008C1B0;
extern M2C_UNK D_8008C1C4;
extern M2C_UNK D_8008C1D4;
extern M2C_UNK D_8008C1E8;
extern M2C_UNK D_8008C20C;
extern M2C_UNK gRenderState;

/* Returns the debug name of an actor action id; unknown ids are formatted as a number into a scratch buffer. */ M2C_UNK *getActionName(s32 actionId) {
    M2C_UNK *fallbackBuf;

    switch (actionId) {
    case -2:
        return &D_8008BD18;
    case -1:
        return &D_8008BD2C;
    case 0:
        return &D_8008BD44;
    case 1:
        return &D_8008BD50;
    case 2:
        return &D_8008BD68;
    case 3:
        return &D_8008BD7C;
    case 4:
        return &D_8008BD94;
    case 5:
        return &D_8008BDA8;
    case 6:
        return &D_8008BDBC;
    case 7:
        return &D_8008BDD8;
    case 8:
        return &D_8008BDEC;
    case 9:
        return &D_8008BE04;
    case 10:
        return &D_8008BE18;
    case 11:
        return &D_8008BE34;
    case 12:
        return &D_8008BE50;
    case 13:
        return &D_8008BE6C;
    case 14:
        return &D_8008BE88;
    case 15:
        return &D_8008BEA0;
    case 16:
        return &D_8008BEAC;
    case 17:
        return &D_8008BEB8;
    case 18:
        return &D_8008BECC;
    case 19:
        return &D_8008BEDC;
    case 20:
        return &D_8008BEF4;
    case 21:
        return &D_8008BF08;
    case 22:
        return &D_8008BF18;
    case 23:
        return &D_8008BF38;
    case 24:
        return &D_8008BF48;
    case 25:
        return &D_8008BF60;
    case 26:
        return &D_8008BF74;
    case 27:
        return &D_8008BF8C;
    case 41:
        return &D_8008BFA0;
    case 28:
        return &D_8008BFB4;
    case 29:
        return &D_8008BFC8;
    case 30:
        return &D_8008BFDC;
    case 31:
        return &D_8008BFF4;
    case 32:
        return &D_8008C00C;
    case 33:
        return &D_8008C024;
    case 34:
        return &D_8008C040;
    case 35:
        return &D_8008C054;
    case 37:
        return &D_8008C06C;
    case 38:
        return &D_8008C080;
    case 39:
        return &D_8008C094;
    case 40:
        return &D_8008C0AC;
    case 42:
        return &D_8008C0BC;
    case 43:
        return &D_8008C0CC;
    case 36:
        return &D_8008C0DC;
    case 44:
        return &D_8008C0F4;
    case 45:
        return &D_8008C108;
    case 46:
        return &D_8008C120;
    case 47:
        return &D_8008C13C;
    case 48:
        return &D_8008C14C;
    case 49:
        return &D_8008C15C;
    case 50:
        return &D_8008C16C;
    case 51:
        return &D_8008C180;
    case 52:
        return &D_8008C194;
    case 53:
        return &D_8008C1B0;
    case 54:
        return &D_8008C1C4;
    case 55:
        return &D_8008C1D4;
    case 56:
        return &D_8008C1E8;
    default:
        fallbackBuf = (char *)&gRenderState + 0x245D0;
        sprintf(fallbackBuf, &D_8008C20C, actionId);
        return fallbackBuf;
    }
}

