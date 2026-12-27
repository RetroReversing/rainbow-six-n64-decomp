#include "common.h"

extern s32 gActorCount;
extern char gRenderState[];

/* Returns the index of the first other active actor whose bounding box overlaps box, skipping self; -1 if none. */ s32 findOverlappingActor(void *self, f32 *box) {
    s32 index;
    void **actorList;
    f32 *other;

    for (index = 0; index < gActorCount; index++) {
        actorList = (void **)(gRenderState + 0x351D0);
        other = (f32 *)actorList[index];
        if (other == self) {
            continue;
        }
        if (!(*(s32 *)((char *)other + 0x758) & 1)) {
            continue;
        }
        if (!(other[0] < box[3])) {
            continue;
        }
        if (!(box[0] < other[0])) {
            continue;
        }
        if (!(other[1] < box[4])) {
            continue;
        }
        if (!(box[1] < other[1])) {
            continue;
        }
        if (!(other[2] < box[5])) {
            continue;
        }
        if (!(box[2] < other[2])) {
            continue;
        }
        return index;
    }
    return -1;
}
