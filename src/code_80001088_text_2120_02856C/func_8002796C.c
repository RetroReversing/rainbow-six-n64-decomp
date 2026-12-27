#include "common_local_source_940597838439.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

s32 func_8002623C(Vec3f *, Vec3f *, s16, Vec3f *);
extern s32 D_8007C704;

s32 func_8002796C(s16 *arg0, Vec3f *arg1, Vec3f *arg2) {
    Vec3f unused;
    Vec3f hitPos;
    Vec3f target;
    s32 hit;
    s32 hitCount;
    s32 ret;

    ret = 0;
    if (D_8007C704 != 0) {
        target.x = arg2->x;
        target.y = arg1->y;
        target.z = arg1->z;
        hitCount = 0;
        if (arg1->x < target.x) {
            target.x += 30.48;
        } else {
            target.x -= 30.48;
        }
        hit = func_8002623C(arg1, &target, *arg0, &hitPos);
        if (hit != 0) {
            ret = hit;
            hitCount++;
            if (target.x > arg1->x) {
                arg2->x = hitPos.x - 30.48;
            } else {
                arg2->x = hitPos.x + 30.48;
            }
        }
        target.x = arg1->x;
        target.y = arg2->y;
        target.z = arg1->z;
        if (target.y > arg1->y) {
            target.y += 30.48;
        } else {
            target.y -= 30.48;
        }
        hit = func_8002623C(arg1, &target, *arg0, &hitPos);
        if (hit != 0) {
            ret = hit;
            hitCount++;
            if (target.y > arg1->y) {
                arg2->y = hitPos.y - 30.48;
            } else {
                arg2->y = hitPos.y + 30.48;
            }
        }
        if (hitCount == 0) {
            target.x = arg2->x;
            target.y = arg2->y;
            target.z = arg1->z;
            if (target.x > arg1->x) {
                target.x += 30.48;
            } else {
                target.x -= 30.48;
            }
            if (target.y > arg1->y) {
                target.y += 30.48;
            } else {
                target.y -= 30.48;
            }
            hit = func_8002623C(arg1, &target, *arg0, &hitPos);
            if (hit != 0) {
                ret = hit;
                if (target.x > arg1->x) {
                    arg2->x = hitPos.x - 30.48;
                } else {
                    arg2->x = hitPos.x + 30.48;
                }
                if (target.y > arg1->y) {
                    arg2->y = hitPos.y - 30.48;
                } else {
                    arg2->y = hitPos.y + 30.48;
                }
            }
        }
    }
    return ret;
}
