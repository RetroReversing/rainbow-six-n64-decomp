#include "common.h"

extern f64 gCountdownStep;
extern u16 gRenderState[];

void runActorAction(void);

/* Counts the timer at 0x720 down by gCountdownStep, clamped at zero, unless the flagged state holds it. */ void tickCountdown(void *obj) {
    f32 remaining;

    if (*(s32 *)((s8 *)obj + 0x758) & 4) {
        if (*(s16 *)((s8 *)gRenderState + 0x350A6) == 0 && *(s32 *)((s8 *)obj + 0x11C) == 0) {
            *(s32 *)((s8 *)obj + 0x11C) = 1;
        }
        if ((*(s32 *)((s8 *)obj + 0x758) & 4) && *(s32 *)((s8 *)obj + 0x764) == 0) {
            return;
        }
    }
    remaining = (f32)((f64) *(f32 *)((s8 *)obj + 0x720) - gCountdownStep);
    *(f32 *)((s8 *)obj + 0x720) = remaining;
    if ((f64) remaining < 0.0) {
        *(f32 *)((s8 *)obj + 0x720) = 0.0f;
    }
    runActorAction();
}
