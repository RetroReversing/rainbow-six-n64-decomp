#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_8002B4C0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F1B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801613B4 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019B630 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK queueAudioCommand(s32);                         /* extern */
s32 startSeqBank();                                /* extern */

/* Starts a sequence bank and queues its handle as an audio command; returns the handle. */ s32 startSeqBankQueued(void) {
    s32 bankHandle;

    bankHandle = startSeqBank();
    queueAudioCommand(bankHandle);
    return bankHandle;
}

