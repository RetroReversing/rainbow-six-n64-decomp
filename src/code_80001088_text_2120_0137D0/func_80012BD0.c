#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_80064708 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void sinCosDeg(f32, f32 *, f32 *); /* matched callee */
f32 func_80012BD0(f32 arg0) {
    f32 sp10;
    f32 sp14;

    sinCosDeg(arg0, &sp10, &sp14);
    return sp10 / sp14;
}

