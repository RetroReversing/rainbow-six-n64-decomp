#include "common_local_source_940597837952.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setVoiceChannelsByOwner();
/* Clamps the pan value to the 0-255 range and applies it to the sound's voice channels. */ void setSoundPan(s32 soundId, s32 pan) {
    s32 clampedPan;

    clampedPan = pan;
    if (clampedPan >= 0x100) {
        clampedPan = 0xFF;
    }
    setVoiceChannelsByOwner(soundId, clampedPan & ((s32) ~clampedPan >> 0x1F));
}
