#include "common_local_source_940597838408.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 unkC;
} HitInfo;

typedef struct {
    u8 pad0[0xA];
    u16 flags;
    u8 padC[3];
    u8 roomId;
} RayHit;

typedef struct {
    s16 id;
    u8 pad2[2];
    s32 flags;
    u8 pad8[0x14];
    u8 bounds[8];
    f32 minZ;
    u8 pad28[8];
    f32 maxZ;
    u8 pad34[0x2C];
} Room;

typedef struct {
    u8 pad0[2];
    s16 mask;
    u8 pad4[4];
} FlagEntry;

typedef struct {
    u8 pad0[0x18];
    s32 roomCount;
    Room *rooms;
    u8 pad20[0x30];
    s32 flagCount;
    FlagEntry *flags;
} LevelData;

s32 pointInBox(void *, f32, f32, f32);
RayHit *levelRaycast(Vec3f *, Vec3f *, HitInfo *, s32);
extern LevelData *gCurLevel;

/* Returns the first level flag mask that applies at pos: the floor under pos
 * is raycast in each room containing it, and the room's flags are checked
 * when no floor-based match is found. Returns 0 if nothing matches. */
s16 findPointFlagMask(Vec3f *pos) {
    Vec3f rayStart;
    Vec3f rayEnd;
    HitInfo hitInfo;
    s32 roomIdx;
    s32 flagIdx;
    u32 maskBits;
    Room *room;
    RayHit *hit;

    rayStart.x = pos->x;
    rayStart.y = pos->y;
    rayEnd.x = pos->x;
    rayEnd.y = pos->y;
    for (roomIdx = 0; roomIdx < gCurLevel->roomCount; roomIdx++) {
        room = &gCurLevel->rooms[roomIdx];
        if (pointInBox(room->bounds, pos->x, pos->y, pos->z)) {
            rayStart.z = room->maxZ;
            rayEnd.z = room->minZ - 152.4;
            for (hit = levelRaycast(&rayStart, &rayEnd, &hitInfo, 0x200); hit != NULL; hit = levelRaycast(&rayStart, &rayEnd, &hitInfo, 0x200)) {
                if (hit->roomId == room->id) {
                    for (flagIdx = 0; flagIdx < gCurLevel->flagCount; flagIdx++) {
                        maskBits = (u16)gCurLevel->flags[flagIdx].mask; if (maskBits & hit->flags) {
                            return gCurLevel->flags[flagIdx].mask;
                        }
                    }
                }
                rayStart.z = hitInfo.z - 30.48;
            }
        }
    }
    for (flagIdx = 0; flagIdx < gCurLevel->flagCount; flagIdx++) {
        if (gCurLevel->flags[flagIdx].mask & room->flags) {
            return gCurLevel->flags[flagIdx].mask;
        }
    }
    return 0;
}
