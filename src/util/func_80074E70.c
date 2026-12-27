#include "common.h"

/* identical to __scAppendList in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071A60 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087060 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6900 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8008F378;
extern M2C_UNK D_8008F37C;

/* Appends a task to the end of the scheduler's RSP (type 1) or RDP (type 2) queue, raising a flag for RDP. Clears the task's next link and sets its state from its flags. */ void __scAppendList(void *sched, M2C_UNK *task) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    s32 taskType;

    taskType = M2C_FIELD(task, s32 *, 0x10);
    if ((u32) (taskType - 1) >= 2U) {
        osAssertFail(&D_8008F378, &D_8008F37C, 0x19C);
    }
    if (taskType == 2) {
        temp_v0 = M2C_FIELD(sched, M2C_UNK **, 0x26C);
        if (temp_v0 != NULL) {
            *temp_v0 = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x264) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x26C) = task;
        M2C_FIELD(sched, s32 *, 0x280) = 1;
    } else {
        temp_v0_2 = M2C_FIELD(sched, M2C_UNK **, 0x270);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x268) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x270) = task;
    }
    M2C_FIELD(task, M2C_UNK **, 0) = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 8) & 3);
}
