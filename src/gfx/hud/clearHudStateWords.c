#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006BD80_code_8006BD80 in Toy Story 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8002E7C4 in CruisnExotica (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike func_8002D294 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gHudStateWords;

/* Zeroes the two words that end at gHudStateWords (the word before it and the word itself). */ void clearHudStateWords(void) {
    char *p;
    s32 i;

    i = 1;
    p = &gHudStateWords;
    do {
        *(s32 *)p = 0;
        i -= 1;
        p -= 4;
    } while (i >= 0);
}

