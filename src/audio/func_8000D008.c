#include "common_local_source_940597837951.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 startSound();
s32 sfxCalcVolPan();

/* Plays sound soundId from srcPos, with volume and pan set by its distance and direction from the listener. Returns the started sound's handle, or 0 if it is too quiet to hear. */ s32 playSoundAtPos(s32 srcPos, s32 soundId) {
    s32 pan;
    s32 vol;
    s32 handle;

    sfxCalcVolPan(srcPos, 0x80, &pan, &vol);
    handle = 0;
    if (vol != 0) {
        handle = startSound(soundId, vol, pan);
    }
    return handle;
}
