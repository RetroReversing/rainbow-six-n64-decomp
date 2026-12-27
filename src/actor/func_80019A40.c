#include "common_local_source_940597838209.h"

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

void *getObjPart();
s32 initItemMatrices();
void *heapAlloc();
s32 memSet();
s32 acquireTexture();

/* Sets the texture of object part partId on obj, creating the part if it does not exist yet.
   A texId above zero is resolved through acquireTexture. */
void setObjPartTexture(void *obj, s16 partId, s32 texId) {
    void *part;

    part = getObjPart(obj, partId);
    if (part == NULL) {
        part = heapAlloc(0x6C);
        memSet(part, 0, 0x6C);
        M2C_FIELD(part, s16 *, 0x2E) = partId;
        M2C_FIELD(part, s32 **, 0x68) = (void *) M2C_FIELD(obj, s32 **, 0x78);
        M2C_FIELD(obj, s32 **, 0x78) = part;
    }
    M2C_FIELD(part, s32 *, 0) = texId;
    if (texId > 0) {
        M2C_FIELD(part, s32 *, 8) = acquireTexture(texId);
    } else {
        M2C_FIELD(part, s32 *, 8) = texId;
    }
    M2C_FIELD(part, s16 *, 0x2C) = 1;
    M2C_FIELD(part, s16 *, 0x32) = 0;
    M2C_FIELD(part, s16 *, 0x30) = 0;
    M2C_FIELD(part, s32 *, 0x20) = 0;
    M2C_FIELD(part, s32 *, 0x28) = 0;
    M2C_FIELD(part, s32 *, 0xC) = 0;
    M2C_FIELD(part, s32 *, 0x3C) = 0;
    initItemMatrices(part + 0x40, -1);
}
