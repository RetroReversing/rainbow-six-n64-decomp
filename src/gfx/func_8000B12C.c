#include "common_local_source_940597837914.h"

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

M2C_UNK drawTexEntryQuad(s32, void *, f32 *, void *, s32); /* extern */
f32 vec3DistanceBetween(void *, s32);                     /* extern */
extern s32 gCurObj;
extern void *gCurViewport;
extern f64 D_80087468;
extern s32 D_800894D0;

/* Per-frame update for a flash marker. Draws the marker when its kind is 0x19 or more. When the current object is within range, it tints the viewport by kind, and kind 1 clears the tint. The meaning of kind is not confirmed. */ void updateFlashMarker(void *marker) {
    f32 scale[3];
    s8 tint;

    if (M2C_FIELD(marker, s16 *, 0) >= 0x19) {
        scale[0] = M2C_FIELD(marker, f32 *, 0x18);
        scale[1] = M2C_FIELD(marker, f32 *, 0x18);
        scale[2] = M2C_FIELD(marker, f32 *, 0x18);
        drawTexEntryQuad(D_800894D0, marker + 0x20, scale, marker + 0x1C, 0);
    }
    if ((f64) vec3DistanceBetween(marker + 0x20, gCurObj) < D_80087468) {
        tint = M2C_FIELD(marker, s16 *, 0) * 4;
        M2C_FIELD(gCurViewport, s8 *, 0x50) = tint;
        M2C_FIELD(gCurViewport, s8 *, 0x51) = tint;
        M2C_FIELD(gCurViewport, s8 *, 0x52) = tint;
    }
    if (M2C_FIELD(marker, s16 *, 0) == 1) {
        M2C_FIELD(gCurViewport, s8 *, 0x50) = 0;
        M2C_FIELD(gCurViewport, s8 *, 0x51) = 0;
        M2C_FIELD(gCurViewport, s8 *, 0x52) = 0;
    }
}
