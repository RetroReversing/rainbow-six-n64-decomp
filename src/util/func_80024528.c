#include "common_local_source_940597838407.h"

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
} Hit;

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
} Obj1;

typedef struct {
    u8 pad0[0x18];
    s32 roomCount;
    Room *rooms;
} Global;

s32 pointInBoxXY(void *, f32, f32);
Hit *levelRaycast(Vec3f *, Vec3f *, HitInfo *, s32);
extern Global *gCurLevel;

/* Returns the first room whose XY box contains pos, whose mask bits match obj, and whose floor raycast below pos hits a surface of the same room id and mask. */ Room *findRoomAtPoint(Vec3f *pos, Obj1 *obj) {
    Vec3f start;
    Vec3f end;
    HitInfo hitInfo;
    s32 i;
    Room *room;
    u8 *bounds;
    Hit *hitPtr;
    u32 hitFlags;
    u32 maskBits;

    start.x = pos->x;
    start.y = pos->y;
    end.x = pos->x;
    end.y = pos->y;
    for (i = 0; i < gCurLevel->roomCount; i++) {
        room = &gCurLevel->rooms[i];
        bounds = room->bounds;
        if ((room->flags & obj->mask) && pointInBoxXY(bounds, pos->x, pos->y)) {
            start.z = room->maxZ;
            end.z = room->minZ - 152.4;
            for (hitPtr = levelRaycast(&start, &end, &hitInfo, 0x200); hitPtr != NULL; hitPtr = levelRaycast(&start, &end, &hitInfo, 0x200)) {
                hitFlags = hitPtr->flags; maskBits = (u16)obj->mask;
                if ((hitFlags & maskBits) && hitPtr->roomId == room->id) {
                    return room;
                }
                start.z = hitInfo.z - 30.48;
            }
        }
    }
    return NULL;
}
