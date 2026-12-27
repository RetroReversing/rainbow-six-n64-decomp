#include "common_local_source_940597837989.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800C2080;
s32 isSoundActive();
s32 startSound();
s32 randomUpTo();
extern s32 gSoundVoice;
extern char D_8007C698[];
extern char gRenderState[];

/* If the sound voice is free, plays one of nine sound ids picked at random from a table, using a fixed level of 0x80. */ void playRandomSoundIfIdle(void) {
    if (isSoundActive(gSoundVoice) == 0) {
        startSound(*(s16 *)(D_8007C698 + (randomUpTo(9) * 2)), D_800C2080, 0x80);
    }
}
