#include "common.h"

/* adapted from similar verified C in func_8009CA34 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osTimerInterrupt in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to osTimerInterrupt in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osTimerInterrupt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osTimerInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *gTimerList;
extern u32 gTimerLastCount;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* Runs on the compare interrupt. Fires every timer whose time has come and reprograms the compare register for the next one. Periodic timers are re-inserted. */
void osTimerInterrupt(void) {
    OSTimer *due;
    u32 now;
    u32 elapsedTicks;

    if (gTimerList->next == gTimerList) {
        return;
    }
    for (;;) {
        due = gTimerList->next;

        if (due == gTimerList) {
            __osSetCompare(0);
            gTimerLastCount = 0;
            break;
        }

        now = osGetCount();
        elapsedTicks = now - gTimerLastCount;
        gTimerLastCount = now;

        if (elapsedTicks < due->value) {
            due->value -= elapsedTicks;
            __osSetTimerIntr(due->value);
            break;
        }

        due->prev->next = due->next;
        due->next->prev = due->prev;
        due->next = 0;
        due->prev = 0;

        if (due->mq != 0) {
            osSendMesg(due->mq, due->msg, 0);
        }

        if (due->interval != 0) {
            due->value = due->interval;
            __osInsertTimer(due);
        }
    }
}
