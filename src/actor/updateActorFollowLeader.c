#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[0x2B4];
    s32 state;
    u8 pad2C4[0x430];
    s32 m6F4;
    f32 m6F8;
    u8 pad6FC[0x22C];
    f32 m928;
} Actor;

extern Actor *gActorList;
f32 atan2Deg(f32 y, f32 x);
s32 turnActorToYaw(Actor *arg0, f32 angle, f32 speed);
void steerActorToWaypoint(Actor *arg0);
void updatePartAnimByPhase(Actor *arg0);
void startActorPartAnims(Actor *arg0);

/* Runs one step of the follow state machine: the actor turns to face the leader (the first actor), then steers toward its waypoint, and the leader is advanced to state 3 once the turn is done. */ void updateActorFollowLeader(Actor *arg0) {
    Vec3f diff;
    Actor *t;

    switch (arg0->state) {
    case 0:
        arg0->state = 1;
    case 1:
        if (arg0->m6F4 != 0) {
            arg0->m6F8 = 14.0f;
            updatePartAnimByPhase(arg0);
            steerActorToWaypoint(arg0);
            break;
        }
        t = gActorList;
        diff.x = t->pos.x - arg0->pos.x;
        diff.y = t->pos.y - arg0->pos.y;
        diff.z = t->pos.z - arg0->pos.z;
        arg0->m928 = atan2Deg(diff.y, diff.x);
        arg0->state = 2;
    case 2:
        if (turnActorToYaw(arg0, arg0->m928, 90.0f) != 0) {
            t = gActorList;
            if (t->state < 3) {
                t->state = 3;
            }
            startActorPartAnims(arg0);
            arg0->state = 3;
        }
        break;
    }
}

