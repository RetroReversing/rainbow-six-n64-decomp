#include "common.h"

/* identical to setPrimColor in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to setPrimColor in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gPrimColorRed;
extern s8 gPrimColorGreen;
extern s8 gPrimColorBlue;
extern s8 gPrimColorAlpha;

/* Stores the 8-bit R, G, B and A primitive colour components used by later draws. */ /* Stores the four 8-bit primitive colour components (R, G, B, A) used by subsequent draws. */ void setPrimColor(s8 red, s8 green, s8 blue, s8 alpha) {
    gPrimColorRed = red;
    gPrimColorGreen = green;
    gPrimColorBlue = blue;
    gPrimColorAlpha = alpha;
}
