#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to piRawStartDma in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DFD0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049420 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020D30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B630 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B850 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CA30 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EAC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086870 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACFB0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C290 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC60 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800206E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to freeSpriteSlot in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8DC0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A130 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 _Printf();
extern s32 proutSprintf;

/* Formats into buf with the printf engine, NUL-terminates it, and returns the number of characters written. */ s32 sprintf(s32 buf, s32 fmt, ...) {
    char *__repair_ap;
    s32 written;

    __repair_ap = (char *) __builtin_next_arg(fmt);
    written = _Printf(&proutSprintf, buf, fmt, __repair_ap);
    if (written >= 0) {
        *(s8 *)(buf + written) = 0;
    }
    return written;
}

