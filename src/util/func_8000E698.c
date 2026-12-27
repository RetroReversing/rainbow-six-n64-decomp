#include "common.h"

/* identical to func_80022FEC in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80002B80 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_8012D544 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to schedAddClient in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AA54 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in schedAddClient in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to schedAddClient in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to schedAddClient in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Adds a client with its message queue to the head of the scheduler's client list, with interrupts masked. */ void schedAddClient(void *sched, void *client, s32 msgQueue) {
    s32 savedIntMask;

    savedIntMask = osSetIntMask(1);
    M2C_FIELD(client, s32 *, 4) = msgQueue;
    M2C_FIELD(client, void **, 0) = (void *) M2C_FIELD(sched, void **, 1640);
    M2C_FIELD(sched, void **, 1640) = client;
    osSetIntMask(savedIntMask);
}
