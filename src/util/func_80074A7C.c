#include "common.h"

/* identical to __scHandleRetrace in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E99C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007166C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086C6C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C65C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A650C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042B0C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F4CC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __scAppendList(void *, s32);                /* extern */
M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK scYieldRspTask(void *);                          /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);             /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

typedef struct { unsigned char pad[636]; int value; } __repair_field_27C;
/* Retrace handler of the libultra scheduler: counts the frame, drains its message queue, runs or yields the next task, then notifies the waiting clients. */ void __scHandleRetrace(void *sched) {
    s32 msg;
    s32 spTask;
    s32 dpTask;
    s32 units;
    void *msgQueue;
    void *client;

    spTask = 0;
    dpTask = 0;
    ((__repair_field_27C *)sched)->value = (s32) (((__repair_field_27C *)sched)->value + 1);
    while (osRecvMesg((msgQueue = sched + 0x78), &msg, 0) != -1) {
        __scAppendList(sched, msg);
        msgQueue = sched + 0x78;
    }
    if (M2C_FIELD(sched, s32 *, 0x280) != 0) {
        if (M2C_FIELD(sched, s32 *, 0x274) != 0) {
            scYieldRspTask(sched);
        } else {
            goto block_7;
        }
    } else {
block_7:
        units = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(sched, s32 *, 0x278) == 0) {
            units |= 1;
        }
        if (__scSchedule(sched, &spTask, &dpTask, units) != units) {
            __scExec(sched, spTask, dpTask);
        }
    }
    client = M2C_FIELD(sched, void **, 0x260);
    if (client != NULL) {
        do {
            osSendMesg(M2C_FIELD(client, s32 *, 4), sched, 0);
            client = M2C_FIELD(client, void **, 0);
        } while (client != NULL);
    }
}
