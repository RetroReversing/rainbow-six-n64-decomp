#include "common_local_source_940597838009.h"

typedef struct { f32 x, y, z; } Vec3f;
f32 func_8000ED74(Vec3f *);

void func_8000EFB8(Vec3f *v) {
    f32 len = func_8000ED74(v);
    if (len >= 0.0001) {
        len = 1.0 / len;
        v->x *= len;
        v->y *= len;
        v->z *= len;
    }
}
