#include "common_local_source_940597838360.h"

typedef struct {
    u32 active : 1;
    u32 pad30 : 1;
    u32 on : 1;
    u32 pad28 : 1;
    u32 ramp_up : 1;
    u32 ramp_down : 1;
    u32 intensity : 8;
    u32 max_intensity : 8;
    u32 step : 8;
    u32 pad0 : 2;
    u32 timer : 10;
    u32 accum : 8;
    u32 pad_lo : 14;
} Rumble;

typedef struct {
    u8 pad0[0x518F0];
    Rumble rumble[4];
} GfxCtx;

void requestChannelUpdate(s32);
void checkRumblePak(s32);
void signalRumbleThread(void);

extern s32 rumbleThreadPending;
extern GfxCtx gRenderState;

/* Per-frame rumble step for the four controller channels: counts down each active effect, pulses the motor by accumulated intensity, ramps intensity up or down, and wakes the rumble thread if requested. */ void updateRumble(void) {
    s32 i;
    Rumble *r;

    for (i = 0; i < 4; i++) {
        r = &gRenderState.rumble[i];
        if (r->active) {
            r->timer--;
            if (r->timer == 0 || (!r->ramp_up && r->intensity == 0)) {
                if (r->on) {
                    checkRumblePak(i);
                }
                r->active = 0;
                continue;
            }
            {
                r->accum += r->intensity;
                if (r->accum >= 0x40) {
                    if (!r->on) {
                        requestChannelUpdate(i);
                    }
                    r->accum -= 0x40;
                } else if (r->on) {
                    checkRumblePak(i);
                }
                if (r->ramp_up) {
                    r->intensity += r->step;
                    if (r->intensity >= r->max_intensity) {
                        r->intensity = r->max_intensity;
                        r->ramp_up = 0;
                    }
                } else if (r->ramp_down) {
                    if (r->step >= r->intensity) {
                        if (r->on) {
                            checkRumblePak(i);
                        }
                        r->active = 0;
                    } else {
                        r->intensity -= r->step;
                    }
                }
            }
        }
    }
    if (rumbleThreadPending != 0) {
        signalRumbleThread();
        rumbleThreadPending = 0;
    }
}
