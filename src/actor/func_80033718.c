#include "common_local_source_940597838662.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Vec4;

typedef struct {
    Vec3 pos;
    u8 padC[0x2B4];
    s32 state;
    u8 pad2C4[0x420];
    Vec3 pos6E4;
    u8 pad6F0[4];
    s32 count;
    f32 speed;
} Obj;

typedef struct {
    Vec3 pos;
    u8 padC[0x588];
    Vec4 nodes[0x14];
} Player;

void clearWaypoints(Obj *);
f32 vec3DistanceBetween(Vec3 *, Vec3 *);
void steerActorToWaypoint(Obj *);
void pushWaypoint(Obj *, Vec4 *);
Player *getPlayer(void);
void updatePartAnimByPhase(Obj *);
s32 isSightLineClear(Vec3 *, Vec3 *);

/* Chase AI: when first idle, picks the nearest point on the player's path, queues waypoints to it, then steers along them. Returns 1 when the chase is over, 0 while it runs. */ s32 updateChaseRoute(Obj *actor) {
    Player *target;
    f32 bestDist;
    f32 dist;
    s32 bestIdx;
    s32 i;
    Vec4 waypoint;
    Vec3 from;
    Vec3 to;

    target = getPlayer();
    if (target != NULL) {
        if (vec3DistanceBetween(&target->pos, &actor->pos) < 304.8) {
            return 1;
        }
        switch (actor->state) {
        case 0:
            clearWaypoints(actor);
            bestDist = 304769.53f;
            for (i = 0x13; i >= 0; i--) {
                dist = vec3DistanceBetween((Vec3 *)&target->nodes[i], &actor->pos6E4);
                if (dist < bestDist) {
                    bestDist = dist;
                    bestIdx = i;
                }
            }
            from.x = actor->pos.x;
            from.y = actor->pos.y;
            from.z = actor->pos.z + 60.96;
            if (bestIdx == 0) {
                to.x = target->pos.x;
                to.y = target->pos.y;
                to.z = target->pos.z + 60.96;
                if (isSightLineClear(&from, &to)) {
                    waypoint.x = to.x;
                    waypoint.y = to.y;
                    waypoint.z = to.z;
                    waypoint.w = 0;
                    pushWaypoint(actor, &waypoint);
                    actor->state = 1;
                    goto ret0;
                }
            } else {
                s32 prev = bestIdx - 1;
                to.x = target->nodes[prev].x;
                to.y = target->nodes[prev].y;
                to.z = target->nodes[prev].z;
                if (isSightLineClear(&from, &to)) {
                    bestIdx = prev;
                }
            }
            waypoint.x = target->pos.x;
            waypoint.y = target->pos.y;
            waypoint.z = target->pos.z;
            waypoint.w = 0;
            pushWaypoint(actor, &waypoint);
            for (i = 0; i < bestIdx; i++) {
                waypoint.x = target->nodes[i].x;
                waypoint.y = target->nodes[i].y;
                waypoint.z = target->nodes[i].z;
                waypoint.w = 0;
                pushWaypoint(actor, &waypoint);
            }
            actor->state = 1;
            break;
        case 1:
            break;
        case 2:
        case 3:
            return 1;
        default:
            return 0;
        }
        actor->speed = 18.2f;
        updatePartAnimByPhase(actor);
        steerActorToWaypoint(actor);
        if (actor->count != 0) {
            goto ret0;
        }
    }
    return 1;
ret0:
    return 0;
}
