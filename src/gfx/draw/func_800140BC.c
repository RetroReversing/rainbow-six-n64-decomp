#include "common.h"

/* identical to setPrimColor in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to setAuxColor in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gAuxColorR;
extern s8 gAuxColorG;
extern s8 gAuxColorB;
extern s8 gAuxColorA;

/* Stores the auxiliary 8-bit colour (R, G, B, A) that the render context sets up at init. */ /* Stores the four 8-bit primitive colour components (R, G, B, A) used by subsequent draws. */ void setAuxColor(s8 red, s8 green, s8 blue, s8 alpha) {
    gAuxColorR = red;
    gAuxColorG = green;
    gAuxColorB = blue;
    gAuxColorA = alpha;
}
