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

s32 isSoundActive(s32); /* matched callee */
M2C_UNK playSoundClip(s32, s32);                    /* extern */
s32 randomUpTo(M2C_UNK);                         /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern s32 gSoundVoice;
extern s32 gAmbientSoundTimer;
extern M2C_UNK gRenderState;

/* Counts down the ambient sound timer; when it is idle and the sound voice is free, plays a random ambient clip and re-arms the timer for 300-900 ticks. */ void func_80024E9C(void) {
    s32 nextTimer;

    if (gAmbientSoundTimer < 0) {
        if (isSoundActive(gSoundVoice) == 0) {
            playSoundClip(((randomUpTo(9) & 0x1FFF) << 8) + 0x25A400, M2C_FIELD(&gRenderState, s32 *, 0x32A50));
            nextTimer = randomRange(0x12C, 0x384);
            goto block_4;
        }
    } else {
        nextTimer = gAmbientSoundTimer - 1;
block_4:
        gAmbientSoundTimer = nextTimer;
    }
}

