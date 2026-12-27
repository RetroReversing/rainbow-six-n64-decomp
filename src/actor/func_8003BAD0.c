#include "common_local_source_940597838788.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    f32 radius;
    f32 unk10;
    f32 unk14;
    u8 kind;
    u8 active;
    u8 pad1A[2];
} TriggerZone;

typedef struct {
    u8 pad0[0x2E748];
    TriggerZone *zones[10];
} RenderState;

void *heapAlloc(s32);
s32 memSet(void *, s8, s32);
extern RenderState gRenderState;

/* Adds a trigger zone at pos with the given radius and kind, if the last pool slot is still free. */
void addTriggerZone(Vec3f *pos, f32 radius, s32 kind) {
    s32 slot = 0;

    if (gRenderState.zones[9] == NULL) {
        while (gRenderState.zones[slot] != NULL) {
            slot++;
        }
        gRenderState.zones[slot] = heapAlloc(sizeof(TriggerZone));
        memSet(gRenderState.zones[slot], 0, sizeof(TriggerZone));
        gRenderState.zones[slot]->pos.x = pos->x;
        gRenderState.zones[slot]->pos.y = pos->y;
        gRenderState.zones[slot]->pos.z = pos->z;
        gRenderState.zones[slot]->radius = radius;
        gRenderState.zones[slot]->kind = kind;
        gRenderState.zones[slot]->active = 1;
        switch (gRenderState.zones[slot]->kind) {
            case 1:
                gRenderState.zones[slot]->unk10 = 180.0f;
                gRenderState.zones[slot]->unk14 = 900.0f;
                break;
            case 2:
                gRenderState.zones[slot]->unk10 = 180.0f;
                break;
            case 4:
                gRenderState.zones[slot]->unk10 = 180.0f;
                break;
            default:
                break;
        }
    }
}
