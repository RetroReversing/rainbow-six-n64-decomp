#include "common.h"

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

s32 readViCounter();                                /* extern */
s32 readViCounterAlt();                                /* extern */

/* Scheduler step (libultra __scSchedule): takes the next audio or graphics task off the
   scheduler's pending lists when the RSP/RDP is free, and returns the work bits still pending.
   The goto, do-while and __repair_* shapes are kept for the match. */
s32 __scSchedule(void *sched, s32 **spOut, s32 **dpOut, s32 pending) {
    s32 * __repair_hoisted;

    s32 *curTask;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v1;
    s32 *temp_v1_3;
    s32 temp_s0;
    s32 pendingIn;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0;

    var_s2 = pending;
    pendingIn = var_s2;
    curTask = (*(s32 **)((s8 *)sched + 0x268));
    __repair_hoisted = (*(s32 **)((s8 *)sched + 0x264));
    if (((*(s32 *)((s8 *)sched + 0x280)) != 0) && (var_s2 & 2)) {
        if ((curTask == NULL) || !((*(s32 *)((s8 *)curTask + 8)) & 0x10)) {
            *spOut = __repair_hoisted;
            (*(s32 *)((s8 *)sched + 0x280)) = 0;
            temp_v1 = *(*(s32 **)((s8 *)sched + 0x264));
            var_s2 &= ~2;
            (*(s32 **)((s8 *)sched + 0x264)) = temp_v1;
            if (temp_v1 == NULL) {
                (*(s32 *)((s8 *)sched + 0x26C)) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (curTask != NULL) {
            temp_s0 = readViCounter();
            var_v0 = (s32) curTask & -(temp_s0 == readViCounterAlt());
        } else {
            var_v0 = 0;
        }
        if (var_v0 != 0) {
            temp_v0 = (*(s32 *)((s8 *)curTask + 8)) & 7;
            switch (temp_v0) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if ((*(s32 *)((s8 *)curTask + 4)) & 0x20) {
                    if (var_s2 & 2) {
                        *spOut = curTask;
                        var_s2 &= ~2;
                        if ((*(s32 *)((s8 *)curTask + 4)) & 1) {
do {
                            *dpOut = curTask;
                            var_s2 &= ~1;
} while (0);
}
                        temp_v0_2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                        (*(s32 **)((s8 *)sched + 0x268)) = temp_v0_2;
                        if (temp_v0_2 == NULL) {
                            (*(s32 *)((s8 *)sched + 0x270)) = 0;
                        }
                    }
                } else if (var_s2 == 3) {
                    *dpOut = curTask;
                    *spOut = curTask;
                    temp_v0_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    var_s2 = 0;
                    (*(s32 **)((s8 *)sched + 0x268)) = temp_v0_3;
                    if (temp_v0_3 == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                temp_v1_2 = (*(s32 *)((s8 *)curTask + 4));
                if (temp_v1_2 & 2) {
                    if (var_s2 & 2) {
block_24:
                        *spOut = curTask;
                        var_s2 &= ~2;
                    }
                } else if ((temp_v1_2 & 1) && (var_s2 & 1)) {
                    *dpOut = curTask;
                    temp_v1_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    var_s2 &= ~1;
                    (*(s32 **)((s8 *)sched + 0x268)) = temp_v1_3;
                    if (temp_v1_3 == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            }
        }
    }
    if (var_s2 != pendingIn) {
        var_s2 = __scSchedule(sched, spOut, dpOut, var_s2);
    }
    return var_s2;
}
