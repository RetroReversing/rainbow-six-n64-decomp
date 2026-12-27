#include "common.h"

/* identical to __scHandleRDP in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007187C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086E7C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A671C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scTaskComplete(void *, void *);           /* extern */
M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8008F378;
extern M2C_UNK D_8008F37C;

typedef struct { unsigned char pad[632]; void * value; } __repair_field_278;
/* Called when the RDP finishes a task: clears the running task, marks it complete and reschedules the next one */ void __scHandleRDP(void *sched) {
    s32 nextTask;
    s32 nextFlags;
    s32 schedFlags;
    void *task;

    nextTask = 0;
    nextFlags = 0;
    if (((__repair_field_278 *)sched)->value == NULL) {
        osAssertFail(&D_8008F378, &D_8008F37C, 0x13D);
    }
    if (M2C_FIELD(((__repair_field_278 *)sched)->value, s32 *, 0x10) != 1) {
        osAssertFail(&D_8008F378, &D_8008F37C, 0x13E);
    }
    task = ((__repair_field_278 *)sched)->value;
    ((__repair_field_278 *)sched)->value = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~1);
    __scTaskComplete(sched, task);
    schedFlags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
    if (((__repair_field_278 *)sched)->value == NULL) {
        schedFlags |= 1;
    }
    if (__scSchedule(sched, &nextTask, &nextFlags, schedFlags) != schedFlags) {
        __scExec(sched, nextTask, nextFlags);
    }
}
