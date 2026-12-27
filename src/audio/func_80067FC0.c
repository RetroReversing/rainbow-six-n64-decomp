#include "common.h"

/* identical to func_8006FD1C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C880_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E024 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801606C0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E11C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Clears the sequence pointer and playback counters of an audio voice, then returns 0. */ s32 clearAudioVoiceState(void *voice) {
    M2C_FIELD(voice, s32 *, 0x38) = 0;
    M2C_FIELD(voice, s32 *, 0x34) = 0;
    M2C_FIELD(voice, s32 *, 0x74) = 0;
    M2C_FIELD(voice, s32 *, 0x78) = 0;
    M2C_FIELD(voice, s32 *, 0x44) = 0;
    M2C_FIELD(voice, s32 *, 8) = 0;
    return 0;
}
