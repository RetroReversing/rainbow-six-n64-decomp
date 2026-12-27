#include "common_local_source_940597837887.h"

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

void vec3fCopy();
void *allocEffect();
extern s32 emitTriangleGfx;

/* Allocates a trail segment effect between two points and sets it to draw with emitTriangleGfx, with white and yellow vertex colors. */ void *spawnTrailSegment(void *headPos, void *tailPos) {
    void *effect;

    effect = allocEffect(4);
    if (effect != NULL) {
        M2C_FIELD(effect, s32 **, 8) = &emitTriangleGfx;
        M2C_FIELD(effect, s16 *, 0) = 3;
        vec3fCopy(effect + 0x2C, headPos);
        vec3fCopy(effect + 0x20, tailPos);
        M2C_FIELD(effect, u8 *, 0x38) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x39) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x3A) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x3B) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x3C) = 0xFF;
        M2C_FIELD(effect, u8 *, 0x3D) = 0xFF;
        M2C_FIELD(effect, s8 *, 0x3E) = 0;
        M2C_FIELD(effect, u8 *, 0x3F) = 0xFF;
    }
    return effect;
}
