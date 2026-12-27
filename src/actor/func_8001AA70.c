#include "common_local_source_940597838241.h"

extern void animSyncKeyframe(void *);
extern void animPostEvent(void *, s32);

/* Sets an animation's speed and blend weight (negative values keep the current ones), clamps the requested frame to the animation length, then syncs the keyframe and posts event 7. */ void animSetPlayback(void *anim, f32 speed, f32 blendWeight, f32 frame) {
    f32 *fields = anim;
    if (0.0 <= speed) {
        fields[2] = speed;
    }
    if (0.0 <= blendWeight) {
        fields[14] = blendWeight;
    }
    if (frame < 0.0 || fields[3] < frame) {
        fields[15] = fields[3];
    } else {
        fields[15] = frame;
    }
    animSyncKeyframe(anim);
    animPostEvent(anim, 7);
}
