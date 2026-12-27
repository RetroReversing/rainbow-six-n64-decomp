#include "common_local_source_940597837955.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setVoiceVolumeBySound(s32, s32); /* matched callee */
/* Clamps the volume to the 0-255 range and sets it on the sound's voice. */ void setSoundVolumeClamped(s32 soundId, s32 volume) {
    s32 clampedVolume;

    clampedVolume = volume;
    if (clampedVolume >= 0x100) {
        clampedVolume = 0xFF;
    }
    setVoiceVolumeBySound(soundId, clampedVolume & ((s32) ~clampedVolume >> 0x1F));
}
