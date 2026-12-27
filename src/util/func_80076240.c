#include "common.h"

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
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);

/* Arms a timer: a zero countdown means its first fire is one interval away. The timer is linked into the
 * timer list; if it is now the head, the hardware timer interrupt is reprogrammed to its time. */
int osSetTimer(OSTimer *timer, OSTime countdown, OSTime interval, OSMesgQueue *mq, OSMesg msg) {
    OSTime nextFire;

    timer->next = 0;
    timer->prev = 0;
    timer->interval = interval;
    timer->value = (countdown != 0) ? countdown : interval;
    timer->mq = mq;
    timer->msg = msg;

    nextFire = __osInsertTimer(timer);
    if (gTimerList->next == timer) {
        __osSetTimerIntr(nextFire);
    }

    return 0;
}
