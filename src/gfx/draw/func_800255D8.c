#include "common.h"

/* adapted from similar verified C in func_8006BD80_code_8006BD80 in Toy Story 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8002E7C4 in CruisnExotica (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike func_8002D294 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800E85A4;

/* Zeroes two 32-bit counters at D_800E85A4 and the word before it. */ void clearLevelCounters(void) {
    char *cur;
    s32 i;

    i = 1;
    cur = &D_800E85A4;
    do {
        *(s32 *)cur = 0;
        i -= 1;
        cur -= 4;
    } while (i >= 0);
}
