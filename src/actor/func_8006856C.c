#include "common.h"

/* identical to func_800702EC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE84_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E5D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EABC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80169F30 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80160CF0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E6C8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086430 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to readActorThreeBytes in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D47C in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E418 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036538 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C96C in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Reads three bytes from the stream into actor fields 0xD8, 0xCE and 0xCF, then returns the stream advanced past them. */ void *readActorThreeBytes(void *actor, u8 *stream) {
    M2C_FIELD(actor, u8 *, 0xD8) = (u8) *stream++;
    M2C_FIELD(actor, u8 *, 0xCE) = (u8) *stream++;
    M2C_FIELD(actor, u8 *, 0xCF) = (u8) *stream++;
    return stream;
}
