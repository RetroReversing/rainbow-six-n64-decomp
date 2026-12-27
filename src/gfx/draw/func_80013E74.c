#include "common.h"

/* identical to setPrimColor in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to setDrawColor in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gDrawColorR;
extern s8 gDrawColorG;
extern s8 gDrawColorB;
extern s8 gDrawColorA;

/* Stores the four 8-bit colour components (R, G, B, A) that subsequent draws use. */ /* Stores the four 8-bit primitive colour components (R, G, B, A) used by subsequent draws. */ void setDrawColor(s8 red, s8 green, s8 blue, s8 alpha) {
    gDrawColorR = red;
    gDrawColorG = green;
    gDrawColorB = blue;
    gDrawColorA = alpha;
}
