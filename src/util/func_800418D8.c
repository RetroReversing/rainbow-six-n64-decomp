#include "common.h"

s32 guRandom(void);
f32 sinDeg(f32);
s32 advanceAnimTimer();
extern f64 D_8008C470;
extern f64 D_8008C478;
extern f64 D_8008C498;
extern f64 D_8008C4A0;
extern f64 D_8008C4A8;
extern f64 D_8008C4B0;
extern f64 D_8008C4B8;
extern f64 D_8008C4C0;
extern f64 D_8008C4C8;
extern f64 D_8008C4D0;
extern f64 D_8008C4D8;
extern f64 D_8008C4E0;

/* Advances an AnimTween's timer, applies its ease, ping-pong and reverse flags,
 * and returns nonzero while the tween is still running. */
s32 updateAnimTween(AnimTween *anim) {
    f64 progress;
    f64 pingPong;
    f64 eased;
    s32 running;
    u32 mode;

    running = advanceAnimTimer();
    if (anim->flags & ANIM_FLAG_PING_PONG) {
        progress = (f64) anim->value;
        if (progress < D_8008C470) {
            pingPong = 2.0 * progress;
        } else {
            pingPong = 2.0 * (D_8008C478 - progress);
        }
        anim->value = (f32) pingPong;
    }
    mode = anim->easeMode;
    switch (mode) {
    case ANIM_EASE_NONE:
        break;
    case ANIM_EASE_RANDOM:
        eased = (f64) (guRandom() % 100) / D_8008C498;
        anim->value = (f32) eased;
        break;
    case ANIM_EASE_SINE_IN:
        eased = (f64) sinDeg((f32) (D_8008C4A8 - ((f64) anim->value * D_8008C4A0))) + D_8008C4B0;
        anim->value = (f32) eased;
        break;
    case ANIM_EASE_SINE_OUT:
        anim->value = sinDeg((f32) ((f64) anim->value * D_8008C4B8));
        break;
    case ANIM_EASE_SINE_IN_OUT:
        eased = ((f64) sinDeg((f32) (D_8008C4C8 - ((f64) anim->value * D_8008C4C0))) + D_8008C4D0) / D_8008C4D8;
        anim->value = (f32) eased;
        break;
    }
    if (anim->flags & ANIM_FLAG_REVERSE) {
        anim->value = (f32) (D_8008C4E0 - (f64) anim->value);
    }
    return running & 0xFF;
}
