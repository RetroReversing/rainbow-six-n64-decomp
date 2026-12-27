#include "common_local_source_940597837954.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setVoiceParamByOwner();
/* Clamps volume to 0-255 and sets it on every voice owned by owner. */ void setSoundVolume(s32 owner, s32 volume) {
    s32 clampedVolume;

    clampedVolume = volume;
    if (clampedVolume >= 0x100) {
        clampedVolume = 0xFF;
    }
    setVoiceParamByOwner(owner, clampedVolume & ((s32) ~clampedVolume >> 0x1F));
}
