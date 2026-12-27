#include "common.h"

/* identical to func_8002D114 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D274 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFA04 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800661B8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013C88 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098DE8 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800350E4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FCE78 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018816C in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088D88 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097548 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EAE8 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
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

/* Counts down the voice's pulse timer; when it runs out, flips the on/off state and reloads the timer. Returns the new state as a float. */ f32 stepVoicePulse(void *voice) {
    u8 ticksLeft;

    ticksLeft = M2C_FIELD(voice, u8 *, 0xD0) - 1;
    M2C_FIELD(voice, u8 *, 0xD0) = ticksLeft;
    if (!(ticksLeft & 0xFF)) {
        if (M2C_FIELD(voice, s8 *, 0xD1) == 0) {
            M2C_FIELD(voice, s8 *, 0xD1) = (s8) M2C_FIELD(voice, u8 *, 0xD8);
            M2C_FIELD(voice, u8 *, 0xD0) = (u8) M2C_FIELD(voice, u8 *, 0xCE);
        } else {
            M2C_FIELD(voice, s8 *, 0xD1) = 0;
            M2C_FIELD(voice, u8 *, 0xD0) = (u8) M2C_FIELD(voice, u8 *, 0xCF);
        }
    }
    return (f32) M2C_FIELD(voice, s8 *, 0xD1);
}
