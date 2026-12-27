#include "common_local_source_940597838566.h"

typedef struct {
    u8 pad0[0xA8];
} Elem;

typedef struct {
    u8 pad0[0xA0];
    Elem *unkA0;
    u8 padA4[0x4];
    u8 unkA8[0xC];
    u8 unkB4[0x698];
    s32 unk74C;
    u8 pad750[0x8];
    s32 unk758;
    u8 pad75C[0x208];
} Obj;

typedef struct {
    u8 pad0[0x32560];
    Obj *objs[1];
} Global;

void vec3fSet(void *, f32, f32, f32);
void setBoxMin(void *, f32, f32, f32);
void setBoxMax(void *, f32, f32, f32);
Obj *allocObject(s32, void *);
extern Elem gActorEntries[];
extern s32 gBoxActorCount;
extern Global gRenderState;
extern s32 noopActorCallback;

/* Spawns a wide actor for gActorEntries[entryIdx], sets its collision box (wider for entry 0x42), and registers it in gRenderState.objs. */ Obj *spawnWideActor(s32 entryIdx) {
    Obj *obj;
    void *box;

    obj = allocObject(0x964, &noopActorCallback);
    vec3fSet(obj->unkA8, 0.75f, 0.75f, 0.75f);
    box = obj->unkB4;
    if (entryIdx == 0x42) {
        setBoxMin(box, -182.88f, -91.44f, 0.0f);
        setBoxMax(box, 182.88f, 91.44f, 121.92f);
    } else {
        setBoxMin(box, -152.4f, -91.44f, 0.0f);
        setBoxMax(box, 152.4f, 91.44f, 121.92f);
    }
    obj->unk758 |= 0x10;
    obj->unk74C = 1;
    obj->unkA0 = &gActorEntries[entryIdx];
    gRenderState.objs[gBoxActorCount] = obj;
    gBoxActorCount++;
    return obj;
}
