#include "common_local_source_940597838255.h"

typedef struct {
    s32 unk0[0x13];
    u8 pos[0x10];
} Bone;

typedef struct {
    u8 pad0[0x4];
    void *anim;
    s32 *count;
    Bone *bones;
} Obj;

f32 vec3fDistSq(void *, void *);
void animSetPlaybackChain(void *, f32, f32, f32);
void animAdvanceChain(void *, f32);
s32 animGetFlags(void *);
f32 animGetTime(void *);
void updateBonePose(s32 *, void *, Bone *, void *);
void *heapAlloc(s32);
void heapFree(void *);
extern u8 identityPose;

/* Scrubs obj's animation over [startFrame, endFrame] and leaves it on the frame where the
 * bones listed in boneIds (0xFF-terminated) are closest to their current pose. */
void findClosestAnimFrame(Obj *obj, u8 *boneIds, f32 startFrame, f32 endFrame) {
    Bone *savedBones;
    Bone *targetBones;
    s32 boneCount;
    s32 idx;
    void *animState;
    f32 bestDistSum = 1e20f;
    f32 bestFrameTime = startFrame;
    f32 distSum;
    u8 *boneIdPtr;

    animState = obj->anim;
    boneCount = *obj->count;
    savedBones = heapAlloc(boneCount * sizeof(Bone));
    targetBones = heapAlloc(boneCount * sizeof(Bone));
    for (idx = 0; idx < boneCount; idx++) {
        savedBones[idx] = obj->bones[idx];
    }
    updateBonePose(obj->count, obj->anim, obj->bones, &identityPose);
    for (idx = 0; idx < boneCount; idx++) {
        targetBones[idx] = obj->bones[idx];
    }
    animSetPlaybackChain(animState, startFrame, startFrame, endFrame);
    do {
        animAdvanceChain(animState, 1.0f);
        updateBonePose(obj->count, obj->anim, obj->bones, &identityPose);
        boneIdPtr = boneIds;
        distSum = 0.0f;
        while (*boneIdPtr != 0xFF) {
            distSum += vec3fDistSq(obj->bones[*boneIdPtr].pos, targetBones[*boneIdPtr].pos);
            boneIdPtr++;
        }
        if (distSum < bestDistSum) {
            bestDistSum = distSum;
            bestFrameTime = animGetTime(animState);
        }
    } while (!(animGetFlags(obj->anim) & 4));
    animSetPlaybackChain(animState, bestFrameTime, startFrame, endFrame);
    for (idx = 0; idx < boneCount; idx++) {
        obj->bones[idx] = savedBones[idx];
    }
    heapFree(savedBones);
    heapFree(targetBones);
}
