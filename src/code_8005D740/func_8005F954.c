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

void func_8000EFB8(Vec3f *);

void func_8005F954(Vec2f *arg0, Vec2f *arg1, Seg *arg2) {
    Vec3f dir;

    dir.x = arg2->x2 - arg2->x1;
    dir.y = arg2->y2 - arg2->y1;
    dir.z = 0.0f;
    func_8000EFB8(&dir);
    arg0->x = arg2->x1 - dir.x * 91.44;
    arg0->y = arg2->y1 - dir.y * 91.44;
    arg1->x = arg2->x2 + dir.x * 91.44;
    arg1->y = arg2->y2 + dir.y * 91.44;
}
