#include "common_local_source_940597838683.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

s32 raycastLevelTri(Vec3 *, Vec3 *, void *);
void nullActorHook(Vec3 *);

s32 isSightLineClear(Vec3 *arg0, Vec3 *arg1) {
    u8 sp10[0x20];
    Vec3 diff;
    u8 sp40[0x10];

    nullActorHook(arg0);
    nullActorHook(arg1);
    diff.x = arg0->x - arg1->x;
    diff.y = arg0->y - arg1->y;
    diff.z = arg0->z - arg1->z;
    return raycastLevelTri(arg0, arg1, sp40) == 0;
}
