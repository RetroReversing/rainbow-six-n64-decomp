#include "common.h"

/* identical to func_80070150 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E438 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E530 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0CC0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068090 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FDA4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098804 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readDeltaSample in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct L8C774 { u8 pad0[0x30]; f32 f30; u8 pad34[0x5C]; f32 f90; } L8C774;
extern f64 gDeltaScale;

/* Reads one signed delta byte from src, adds it to state->f30 (scaled by gDeltaScale) and remembers it in state->f90; returns the advanced source pointer. */ /* Reads one signed delta byte from src, adds it to state->level (scaled by gDeltaScale) and remembers it in state->lastDelta; returns the advanced source pointer. */ /* Reads one signed byte from src, scales it to a delta (value / 100), and adds it to state->f30, remembering the delta in state->f90; returns the advanced source pointer. */ u8 *stepVolumeDelta(L8C774 *state, u8 *src) {
    s32 sample;
    f32 delta;

    sample = *src++;
    if (sample & 0x80) {
        sample |= ~0xFF;
    }
    delta = (f32)sample / gDeltaScale;
    state->f30 = state->f30 - state->f90 + delta;
    state->f90 = delta;
    return src;
}
