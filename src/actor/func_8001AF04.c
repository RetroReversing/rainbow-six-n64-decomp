#include "common_local_source_940597838248.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    u8 pad0[0x2];
    u16 flags;
    u8 pad1[0x2];
    s16 idx;
    f32 time;
    u8 pad2[0x8];
    f32 *times;
    Vec4 *keys;
    u8 pad3[0x18];
    Vec4 *out;
} Anim;

void func_80018650(Vec4 *, Vec4 *);
void slerpQuat(Vec4 *, Vec4 *, Vec4 *, f32);
void lerpQuat(Vec4 *, Vec4 *, Vec4 *, f32);
f32 func_8001A958(Anim *, f32, s16);

/* Samples an animation's rotation keys at its current time: holds the nearest key outside the track, otherwise slerps (or lerps, when flags bit 8 is set) between the two keys around it. */ void animSampleRotation(Anim *anim) {
    Vec4 *out = anim->out;
    s16 idx = anim->idx;

    if (anim->times[idx + 1] < anim->time) {
        func_80018650(out, &anim->keys[idx + 1]);
    } else if (anim->time <= anim->times[idx]) {
        func_80018650(out, &anim->keys[idx]);
    } else {
        f32 t = func_8001A958(anim, anim->time, idx);
        Vec4 *k0 = &anim->keys[idx];
        Vec4 *k1 = &anim->keys[idx + 1];
        if (anim->flags & 8) {
            lerpQuat(out, k0, k1, t);
        } else {
            slerpQuat(out, k0, k1, t);
        }
    }
}
