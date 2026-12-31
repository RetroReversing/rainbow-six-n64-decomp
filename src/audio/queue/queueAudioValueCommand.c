#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_8002BEC0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C030 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE810 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BD80 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033EF0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064F60 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097B90 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBC70 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80186F10 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087B80 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D8E0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096340 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChannelsByOwner in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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
extern s32 D_800BB294;

/* Stores value in the last-queued slot and pushes it onto the audio ring buffer as command 2. */ void queueAudioValueCommand(s32 value) {
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;

    __repair_frame.f14 = value;
    D_800BB294 = value;
    __repair_frame.f10 = 2;
    ringBufferPush(&__repair_frame);
}

