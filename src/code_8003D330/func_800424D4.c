#include "common_local_source_940597838897.h"

typedef struct {
    u8 pad0[0x14];
    f32 m14;  /* 0x14 */
    s16 m18;  /* 0x18 */
    s16 m1A;  /* 0x1A */
    f32 m1C;  /* 0x1C */
    f32 m20;  /* 0x20 */
} Obj;

extern f32 func_80040860(void);
extern f64 D_8008C510;

s32 advanceAnimTimer(Obj *obj) {
    f32 now;
    f32 elapsed;
    s32 ret = 1;

    now = func_80040860();
    if (obj->m20 == 0.0) {
        obj->m20 = now;
    } else if (now < obj->m20) {
        obj->m20 -= D_8008C510;
    }
    elapsed = now - obj->m20;
    while (elapsed > obj->m14) {
        obj->m1A++;
        if (obj->m18 > 0 && obj->m1A == obj->m18) {
            elapsed = obj->m14;
            ret = 0;
            break;
        }
        obj->m20 += obj->m14;
        elapsed -= obj->m14;
    }
    obj->m1C = elapsed / obj->m14;
    return ret;
}
