#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct Node {
    f32 x;
    f32 y;
    f32 z;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    u8 pad0[4];
    s32 reverse;
    s32 loop;
    u8 padC[0x3C];
    Node *head;
    Node *cur;
    Node *target;
} Path;

typedef struct {
    u8 pad0[0x2D0];
    s32 f2D0;
    u8 pad2D4[0x464];
    Path *path;
} Obj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Vec;

void resetActorAlertState(Obj *);
void clearWaypoints(Obj *);
void restartPathLoop(Obj *);
void toggleActorFlag(Path *);
void queueTeamStatusEvent(Obj *, s32);
void setActorAction(Obj *, s32, s32);
void replaceActorAction(Obj *, s32, s32);
void setActorGroupValue(Obj *, s32);
void setActorMoveSpeed(Obj *, s32);
void pushWaypoint(Obj *, Vec *);
void startActorPartAnims(Obj *);

/* Steps an actor one node along its path (forward or reverse, looping or stopping at the end), applies that node's settings, and pushes the next target as a waypoint. */ void advancePathNode(Obj *obj) {
    Vec waypoint;
    Path *path = obj->path;
    Node *cur = path->cur;

    if (!path->reverse) {
        if (cur->next == NULL) {
            if (path->loop) {
                restartPathLoop(obj);
            } else {
                startActorPartAnims(obj);
                replaceActorAction(obj, 0, 0);
                return;
            }
        } else {
            path->cur = cur->next;
            path->target = path->cur->next;
        }
    } else {
        if (cur->prev == NULL) {
            return;
        }
        if (cur->prev == path->head) {
            toggleActorFlag(path);
            path->target = path->cur->next;
        } else {
            if (cur->next != NULL || path->target != NULL) {
                path->cur = cur->prev;
            }
            path->target = path->cur->prev;
        }
    }
    replaceActorAction(obj, path->cur->f14, path->cur->f1C);
    setActorGroupValue(obj, path->cur->fC);
    setActorMoveSpeed(obj, path->cur->f10);
    queueTeamStatusEvent(obj, path->cur->f18);
    if (obj->f2D0 != 0) {
        setActorAction(obj, 5, 0);
    }
    clearWaypoints(obj);
    resetActorAlertState(obj);
    if (path->target == NULL) {
        path->target = path->cur;
        if (path->target == NULL) {
            return;
        }
    }
    waypoint.x = path->target->x;
    waypoint.y = path->target->y;
    waypoint.z = path->target->z;
    waypoint.w = 1;
    pushWaypoint(obj, &waypoint);
}

