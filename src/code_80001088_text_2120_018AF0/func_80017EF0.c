#include "common_local_source_940597838140.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 d;
} Plane;

f32 vec3fLength(void *);
f32 vec3Dot(void *, void *);
void func_8000F100(void *, void *, void *);
void vec3fNormalize(void *);
s32 func_80017EF0(Plane *arg0, Vec3f *arg1, Vec3f *arg2, Vec3f *arg3) {
    Vec3f sp10;
    Vec3f sp20;

    sp10.x = arg3->x - arg1->x;
    sp10.y = arg3->y - arg1->y;
    sp10.z = arg3->z - arg1->z;
    sp20.x = arg2->x - arg1->x;
    sp20.y = arg2->y - arg1->y;
    sp20.z = arg2->z - arg1->z;
    func_8000F100(arg0, &sp10, &sp20);
    if ((f64)vec3fLength(arg0) != 0.0) {
        vec3fNormalize(arg0);
        arg0->d = -vec3Dot(arg0, arg1);
        return 1;
    }
    return 0;
}
