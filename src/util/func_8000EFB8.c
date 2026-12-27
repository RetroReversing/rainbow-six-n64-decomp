#include "common_local_source_940597838009.h"

typedef struct { f32 x, y, z; } Vec3f;
f32 vec3fLength(Vec3f *);

/* Scales v to unit length; leaves it unchanged when its length is effectively zero. */ void vec3fNormalize(Vec3f *v) {
    f32 length = vec3fLength(v);
    if (length >= 0.0001) {
        length = 1.0 / length;
        v->x *= length;
        v->y *= length;
        v->z *= length;
    }
}
