#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to setPrimColor in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to func_80013E74 in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800CCA10;
extern s8 D_800CCA11;
extern s8 D_800CCA12;
extern s8 D_800CCA13;

/* Stores the four 8-bit primitive colour components (R, G, B, A) used by subsequent draws. */ void func_80013E74(s8 r, s8 g, s8 b, s8 a) {
    D_800CCA10 = r;
    D_800CCA11 = g;
    D_800CCA12 = b;
    D_800CCA13 = a;
}

