#include "common_local_source_940597838009.h"

typedef struct { f32 x, y, z; } Vec3f;
f32 vec3fLength(Vec3f *);

void vec3fNormalize(Vec3f *v) {
    f32 len = vec3fLength(v);
    if (len >= 0.0001) {
        len = 1.0 / len;
        v->x *= len;
        v->y *= len;
        v->z *= len;
    }
}
