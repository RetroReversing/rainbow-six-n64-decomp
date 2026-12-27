#include "common_local_source_940597838683.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

s32 raycastLevelTri(Vec3 *, Vec3 *, void *);
void nullActorHook(Vec3 *);

/* Returns TRUE when no level triangle blocks the straight line from one point to the other. */ s32 isSightLineClear(Vec3 *from, Vec3 *to) {
    u8 sp10[0x20];
    Vec3 diff;
    u8 hitInfo[0x10];

    nullActorHook(from);
    nullActorHook(to);
    diff.x = from->x - to->x;
    diff.y = from->y - to->y;
    diff.z = from->z - to->z;
    return raycastLevelTri(from, to, hitInfo) == 0;
}
