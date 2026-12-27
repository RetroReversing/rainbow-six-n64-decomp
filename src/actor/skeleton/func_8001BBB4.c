#include "common_local_source_940597838264.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void popBoneMtx(void);
void pushBoneMtx(void *);

/* Adds bone boneIdx's rest offset to its accumulated position, pushes its matrix,
 * walks each child bone (a zero-terminated index list), then pops the matrix. */
void walkBoneHierarchy(void *skel, s32 boneIdx, void *pose) {
    s32 recOffset;
    u8 *childList;
    u8 childIdx;
    void *bone;
    void *state;

    recOffset = (boneIdx * 0x10) + 4;
    bone = skel + recOffset;
    state = pose + (boneIdx * 0x5C);
    M2C_FIELD(state, f32 *, 0x4C) = (f32) (M2C_FIELD(state, f32 *, 0x4C) + M2C_FIELD(bone, f32 *, 4));
    M2C_FIELD(state, f32 *, 0x50) = (f32) (M2C_FIELD(state, f32 *, 0x50) + M2C_FIELD(bone, f32 *, 8));
    M2C_FIELD(state, f32 *, 0x54) = (f32) (M2C_FIELD(state, f32 *, 0x54) + M2C_FIELD(bone, f32 *, 0xC));
    pushBoneMtx(state + 0x1C);
    childList = skel + M2C_FIELD(bone, s32 *, 0);
    childIdx = *childList;
    if (childIdx != 0) {
        do {
            walkBoneHierarchy(skel, childIdx, pose);
            childList += 1;
            childIdx = *childList;
        } while (childIdx != 0);
    }
    popBoneMtx();
}
