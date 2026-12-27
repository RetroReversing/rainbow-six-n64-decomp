#include "common.h"

f32 getCurrentTimeSec(void);
s32 invokeEffectCallback(s32);
extern f64 D_8008C4F0;

/* Advances an effect timer; when its lifetime has run out, frees its child nodes and returns 0, otherwise returns 1. */ s32 updateEffectTimer(void *timer) {
    f32 elapsed;
    f32 now;
    s32 alive;
    void *node;

    now = getCurrentTimeSec();
    elapsed = *(f32 *)((char *)timer + 8);
    if (now < elapsed) {
        *(f32 *)((char *)timer + 8) = (f32) ((f64) elapsed - D_8008C4F0);
    }
    if (*(f32 *)timer <= (now - *(f32 *)((char *)timer + 8))) {
        node = *(void **)((char *)timer + 4);
        if (node != 0) {
            do {
                invokeEffectCallback(*(s32 *)node);
                node = *(void **)((char *)node + 4);
            } while (node != 0);
        }
        alive = 0;
    } else {
        alive = 1;
    }
    return alive;
}
