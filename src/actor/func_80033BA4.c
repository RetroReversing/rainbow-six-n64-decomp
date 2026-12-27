#include "common_local_source_940597838665.h"

extern s32 isNeutralTeamActor(void *);
extern void pushHistoryIfMoved(void *);
extern f32 sqrtf(f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 flag;
} HistEntry;

typedef struct {
    Vec3f pos;
    u8 pad0C[0x448];
    HistEntry hist[20];
} Obj;

/* Shifts the actor's 20-entry position history and records its current position, but only when it has moved at least 15.24 units from the last two recorded points; returns 1 if it recorded. */ s32 updatePositionHistory(Obj *actor) {
    f32 dx;
    f32 dy;
    s32 idx;

    if (isNeutralTeamActor(actor) != 0) {
        return 0;
    }
    pushHistoryIfMoved(actor);
    dx = actor->hist[0].pos.x - actor->pos.x;
    dy = actor->hist[0].pos.y - actor->pos.y;
    if (sqrtf(dx * dx + dy * dy) < 15.24) {
        return 0;
    }
    dx = actor->hist[1].pos.x - actor->pos.x;
    dy = actor->hist[1].pos.y - actor->pos.y;
    if (sqrtf(dx * dx + dy * dy) < 15.24) {
        return 0;
    }
    for (idx = 19; idx > 0; idx--) {
        actor->hist[idx] = actor->hist[idx - 1];
    }
    actor->hist[0].pos.x = actor->pos.x;
    actor->hist[0].pos.y = actor->pos.y;
    actor->hist[0].pos.z = actor->pos.z;
    actor->hist[0].flag = 0;
    return 1;
}
