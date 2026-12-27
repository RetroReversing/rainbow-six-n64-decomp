#include "common_local_source_940597838703.h"

typedef struct {
    u8 pad0[4];
    u32 val;
} Entry;

typedef struct {
    u8 pad0[0x128];
    Entry entries[0x33]; /* 0x128..0x2C0 */
    s32 state;           /* 0x2C0 */
    u8 pad2C4[4];
    s32 idx;             /* 0x2C8 */
    u8 pad2CC[0x658];
    f32 f924;            /* 0x924 */
    f32 f928;            /* 0x928 */
} Obj;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} GfxCtx;

s32 turnActorToYaw(Obj *, f32, f32);
void startActorPartAnims(Obj *);

extern GfxCtx gWorld;

/* One step of a look-around: turns the actor to its current look-around yaw, holds there for 300 time units, then returns 1 when finished. */ s32 updateLookAroundTurn(Obj *actor) {
    switch (actor->state) {
    case 0:
        startActorPartAnims(actor);
        actor->f928 = actor->entries[actor->idx].val;
        actor->f924 = 0.0f;
        actor->state = 1;
    case 1:
        if (!turnActorToYaw(actor, actor->f928, 8.0f)) {
            return 0;
        }
        actor->state = 2;
    case 2:
        actor->f924 += gWorld.dt;
        if (actor->f924 < 300.0f) {
            return 0;
        }
        return 1;
    }
}
