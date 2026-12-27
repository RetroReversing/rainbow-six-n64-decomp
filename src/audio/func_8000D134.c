#include "common_local_source_940597837956.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setOwnerVoiceValue(s32, f32); /* matched callee */
/**
 * Clamps a voice value to -128..128 and applies it to the owner's channels.
 */
void setOwnerVoiceValueClamped(s32 ownerId, f32 value) {
    f32 clamped;

    clamped = value;
    if (clamped > 128.0f) {
        clamped = 128.0f;
    }
    if (clamped < -128.0f) {
        clamped = -128.0f;
    }
    setOwnerVoiceValue(ownerId, clamped);
}
