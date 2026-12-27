#include "common_local_source_940597839229.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0xA];
    s16 flags;
} SubData;

typedef struct {
    u8 pad0[0x114];
    SubData *sub;
} Owner;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x150];
    Vec3f a;
    Vec3f b;
    u8 pad174[0xC];
    Vec3f c;
    u8 pad18C[0x18];
    Owner *owner;
} Actor;

typedef struct {
    u8 pad0[0x2];
    u16 mask;
    u8 pad4[0x4];
} FlagEntry;

typedef struct {
    u8 pad0[0x50];
    s32 count;
    FlagEntry *entries;
} FlagTable;

typedef struct {
    u8 pad0[0x94];
} MapObj;

extern void Vec3f_Add(Vec3f *dst, Vec3f *a, Vec3f *b);
extern f32 angleFromToXY(Vec3f *from, Vec3f *to);
extern s32 mapObjGetFloorId(MapObj *e);
extern void hudBuildFloorGeometry(MapObj *e, s32 floorId);
extern void mapObjSetPos(MapObj *e, s32 x, s32 y);
extern void mapObjSetAngle(MapObj *e, f32 ang);

extern FlagTable *gCurLevel;
extern s32 gHudCurFloor;
extern MapObj gHudMapObjs[];
extern Actor *gDebugObj[];

/* Moves one HUD map marker to its object's position and heading, and rebuilds
 * the floor geometry when the object's floor changes. */
void hudUpdateMapObj(s32 slot) {
    Vec3f from;
    Vec3f to;
    f32 heading;
    Owner *owner;
    s16 flags;
    s32 i;
    s32 floorId;

    Vec3f_Add(&to, &gDebugObj[slot]->a, &gDebugObj[slot]->b);
    Vec3f_Add(&from, (Vec3f *)gDebugObj[slot], &gDebugObj[slot]->c);
    heading = angleFromToXY(&from, &to);
    owner = gDebugObj[slot]->owner;
    if (owner->sub != NULL) {
        flags = owner->sub->flags;
        if (flags != gHudCurFloor && flags != mapObjGetFloorId(&gHudMapObjs[slot])) {
            floorId = 0;
            for (i = 0; i < gCurLevel->count; i++) {
                if ((u16)owner->sub->flags & gCurLevel->entries[i].mask) {
                    floorId = (s16)(gCurLevel->entries[i].mask);
                    break;
                }
            }
            if (floorId != 0) {
                hudBuildFloorGeometry(&gHudMapObjs[slot], floorId);
                gHudCurFloor = floorId;
            }
        }
    }
    mapObjSetPos(&gHudMapObjs[slot], gDebugObj[slot]->x, gDebugObj[slot]->y);
    mapObjSetAngle(&gHudMapObjs[slot], heading);
}
