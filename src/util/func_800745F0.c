#include "common.h"

/* identical to strchr in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF40 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049390 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020DC0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B5A0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B7C0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C0D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strchr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */ u8 *strchr(u8 *str, s32 ch) {
    u8 *cursor = str;
    u8 cur = *cursor;
    u8 target = ch;

    if (cur != target) {
        do {
            if (cur == 0) {
                return NULL;
            }
            cursor++;
            cur = *cursor;
        } while (cur != target);
    }
    return cursor;
}
