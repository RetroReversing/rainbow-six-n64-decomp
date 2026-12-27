#include "common_local_source_940597839332.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} Seg;

void vec3fNormalize(Vec3f *);

/* Writes the two endpoints of a segment pushed outward by 91.44 units (3 ft) along its direction: startOut before seg->x1/y1 and endOut past seg->x2/y2. */ void extendSegmentEnds(Vec2f *startOut, Vec2f *endOut, Seg *seg) {
    Vec3f dir;

    dir.x = seg->x2 - seg->x1;
    dir.y = seg->y2 - seg->y1;
    dir.z = 0.0f;
    vec3fNormalize(&dir);
    startOut->x = seg->x1 - dir.x * 91.44;
    startOut->y = seg->y1 - dir.y * 91.44;
    endOut->x = seg->x2 + dir.x * 91.44;
    endOut->y = seg->y2 + dir.y * 91.44;
}
