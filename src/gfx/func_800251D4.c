#include "common_local_source_940597838420.h"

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

s32 acquireTexture(s32);                             /* extern */
M2C_UNK freeObjTextures();                            /* extern */
extern s32 gCurOwnerId;
extern s32 gLoadedTextureObjCount;

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x4];
    s32 mC;
    s32 m10;
} Rec_func_800251D4_arg0;

/* Takes references on the object's two textures (fields at 0xC and 0x10). On the first successful acquire it sets the loaded flag (bit 0) and bumps gLoadedTextureObjCount. Records the current owner id at offset 0. */ void updateObjTextureRefs(void *obj) {
    s32 firstAcquired;
    s32 flags;

    flags = (((Rec_func_800251D4_arg0 *) obj)->m4);
    if (flags & 2) {
        freeObjTextures();
    } else if (!(flags & 1)) {
        firstAcquired = acquireTexture((((Rec_func_800251D4_arg0 *) obj)->mC));
        acquireTexture((((Rec_func_800251D4_arg0 *) obj)->m10));
        if (firstAcquired != 0) {
            (((Rec_func_800251D4_arg0 *) obj)->m4) = (s32) ((((Rec_func_800251D4_arg0 *) obj)->m4) | 1);
            gLoadedTextureObjCount += 1;
        }
    }
    (((Rec_func_800251D4_arg0 *) obj)->m0) = (s32) gCurOwnerId;
}
