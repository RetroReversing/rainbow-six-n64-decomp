#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800C2080;
s32 isSoundActive();
s32 startSound();
s32 randomUpTo();
extern s32 gSoundVoice;
extern char D_8007C698[];
extern char gRenderState[];

void func_8000E33C(void) {
    if (isSoundActive(gSoundVoice) == 0) {
        startSound(*(s16 *)(D_8007C698 + (randomUpTo(9) * 2)), D_800C2080, 0x80);
    }
}

