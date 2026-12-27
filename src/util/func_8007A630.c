#include "common.h"

/* identical to func_80080480 in Supercross (matched), with its names changed by decompdecomp */
/* identical to func_8009CC90 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_80015F70 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to func_800862B0 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to memcmp in NBA LIVE 2000 (matched), with its names changed by decompdecomp */
/* identical to compareMemory in NBA Live 99 (matched), with its names changed by decompdecomp */
/* identical to func_80089250 in monopoly (matched), with its names changed by decompdecomp */
/* identical to func_80082C80 in MISSION IMPOSSIBLE (matched), with its names changed by decompdecomp */
/* identical to compareMemory in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* identical to func_80057E60 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to compareMemory in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Compares count bytes at left and right, returning the first difference or 0; compares whole words once both pointers are aligned. */ /* Compares count bytes at left and right, returning the first difference or 0; compares whole words once both pointers are aligned. */ /* Compares count bytes at left and right like compareMemory, returning the first difference or 0; compares whole words once both pointers are aligned. */ s32 compareMemory(u8 *left, u8 *right, u32 count) {
    s32 diff;
    u32 remainder;

    if (count == 0) {
        return 0;
    }

    if (((u32)left - (u32)right) & 3) {
        while (count-- != 0) {
            diff = *left++ - *right++;
            if (diff != 0) {
                return diff;
            }
        }
        return 0;
    }

    if ((u32)left & 1) {
        diff = *left++ - *right++;
        if (diff != 0) {
            return diff;
        }
        count -= 1;
    }

    if (count >= 2 && ((u32)left & 2)) {
        diff = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (diff != 0) {
            return diff;
        }
        count -= 2;
    }

    remainder = count;
    count = remainder >> 2;
    while (count-- != 0) {
        diff = *(u32 *)left - *(u32 *)right;
        right += 4;
        left += 4;
        if (diff != 0) {
            return diff;
        }
    }

    if (remainder & 2) {
        diff = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (diff != 0) {
            return diff;
        }
    }

    if (remainder & 1) {
        diff = *left - *right;
        if (diff != 0) {
            return diff;
        }
    }

    return 0;
}
