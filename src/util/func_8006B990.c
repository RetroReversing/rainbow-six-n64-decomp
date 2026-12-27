#include "common.h"

/* identical to _Genld in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D1C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046180 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F420 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069598 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BB9DC in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FB10 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071090 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029BE6C_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037CF0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osInsertTimer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *gTimerList;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list gTimerList (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
OSTime __osInsertTimer(OSTimer* t) {
    OSTimer* entry;
    OSTime delay;
    u32 savedMask = __osDisableInt();

    entry = gTimerList->next;
    delay = t->value;
    for (; entry != gTimerList && delay > entry->value; entry = entry->next) {
        delay -= entry->value;
    }

    t->value = delay;

    if (entry != gTimerList) {
        entry->value -= delay;
    }

    t->next = entry;
    t->prev = entry->prev;
    entry->prev->next = t;
    entry->prev = t;
    __osRestoreInt(savedMask);
    return delay;
}
