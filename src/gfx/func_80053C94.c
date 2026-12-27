#include "common_local_source_940597839236.h"

f32 getAnimClock();                                /* extern */
extern f64 animClockWrapPeriod;

/* Returns how far the animation clock has moved from *startTime, as a 0..1 fraction between rampStart and rampEnd. Rewinds *startTime by one wrap period when the clock has wrapped past it. */
f32 getAnimRampFraction(f32 *startTime, f32 rampStart, f32 rampEnd) {
    f32 storedStart;
    f32 elapsed;
    f32 now;

    now = getAnimClock();
    storedStart = *startTime;
    if (now < storedStart) {
        *startTime = (f32) ((f64) storedStart - animClockWrapPeriod);
    }
    elapsed = now - *startTime;
    if (elapsed < rampStart) {
        return 0.0f;
    }
    if (elapsed < rampEnd) {
        return (elapsed - rampStart) / (rampEnd - rampStart);
    }
    return 1.0f;
}
