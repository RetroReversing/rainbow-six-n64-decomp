#include "common_local_source_940597838245.h"

typedef struct {
    u8 pad0[2];
    u16 flags;
    u8 pad4[4];
    f32 pos;
    u8 padC[0x20];
    f32 acc;
    f32 rate;
    u8 pad34[4];
    f32 lo;
    f32 hi;
} Obj;

void func_8001A8FC(Obj *, s32);
void animPostEvent(Obj *, s32);
void animSyncKeyframe(Obj *);

/* Advances an animation by dt. Blending animations accumulate time toward completion and post event 2 when done; otherwise pos wraps when looping (flag 1) or clamps and posts event 4 at the ends, and the keyframe is re-synced. */ void animAdvance(Obj *anim, f32 arg1) {
    if (anim->flags & 2) {
        anim->acc += anim->rate * ((arg1 < 0.0f) ? -arg1 : arg1);
        if (anim->acc >= 0.99) {
            animPostEvent(anim, 2);
        }
    } else {
        anim->pos += arg1;
        if (anim->pos > anim->hi) {
            if (anim->flags & 1) {
                anim->pos -= anim->hi - anim->lo;
                animSyncKeyframe(anim);
            } else {
                anim->pos = anim->hi;
                animSyncKeyframe(anim);
                func_8001A8FC(anim, 4);
            }
        } else if (anim->pos < anim->lo) {
            if (anim->flags & 1) {
                anim->pos += anim->hi - anim->lo;
                animSyncKeyframe(anim);
            } else {
                anim->pos = anim->lo;
                animSyncKeyframe(anim);
                func_8001A8FC(anim, 4);
            }
        } else {
            animSyncKeyframe(anim);
        }
    }
}
