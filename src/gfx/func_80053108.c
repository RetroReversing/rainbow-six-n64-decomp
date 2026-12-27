#include "common_local_source_940597839230.h"

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct Node {
    Vec3f pos;
    u8 padC[0x14];
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x4C];
    Node *cur;
    u8 pad50[4];
    Node *end;
} Obj;

typedef struct {
    u8 pad0[4];
    Obj *obj;
    u8 pad8[0x3C];
} Panel;

typedef struct {
    u8 pad0[0x58];
    s32 f58;
    s32 f5C;
    u8 pad60[8];
} Map;

f32 vec3DistanceBetween(Vec3f *, Node *);
f32 angleFromToXY(Vec3f *, void *);
s32 readMapObjFloorId(void *);
void hudPanelSetMap(Panel *, Map *, s32, s32);
void hudPanelSetColor(Panel *, void *);
void hudPanelResetPath(Panel *, Vec3f *, s32);

extern s16 D_800C1F16[];
extern Panel hudPanels[];
extern Map hudMaps[];
extern Vec3f *gDebugObj[];
extern u8 gHudMapObjs[];
extern void *hudPanelColors[];

/* Sets up HUD panel arg0 for its map, colour and position, then advances its path past the nodes behind the current position so the trail starts there. */
/* Sets up HUD panel panelIdx for its map, colour and position, then advances its path past the nodes behind the current position so the trail starts there. */ void hudUpdatePanelTrack(s32 panelIdx) {
    Vec3f pos;
    s32 mapIdx;
    Node *next;
    Node *nextNext;
    f32 angleA;
    f32 angleB;
    f32 unused[2];

    mapIdx = D_800C1F16[panelIdx];
    hudPanelSetMap(&hudPanels[panelIdx], &hudMaps[mapIdx], hudMaps[mapIdx].f58, hudMaps[mapIdx].f5C);
    hudPanelSetColor(&hudPanels[panelIdx], &hudPanelColors[mapIdx]);
    pos.x = gDebugObj[panelIdx]->x;
    pos.y = gDebugObj[panelIdx]->y;
    pos.z = 0.0f;
    while (hudPanels[panelIdx].obj->cur != hudPanels[panelIdx].obj->end) {
        next = hudPanels[panelIdx].obj->cur->next;
        if (vec3DistanceBetween(&pos, next) > 152.4) {
            if (next == hudPanels[panelIdx].obj->end) {
                break;
            }
            nextNext = next->next;
            angleA = angleFromToXY(&pos, next);
            angleB = angleFromToXY(&pos, nextNext);
            if (ABS(ABS(angleA - angleB) - 180.0f) > 25.0f) {
                break;
            }
        }
        hudPanels[panelIdx].obj->cur = next;
    }
    hudPanelResetPath(&hudPanels[panelIdx], &pos, readMapObjFloorId(gHudMapObjs + panelIdx * 0x94));
}
