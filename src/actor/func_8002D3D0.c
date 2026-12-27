#include "common_local_source_940597838537.h"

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

M2C_UNK updateTeamActors();                            /* extern */
M2C_UNK checkButtonSequence();                            /* extern */
M2C_UNK tickSlotTimers();                            /* extern */
M2C_UNK spinLevelEntryCount();                            /* extern */
extern s32 gActorAiEnabled;
extern s32 gPaused;
extern f32 gAiEnableTimer;
extern s32 gFrameParity;
extern f32 gTargetSightTimer;
extern M2C_UNK gWorld;

/* Per-frame update: counts AI enable time (AI turns on after 60 units), decays the target sight timer, flips the frame parity and updates actors while the game is not paused. */ void updateAiTimersAndTick(void) {
    f32 temp_fv0;
    f32 temp_fv0_2;

    if (gActorAiEnabled == 0) {
        temp_fv0 = gAiEnableTimer + M2C_FIELD(&gWorld, f32 *, 0x3248);
        gAiEnableTimer = temp_fv0;
        if (temp_fv0 > 60.0f) {
            gActorAiEnabled = 1;
        }
    }
    checkButtonSequence();
    if (gTargetSightTimer > 0.0f) {
        temp_fv0_2 = gTargetSightTimer - M2C_FIELD(&gWorld, f32 *, 0x3248);
        gTargetSightTimer = temp_fv0_2;
        if (temp_fv0_2 < 0.0f) {
            gTargetSightTimer = 0.0f;
        }
    }
    if (gPaused == 0) {
        gFrameParity = 1 - gFrameParity;
        tickSlotTimers();
        spinLevelEntryCount();
        updateTeamActors();
    }
}
