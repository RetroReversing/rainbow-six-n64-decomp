#include "common_local_source_940597838710.h"

typedef struct {
    u8 pad0[0x6FC];
    f32 angle;
    u8 pad700[0xBC];
    s32 flag;
} TeamHead;

typedef struct {
    u8 pad0[0x2C0];
    u32 state;
    u8 pad2C4[0x664];
    f32 saved_angle;
    f32 target_angle;
    f32 sweep_angle;
} Obj;

TeamHead *getActorGroupHead(void);
s32 turnActorToYaw(Obj *, f32, f32);

/* Guard behaviour: turns to face away from the team head's yaw, then sweeps 10 degrees either side while the head's yaw holds still. Restarts if the head's yaw changes. */
void updateGuardSweep(Obj *actor) {
    TeamHead *head = getActorGroupHead();
    if (head->flag != 0) {
        actor->state = 6;
    }
    switch (actor->state) {
        case 0:
            actor->saved_angle = head->angle;
            actor->target_angle = head->angle - 180.0f;
            if (actor->target_angle < 0.0f) {
                actor->target_angle += 360.0f;
            }
        case 1:
            if (!turnActorToYaw(actor, actor->target_angle, 90.0f)) {
                return;
            }
            actor->state = 2;
        case 2:
            actor->sweep_angle = actor->target_angle + 10.0f;
            if (actor->sweep_angle > 360.0f) {
                actor->sweep_angle -= 360.0f;
            }
            actor->state = 3;
        case 3:
            if (actor->saved_angle != head->angle) {
                actor->state = 0;
                return;
            }
            if (!turnActorToYaw(actor, actor->sweep_angle, 4.0f)) {
                return;
            }
            actor->state = 4;
        case 4:
            actor->sweep_angle = actor->target_angle - 10.0f;
            if (actor->sweep_angle < 0.0f) {
                actor->sweep_angle += 360.0f;
            }
            actor->state = 5;
        case 5:
            if (actor->saved_angle != head->angle) {
                actor->state = 0;
                return;
            }
            if (turnActorToYaw(actor, actor->sweep_angle, 4.0f)) {
                actor->state = 2;
                return;
            }
            break;
        case 6:
            if (head->flag == 0) {
                actor->state = 0;
                return;
            }
            actor->saved_angle = head->angle;
            actor->target_angle = head->angle;
            actor->state = 1;
            break;
    }
}
