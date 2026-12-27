#include "common.h"

/* identical to osScAddClient in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to copySlotWordsToShadow in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071478 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80171038 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80179BD8 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086A78 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000958 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */

/* Adds a client to the front of the scheduler's client list, storing its message queue, with interrupts off. */ void osScAddClient(void *sched, void *client, s32 msgQ) {
    s32 prevIntMask;

    prevIntMask = osSetIntMask(1);
    M2C_FIELD(client, s32 *, 4) = msgQ;
    M2C_FIELD(client, M2C_UNK **, 0) = (void *) M2C_FIELD(sched, M2C_UNK **, 0x260);
    M2C_FIELD(sched, M2C_UNK **, 0x260) = client;
    osSetIntMask(prevIntMask);
}
