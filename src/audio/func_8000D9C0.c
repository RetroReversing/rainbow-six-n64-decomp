#include "common_local_source_940597837968.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 startSound();

/* Plays a sound at full volume and centre pan. The first argument is unused. */ void playSoundCentered(s32 ctx, s32 soundId) {
    startSound(soundId, 0xFF, 0x80);
}
