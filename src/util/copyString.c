#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_80060350 in Starshot (matched), with its names changed by decompdecomp */
/* identical to func_800BC580 in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_800A0D70 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800D8DC0 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_800210D0 in NFL BLITZ (matched), with its names changed by decompdecomp */
/* identical to func_80027120 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_8002C920 in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to func_80089820 in monopoly (matched), with its names changed by decompdecomp */
/* identical to copyString in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to func_80062A90 in MGAH VOL1 (matched), with its names changed by decompdecomp */
/* identical to func_8007FB00 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* Copies up to n bytes of src to dst, stopping after the terminating NUL, copying a word at a time when both pointers are aligned the same way. Returns dst. */ char *copyString(char *dst, char *src, u32 n)
{
    char *out = dst;
    u32 wordCount;
    u32 word;

    if (((u32)(src - dst)) & 3) {
bytes:
        while (n-- != 0) {
            if ((*out++ = *src++) == 0) {
                return dst;
            }
        }
        return dst;
    }
    wordCount = n >> 2;
    if ((u32)out & 3) {
        do {
            if (n-- == 0) {
                return dst;
            }
            if ((*out++ = *src++) == 0) {
                return dst;
            }
        } while ((u32)out & 3);
        wordCount = n >> 2;
    }
    while (wordCount-- != 0) {
        word = *(u32 *)src;
        src += 4;
        if (!(word & 0xFF000000)) {
            *out = 0;
            return dst;
        }
        if (!(word & 0xFF0000)) {
            *(u16 *)out = word >> 16;
            return dst;
        }
        if (!(word & 0xFF00)) {
            *(u16 *)out = word >> 16;
            out[2] = 0;
            return dst;
        }
        *(u32 *)out = word;
        out += 4;
        if (!(word & 0xFF)) {
            return dst;
        }
    }
    n &= 3;
    goto bytes;
}

