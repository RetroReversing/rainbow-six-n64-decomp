#include "common_local_source_940597838049.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

f32 atan2Deg(f32, f32);

/* Returns the angle in degrees from one point to another, measured in the XY plane. */ f32 angleFromToXY(Vec3f *from, Vec3f *to) {
    Vec3f delta;

    delta.x = to->x - from->x;
    delta.y = to->y - from->y;
    delta.z = to->z - from->z;
    return atan2Deg(delta.y, delta.x);
}
