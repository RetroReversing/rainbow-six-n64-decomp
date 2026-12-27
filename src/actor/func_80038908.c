#include "common_local_source_940597838711.h"

typedef struct {
    u8 pad0[0x34];
    f32 yaw;
    u8 pad38[0x2C0 - 0x38];
    s32 state;
    u8 pad2C4[0x6FC - 0x2C4];
    f32 f6FC;
    u8 pad700[0x924 - 0x700];
    f32 timer;
} Obj;

extern s32 randomUpTo(s32);
extern s32 turnActorToYaw(Obj *, f32, f32);
extern void startActorPartAnims(Obj *);
extern f32 gFrameTime;

/* Idle wandering state machine: pauses, turns left or right for random times, then rests before choosing again. Returns nonzero when the final step reports done. */ s32 updateIdleWander(Obj *obj) {
    s32 choice;

    switch (obj->state) {
        case 0:
            obj->timer = randomUpTo(0x3C) + 0x1E;
            startActorPartAnims(obj);
            obj->state = 3;
        case 3:
            obj->timer -= gFrameTime;
            if (obj->timer > 0.0f) {
                return 0;
            }
            choice = randomUpTo(1) + 2;
            if (choice == 2) {
                obj->timer = randomUpTo(0x1E) + 0x14;
                obj->state = 1;
                return 0;
            } else if (choice == 3) {
                obj->timer = randomUpTo(0x1E) + 0x14;
                obj->state = 2;
                return 0;
            } else {
                obj->state = 4;
                obj->timer = randomUpTo(0x3C) + 0x2D;
                break;
            }
        case 1:
            obj->yaw -= 1.0f;
            if (obj->yaw < 0.0f) {
                obj->yaw += 360.0f;
            }
            obj->timer -= gFrameTime;
            if (obj->timer > 0.0f) {
                return 0;
            }
            choice = randomUpTo(4);
            if (choice == 1) {
                obj->timer = randomUpTo(0x1E) + 0x1E;
                obj->state = 3;
                return 0;
            } else if (choice == 2) {
                obj->timer = randomUpTo(0x1E) + 0x14;
                obj->state = 1;
                return 0;
            } else if (choice == 3) {
                obj->timer = randomUpTo(0x1E) + 0x14;
                obj->state = 2;
                return 0;
            } else {
                obj->state = 4;
                obj->timer = randomUpTo(0x3C) + 0x2D;
                break;
            }
        case 2:
            obj->yaw += 1.0f;
            if (obj->yaw > 360.0f) {
                obj->yaw -= 360.0f;
            }
            obj->timer -= gFrameTime;
            if (obj->timer > 0.0f) {
                return 0;
            }
            choice = randomUpTo(4);
            if (choice == 1) {
                obj->timer = randomUpTo(0x1E) + 0x1E;
                obj->state = 3;
                return 0;
            } else if (choice == 2) {
                obj->timer = randomUpTo(0x1E) + 0x14;
                obj->state = 1;
                return 0;
            } else if (choice == 3) {
                obj->timer = randomUpTo(0x1E) + 0x14;
                obj->state = 2;
                return 0;
            } else {
                obj->state = 4;
                obj->timer = randomUpTo(0x3C) + 0x2D;
                break;
            }
        case 4:
            obj->timer -= gFrameTime;
            if (obj->timer > 0.0f) {
                return 0;
            }
            break;
    }
    return turnActorToYaw(obj, obj->f6FC, 1.0f) != 0;
}
