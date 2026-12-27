#include "common_local_source_940597838897.h"

typedef struct {
    u8 pad0[0x14];
    f32 m14;  /* 0x14 */
    s16 m18;  /* 0x18 */
    s16 m1A;  /* 0x1A */
    f32 m1C;  /* 0x1C */
    f32 m20;  /* 0x20 */
} Obj;

extern f32 getCurrentTimeSec(void);
extern f64 D_8008C510;

/* Advances an animation tween's clock to the current time, stepping its loop count for each full duration passed. Returns 0 once maxLoops is reached, 1 while still looping. */
/* Advances an animation tween's clock to the current time, stepping its loop count for each full duration passed. Returns 0 once maxLoops is reached, 1 while still looping. */ s32 advanceAnimTimer(Obj *tween) {
    f32 now;
    f32 elapsed;
    s32 ret = 1;

    now = getCurrentTimeSec();
    if (tween->m20 == 0.0) {
        tween->m20 = now;
    } else if (now < tween->m20) {
        tween->m20 -= D_8008C510;
    }
    elapsed = now - tween->m20;
    while (elapsed > tween->m14) {
        tween->m1A++;
        if (tween->m18 > 0 && tween->m1A == tween->m18) {
            elapsed = tween->m14;
            ret = 0;
            break;
        }
        tween->m20 += tween->m14;
        elapsed -= tween->m14;
    }
    tween->m1C = elapsed / tween->m14;
    return ret;
}
