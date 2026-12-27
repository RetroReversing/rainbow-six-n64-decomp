#include "common_local_source_940597837953.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSoundVoicesVolume(s32, s32); /* matched callee */
/* Clamps volume to 0-127 and sets it on every voice playing soundId. */ void setSoundVoicesVolumeClamped(s32 soundId, s32 volume) {
    s32 clampedVolume;

    clampedVolume = volume;
    if (clampedVolume >= 0x81) {
        clampedVolume = 0x80;
    }
    setSoundVoicesVolume(soundId, clampedVolume & ((s32) ~clampedVolume >> 0x1F));
}
