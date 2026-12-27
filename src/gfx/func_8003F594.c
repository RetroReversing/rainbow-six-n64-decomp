#include "common_local_source_940597838833.h"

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
extern M2C_UNK D_8008B658;
extern M2C_UNK D_8008B66C;
extern M2C_UNK D_8008B67C;
extern M2C_UNK D_8008B690;
extern M2C_UNK D_8008B6A4;
extern M2C_UNK D_8008B6B4;
extern M2C_UNK D_8008B6C8;
extern M2C_UNK D_8008B6D8;
extern M2C_UNK D_8008B6E8;
extern M2C_UNK D_8008B6F8;
extern M2C_UNK D_8008B708;
extern M2C_UNK D_8008B718;
extern M2C_UNK D_8008B728;
extern M2C_UNK D_8008B73C;
extern M2C_UNK D_8008B74C;
extern M2C_UNK D_8008B760;
extern M2C_UNK D_8008B774;
extern M2C_UNK D_8008B784;
extern M2C_UNK D_8008B798;
extern M2C_UNK D_8008B7A8;
extern M2C_UNK D_8008B7B8;
extern M2C_UNK D_8008B7C8;
extern M2C_UNK D_8008B7D4;
extern M2C_UNK D_8008B7E0;
extern M2C_UNK D_8008B7EC;
extern M2C_UNK D_8008B7F8;
extern M2C_UNK D_8008B804;
extern M2C_UNK D_8008B810;
extern M2C_UNK D_8008B81C;
extern M2C_UNK D_8008B828;
extern M2C_UNK D_8008B834;
extern M2C_UNK D_8008B840;
extern M2C_UNK D_8008B84C;
extern M2C_UNK D_8008B858;
extern M2C_UNK D_8008B864;
extern M2C_UNK D_8008B870;
extern M2C_UNK D_8008B87C;
extern M2C_UNK D_8008B888;
extern M2C_UNK D_8008B894;
extern M2C_UNK D_8008B8A0;
extern M2C_UNK D_8008B8AC;
extern M2C_UNK D_8008B8B8;
extern M2C_UNK D_8008B8C4;
extern M2C_UNK D_8008B8D0;
extern M2C_UNK D_8008B8DC;
extern M2C_UNK D_8008B8E8;
extern M2C_UNK D_8008B8F4;
extern M2C_UNK D_8008B900;
extern M2C_UNK D_8008B90C;
extern M2C_UNK D_8008B918;
extern M2C_UNK D_8008B924;
extern M2C_UNK D_8008B930;
extern M2C_UNK D_8008B93C;
extern M2C_UNK D_8008B94C;
extern M2C_UNK D_8008B95C;
extern M2C_UNK D_8008B968;
extern M2C_UNK D_8008B974;
extern M2C_UNK D_8008B980;
extern M2C_UNK D_8008B98C;
extern M2C_UNK D_8008B998;
extern M2C_UNK D_8008B9A8;
extern M2C_UNK D_8008B9B8;
extern M2C_UNK D_8008B9C8;
extern M2C_UNK D_8008B9D4;
extern M2C_UNK D_8008B9E4;
extern M2C_UNK D_8008B9F0;
extern M2C_UNK D_8008B9FC;
extern M2C_UNK D_8008BA08;
extern M2C_UNK D_8008BA18;
extern M2C_UNK gRenderState;

/* Returns the name string for asset index (0-0x43); for any other index it formats the number into a scratch buffer and returns that instead. */ /* Returns the name string for asset index arg0 (0-0x43); for any other index it formats the number into a scratch buffer and returns that instead. */ M2C_UNK *getAssetName(u32 index) {
    M2C_UNK *fallbackName;

    switch (index) {
    case 0x0:
        return &D_8008B658;
    case 0x1:
        return &D_8008B66C;
    case 0x2:
        return &D_8008B67C;
    case 0x3:
        return &D_8008B690;
    case 0x4:
        return &D_8008B6A4;
    case 0x5:
        return &D_8008B6B4;
    case 0x6:
        return &D_8008B6C8;
    case 0x7:
        return &D_8008B6D8;
    case 0x8:
        return &D_8008B6E8;
    case 0x9:
        return &D_8008B6F8;
    case 0xA:
        return &D_8008B708;
    case 0xB:
        return &D_8008B718;
    case 0xC:
        return &D_8008B728;
    case 0xD:
        return &D_8008B73C;
    case 0xE:
        return &D_8008B74C;
    case 0xF:
        return &D_8008B760;
    case 0x10:
        return &D_8008B774;
    case 0x11:
        return &D_8008B784;
    case 0x12:
        return &D_8008B798;
    case 0x13:
        return &D_8008B7A8;
    case 0x14:
        return &D_8008B7B8;
    case 0x15:
        return &D_8008B7C8;
    case 0x16:
        return &D_8008B7D4;
    case 0x17:
        return &D_8008B7E0;
    case 0x18:
        return &D_8008B7EC;
    case 0x19:
        return &D_8008B7F8;
    case 0x1A:
        return &D_8008B804;
    case 0x1B:
        return &D_8008B810;
    case 0x1C:
        return &D_8008B81C;
    case 0x1D:
        return &D_8008B828;
    case 0x1E:
        return &D_8008B834;
    case 0x1F:
        return &D_8008B840;
    case 0x20:
        return &D_8008B84C;
    case 0x21:
        return &D_8008B858;
    case 0x22:
        return &D_8008B864;
    case 0x23:
        return &D_8008B870;
    case 0x24:
        return &D_8008B87C;
    case 0x25:
        return &D_8008B888;
    case 0x26:
        return &D_8008B894;
    case 0x27:
        return &D_8008B8A0;
    case 0x28:
        return &D_8008B8AC;
    case 0x29:
        return &D_8008B8B8;
    case 0x2A:
        return &D_8008B8C4;
    case 0x2B:
        return &D_8008B8D0;
    case 0x2C:
        return &D_8008B8DC;
    case 0x2D:
        return &D_8008B8E8;
    case 0x2E:
        return &D_8008B8F4;
    case 0x2F:
        return &D_8008B900;
    case 0x30:
        return &D_8008B90C;
    case 0x31:
        return &D_8008B918;
    case 0x32:
        return &D_8008B924;
    case 0x33:
        return &D_8008B930;
    case 0x34:
        return &D_8008B93C;
    case 0x35:
        return &D_8008B94C;
    case 0x36:
        return &D_8008B95C;
    case 0x37:
        return &D_8008B968;
    case 0x38:
        return &D_8008B974;
    case 0x39:
        return &D_8008B980;
    case 0x3A:
        return &D_8008B98C;
    case 0x3B:
        return &D_8008B998;
    case 0x3C:
        return &D_8008B9A8;
    case 0x3D:
        return &D_8008B9B8;
    case 0x3E:
        return &D_8008B9C8;
    case 0x3F:
        return &D_8008B9D4;
    case 0x40:
        return &D_8008B9E4;
    case 0x41:
        return &D_8008B9F0;
    case 0x42:
        return &D_8008B9FC;
    case 0x43:
        return &D_8008BA08;
    default:
        fallbackName = (char *)&gRenderState + 0x24490;
        sprintf(fallbackName, &D_8008BA18, index);
        return fallbackName;
    }
}
