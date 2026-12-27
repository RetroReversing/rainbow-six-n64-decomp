#include "common.h"

/* identical to func_8002D16C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D2CC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFA5C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D01C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066210 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013CE0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098E40 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003513C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FCED0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801881C4 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088DE0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EB40 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800975A0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066E2C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

f32 sinRad(f32);                             /* extern */

/* Sine LFO gain for a voice: once the remaining count is positive, returns sin(remaining * rate) * depth and stores it at 0x68; otherwise returns 0. */ f32 getVoiceSineLfoGain(void *voice) {
    f32 gain;
    f32 lfoValue;
    s32 remaining;

    remaining = M2C_FIELD(voice, u16 *, 0xAA) - M2C_FIELD(voice, u8 *, 0xB6);
    if (remaining <= 0) {
        gain = 0.0f; } else {
        lfoValue = sinRad((f32) remaining * M2C_FIELD(voice, f32 *, 0xDC)) * M2C_FIELD(voice, f32 *, 0x20);
        M2C_FIELD(voice, f32 *, 0x68) = lfoValue;
        gain = lfoValue;
    }
    return gain;
}
