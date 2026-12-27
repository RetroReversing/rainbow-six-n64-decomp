#include "common_local_source_940597838572.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 pad0[0x38];
    f32 minX;
    f32 minY;
    u8 pad40[4];
    f32 maxX;
    f32 maxY;
    u8 pad4C[0x64];
    f32 w;
    f32 h;
} Cam;

typedef struct {
    Vec3f pos;
    u8 padC[0x7C];
    s32 idx;
} Player;

typedef struct {
    Vec3f pos;
    u8 padC[0x74];
    s32 flags;
    u8 pad84[0x50];
    s32 vis[4];
    Vec2f screen[4];
    u8 pad104[0x644];
    s32 dead;
    u8 pad74C[0xC];
    s32 flags2;
} Actor;

extern Vec3f *getActorPartPos(Actor *, s32);
extern f32 vec3fDistSq(void *, void *);
extern s32 worldToScreen(f32, f32, f32, f32 *, f32 *);
extern s32 isLineClear(void *, void *, s32);

extern Player *gCurObj;
extern Cam *gCurViewport;
extern s32 gStatDifficulty;
extern s32 D_80083F34;
extern s32 D_800E9910;

/* Marks the actor visible to the current player when its body point is near enough, in front of the camera, inside the viewport's safe area and in clear line of sight. */ void updateActorVisibility(Actor *actor) {
    Vec3f viewPos;
    Vec3f *partPos;
    s32 idx;
    s32 inFront;
    s32 safeMinX;
    s32 safeMaxX;
    s32 safeMinY;
    s32 safeMaxY;
    Vec2f *screenPos;
    s32 w;
    s32 h;
    f32 distSq;
    f32 range;

    w = gCurViewport->w;
    h = gCurViewport->h;

    if (D_800E9910 == 4) {
        safeMinX = gCurViewport->minX + w / 4.0;
        safeMaxX = gCurViewport->maxX - w / 4.0;
        safeMinY = gCurViewport->minY + 8.0;
        safeMaxY = gCurViewport->maxY - 8.0;
    } else {
        safeMinX = gCurViewport->minX + w / 3.0;
        safeMaxX = gCurViewport->maxX - w / 3.0;
        safeMinY = gCurViewport->minY + h / 3.0;
        safeMaxY = gCurViewport->maxY - h / 3.0;
    }
    idx = gCurObj->idx;
    actor->vis[idx] = 0;
    if (((actor->flags & 1) && (actor->flags2 & 1) && (actor->dead == 0)) ||
        ((D_80083F34 != 0) && (actor->flags2 & 1))) {
        viewPos.x = gCurObj->pos.x;
        viewPos.y = gCurObj->pos.y;
        viewPos.z = gCurObj->pos.z + 152.4;
        distSq = vec3fDistSq(actor, &viewPos);
        range = 3810.0 - gStatDifficulty * 762.0;
        if (distSq < range * range) {
            partPos = getActorPartPos(actor, 4);
            if (partPos != NULL && isLineClear(&viewPos, partPos, 1) != 0) {
                screenPos = &actor->screen[idx];
                inFront = worldToScreen(partPos->x, partPos->y, partPos->z, &screenPos->x, &screenPos->y);
                if (inFront == 1) {
                    if (screenPos->x > safeMinX && screenPos->x < safeMaxX && screenPos->y > safeMinY && screenPos->y < safeMaxY) {
                        actor->vis[idx] = inFront;
                    }
                }
            }
        }
    }
}
