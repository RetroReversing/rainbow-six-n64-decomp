#include "common.h"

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
char *copyString(char *dst, char *src, u32 n)
{
    char *d = dst;
    u32 w;
    u32 x;

    if (((u32)(src - dst)) & 3) {
bytes:
        while (n-- != 0) {
            if ((*d++ = *src++) == 0) {
                return dst;
            }
        }
        return dst;
    }
    w = n >> 2;
    if ((u32)d & 3) {
        do {
            if (n-- == 0) {
                return dst;
            }
            if ((*d++ = *src++) == 0) {
                return dst;
            }
        } while ((u32)d & 3);
        w = n >> 2;
    }
    while (w-- != 0) {
        x = *(u32 *)src;
        src += 4;
        if (!(x & 0xFF000000)) {
            *d = 0;
            return dst;
        }
        if (!(x & 0xFF0000)) {
            *(u16 *)d = x >> 16;
            return dst;
        }
        if (!(x & 0xFF00)) {
            *(u16 *)d = x >> 16;
            d[2] = 0;
            return dst;
        }
        *(u32 *)d = x;
        d += 4;
        if (!(x & 0xFF)) {
            return dst;
        }
    }
    n &= 3;
    goto bytes;
}
