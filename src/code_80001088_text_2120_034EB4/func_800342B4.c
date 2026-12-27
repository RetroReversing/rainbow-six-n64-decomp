#include "common_local_source_940597838671.h"

typedef struct Actor {
    u8 pad00[0x6F8];
    f32 speed;
} Actor;

s32 func_80030E9C(Actor *, void *, f32);
void func_80030F90(Actor *);
s32 func_8002DE9C(Actor *, s32, s32);
s32 steerActorToWaypoint(Actor *);
s32 pushWaypoint(Actor *, void *);
s32 func_80031D20(Actor *);
s32 func_800321F4(Actor *, s32);
Actor *findTeamTargetActor(Actor *, s32);
s32 func_800331C8(Actor *);
void func_80033290(Actor *);
void *func_800340B8(Actor *);

void func_800342B4(Actor *arg0) {
    Actor *target;
    void *pos;
    u8 unused[0x20];

    target = findTeamTargetActor(arg0, func_80031D20(arg0));
    if (target == NULL) {
        func_8002DE9C(arg0, 0x33, 0);
        return;
    }
    pos = func_800340B8(target);
    if (func_80030E9C(arg0, pos, 30.48f) != 0) {
        func_80033290(arg0);
        return;
    }
    func_80030F90(arg0);
    pushWaypoint(arg0, pos);
    func_800331C8(arg0);
    if (func_800321F4(arg0, 0) != 0) {
        func_8002DE9C(arg0, 0x38, 0);
        return;
    }
    arg0->speed = (target->speed != 0.0f) ? target->speed : 14.0f;
    steerActorToWaypoint(arg0);
}
