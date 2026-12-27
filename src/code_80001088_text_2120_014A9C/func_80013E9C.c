#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to setPrimColor in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to func_80013E9C in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800EACBC;
extern s8 D_800EACBD;
extern s8 D_800EACBE;
extern s8 D_800EACBF;

/* Stores the four 8-bit primitive colour components (R, G, B, A) used by subsequent draws. */ void func_80013E9C(s8 r, s8 g, s8 b, s8 a) {
    D_800EACBC = r;
    D_800EACBD = g;
    D_800EACBE = b;
    D_800EACBF = a;
}

