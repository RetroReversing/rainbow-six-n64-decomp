#include "common.h"

/* identical to func_8002BE74 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FB0C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016AF50 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80161D10 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BFE4 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087648 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE7C4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BD34 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064F14 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012A34 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097B44 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033EA4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063E68 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBC24 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80186EC4 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087B34 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D894 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800962F4 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065B44 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK ringBufferPush(s8 *);                        /* extern */

/* Queues an audio event of type 0 carrying value onto the audio ring buffer. */ void queueAudioEvent(s32 value) {
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;

    __repair_frame.f10 = 0;
    __repair_frame.f14 = value;
    ringBufferPush(&__repair_frame);
}
