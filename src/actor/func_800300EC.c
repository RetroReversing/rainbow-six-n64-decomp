#include "common_local_source_940597838588.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x14];
    f32 unk1C;
    f32 unk20;
} Node;

typedef struct {
    Node *node;
    s32 pad4;
} Slot;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x124];
    Slot slots[1];
    u8 pad134[0x18C];
    s32 state;
    u8 pad2C4[4];
    s32 slotIdx;
    u8 pad2CC[0x430];
    f32 yaw;
    u8 pad700[0x224];
    f32 timer;
} Obj;

f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
f32 angleDiffDeg(f32, f32);
s32 walkToPoint(Obj *, void *, f32);
void pushWaypoint(Obj *, Vec4f *);
void *popWaypoint(Obj *);
void *peekWaypoint(Obj *);
void updatePartAnimByPhase(Obj *);
void startActorPartAnims(Obj *);
void startPart3AltAnim(Obj *);
void startObjPart3Anim(Obj *);
void startPart3Anim(Obj *);

extern f32 gFrameTime;

/* Walks the actor to a point just off its current node's bearing, faces it, waits out a short timer, then returns 1 when the approach is finished. */ s32 updateNodeApproach(Obj *actor) {
    Vec4f pos;
    Node *node;
    f32 a0;
    f32 bearingToNode;
    f32 heading;
    f32 s;
    f32 yawDiff;

    switch (actor->state) {
        case 0:
            node = actor->slots[actor->slotIdx].node;
            a0 = atan2Deg(node->unk20, node->unk1C);
            bearingToNode = atan2Deg(node->y - actor->y, node->x - actor->x);
            s = angleDiffDeg(a0, bearingToNode);
            if (s >= 0.0f) {
                heading = bearingToNode + 90.0f;
                if (heading > 360.0f) {
                    heading -= 360.0f;
                }
            } else {
                heading = bearingToNode - 90.0f;
                if (heading < 0.0f) {
                    heading += 360.0f;
                }
            }
            s = cosDeg(heading);
            a0 = sinDeg(heading);
            pos.x = actor->x + (s * 2.0) * 30.48;
            pos.y = actor->y + (a0 * 2.0) * 30.48;
            pos.z = 0.0f;
            pos.w = 0.0f;
            pushWaypoint(actor, &pos);
            yawDiff = angleDiffDeg(actor->yaw, heading);
            if ((yawDiff >= -45.0f) & (yawDiff <= 45.0f)) {
                updatePartAnimByPhase(actor);
            } else if ((yawDiff > -135.0f) & (yawDiff < -45.0f)) {
                startObjPart3Anim(actor);
            } else if ((yawDiff < 135.0f) & (yawDiff > 45.0f)) {
                startPart3AltAnim(actor);
            } else {
                startPart3Anim(actor);
            }
            actor->state = 1;
        case 1:
            if (walkToPoint(actor, peekWaypoint(actor), 152.4f) == 0) {
                return 0;
            }
            popWaypoint(actor);
            startActorPartAnims(actor);
            actor->state = 2;
        case 2:
            actor->state = 3;
            actor->timer = 60.0f;
        case 3:
            actor->timer -= gFrameTime;
            if (actor->timer > 0.0f) {
                return 0;
            }
            startActorPartAnims(actor);
            return 1;
        default:
            return 1;
    }
}
