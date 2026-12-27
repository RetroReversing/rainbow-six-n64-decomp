#include "common_local_source_940597838049.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

f32 func_80012BFC(f32, f32);

f32 func_80010F04(Vec3f *from, Vec3f *to) {
    Vec3f delta;

    delta.x = to->x - from->x;
    delta.y = to->y - from->y;
    delta.z = to->z - from->z;
    return func_80012BFC(delta.y, delta.x);
}
