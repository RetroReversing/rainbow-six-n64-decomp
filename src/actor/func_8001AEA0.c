#include "common_local_source_940597838247.h"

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

M2C_UNK vec3Lerp(s32, void *, s32, s32);       /* extern */
M2C_UNK vec3SineLerp(s32, void *, s32, s32);       /* extern */
M2C_UNK animSampleTrack();                            /* extern */

/* Samples the track, then if flag bit 2 is set pulls the output toward the base vector by the track weight (sine-eased when flag bit 8 is set). */ void animUpdateTrack(void *track) {
    s32 out;
    u16 flags;
    void *base;

    animSampleTrack();
    flags = M2C_FIELD(track, u16 *, 2);
    if (flags & 2) {
        out = M2C_FIELD(track, s32 *, 0x34);
        base = track + 0x1C;
        if (flags & 8) {
            vec3SineLerp(out, base, out, M2C_FIELD(track, s32 *, 0x2C));
            return;
        }
        vec3Lerp(out, base, out, M2C_FIELD(track, s32 *, 0x2C));
    }
}
