#include "common_local_source_940597838403.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 minX;
    f32 minY;
    s32 minZ;
    f32 maxX;
    f32 maxY;
    s32 maxZ;
} Box;

typedef struct {
    s32 frame;
    s32 flags;
    u8 pad08[0x50];
    Vec3f pos;
    u8 pad64[4];
    u8 bbox[0x40];
} Obj;

typedef struct {
    s16 id;
    u8 pad02[0xA];
    s16 *portals;
    s16 *objects;
    s32 frame;
    s32 stamp;
    u8 pad1C[0x18];
    Box box;
    u8 pad4C[0x14];
} Sector;

typedef struct {
    s32 objId;
    Vec3f min0;
    Vec3f max0;
    Vec3f min1;
    Vec3f max1;
} Door;

typedef struct {
    s32 flags;
    u8 pad04[4];
    f32 plane0[4];
    s16 roomA;
    s16 roomB;
    f32 plane1[4];
    s16 pad2C;
    s16 roomC;
    u8 pad30[0xC];
    u8 poly[0x18];
    f32 openAmt;
    u8 pad58[0x18];
    u8 doors[8];
} Portal;

typedef struct {
    u8 pad00[0x14];
    Obj *objs;
    s32 pad18;
    Sector *sectors;
    u8 pad20[4];
    Portal *portals;
    u8 pad28[0x30];
    Door *doors;
} Level;

typedef struct {
    u8 pad00[0xA0];
    s32 fA0;
} View;

void vec3Lerp(Vec3f *, Vec3f *, Vec3f *, f32);
void vec3SineLerp(Vec3f *, Vec3f *, Vec3f *, f32);
void buildEulerMatrix(void *, f32, f32, f32);
void setMatrixTranslation(void *, f32, f32, f32);
void rectCopy(Box *, Box *);
void boundsAddPoint(Box *, f32, f32, s32);
s32 aabbOverlapXY(Box *, Box *);
s32 projectBoxToScreen(void *, Box *, s32);
f32 planeSignedDistance(void *, s32);
void updateLevelSlotMatrix();

extern s32 gCurOwnerId;
extern s32 gFrameCount;
extern s32 gCurObj;
extern View *gCurViewport;
extern s32 gSwaySeed;
extern Level *gCurLevel;
extern u16 gPathRoomCount;
extern s16 pathRoomIds[];

/* Visits a sector: updates its bounds and door matrices, then recurses through each portal into the neighbouring room, clipping to the visible area. */ void traverseSectorPortals(Sector *sector, Box *unusedBox, Box *clip) {
    Box clippedBox;
    Vec3f tmpPos;
    s16 *objEntry;
    s16 *portalEntry;
    Portal *portal;
    Door *door;
    Obj *obj;
    s32 i;
    s32 alreadyVisited;
    s32 projResult;
    s32 isNotFlag100;
    s32 resLowMask;
    s16 nextRoom;
    s32 objId;
    s16 objValue;
    void *planeData;
    u8 unused[0x40];

    pathRoomIds[(s16)gPathRoomCount++] = sector->id;

    if (sector->frame == gCurOwnerId) {
        boundsAddPoint(&sector->box, clip->minX, clip->minY, clip->minZ);
        boundsAddPoint(&sector->box, clip->maxX, clip->maxY, clip->maxZ);
    } else {
        sector->frame = gCurOwnerId;
        sector->stamp = gFrameCount;
        rectCopy(&sector->box, clip);

        objEntry = sector->objects;
        while (*objEntry != -1) {
            objValue = *objEntry;
            if (objValue & 0x4000) {
                objId = objEntry[(gSwaySeed >> (((u16)objValue & 0xF00) >> 8)) & 7];
                objEntry += 7;
                updateLevelSlotMatrix(objId, &sector->box);
            } else if (objValue & 0x8000) {
                obj = &gCurLevel->objs[objValue & 0xFF];
                if (obj->flags & 0x8000) {
                    updateLevelSlotMatrix(objValue + 1, &sector->box);
                } else {
                    updateLevelSlotMatrix(objValue, &sector->box);
                }
                objEntry++;
            } else {
                updateLevelSlotMatrix(objValue, &sector->box);
            }
            objEntry++;
        }

        portalEntry = sector->portals;
        while (*portalEntry != -1) {
            portal = &gCurLevel->portals[*portalEntry++];
            for (i = 0; i < 8; i++) {
                u8 doorId = portal->doors[i];
                if (doorId == 0xFF) {
                    break;
                }
                door = &gCurLevel->doors[doorId];
                obj = &gCurLevel->objs[door->objId];
                if (obj->frame != gCurOwnerId) {
                    vec3Lerp(&tmpPos, &door->min1, &door->min0, portal->openAmt);
                    buildEulerMatrix(obj->bbox, tmpPos.x, tmpPos.y, tmpPos.z);
                    vec3SineLerp(&tmpPos, &door->max1, &door->max0, portal->openAmt);
                    setMatrixTranslation(obj->bbox, tmpPos.x + obj->pos.x, tmpPos.y + obj->pos.y, tmpPos.z + obj->pos.z);
                    updateLevelSlotMatrix(door->objId, &sector->box);
                }
            }
        }
    }

    portalEntry = sector->portals;
    while (*portalEntry != -1) {
        portal = &gCurLevel->portals[*portalEntry];
        projResult = 0;
        portalEntry++;
        if (portal->flags & 0x20) {
            if (sector->id == portal->roomA) {
                nextRoom = portal->roomB;
            } else {
                nextRoom = portal->roomC;
            }
            alreadyVisited = 0;
            for (i = 0; i < (s16)gPathRoomCount; i++) {
                if (pathRoomIds[i] == nextRoom) {
                    alreadyVisited = 1;
                    break;
                }
            }
            if (alreadyVisited) {
                continue;
            }
            rectCopy(&clippedBox, clip);
        } else {
            if (sector->id == portal->roomA) {
                nextRoom = portal->roomB;
                planeData = portal->plane0;
            } else {
                nextRoom = portal->roomC;
                planeData = portal->plane1;
            }
            alreadyVisited = 0;
            for (i = 0; i < (s16)gPathRoomCount; i++) {
                if (pathRoomIds[i] == nextRoom) {
                    alreadyVisited = 1;
                    break;
                }
            }
            if (alreadyVisited) {
                continue;
            }
            if (portal->openAmt != 0.0) {
                gCurLevel->sectors[nextRoom].stamp = gFrameCount;
            }
            if (planeSignedDistance(planeData, gCurObj) > 0.0) {
                continue;
            }
            projResult = projectBoxToScreen(portal->poly, &clippedBox, gCurViewport->fA0);
            if (!aabbOverlapXY(&clippedBox, clip)) {
                continue;
            }
            if (clippedBox.minX < clip->minX) {
                clippedBox.minX = clip->minX;
            }
            if (clippedBox.maxX > clip->maxX) {
                clippedBox.maxX = clip->maxX;
            }
            if (clippedBox.minY < clip->minY) {
                clippedBox.minY = clip->minY;
            }
            if (clippedBox.maxY > clip->maxY) {
                clippedBox.maxY = clip->maxY;
            }
        }
        if (!(portal->flags & 0x400) && (portal->doors[0] == 0xFF || (portal->flags & 0xC) || portal->openAmt != 0.0)) {
            isNotFlag100 = (portal->flags & 0x100);
            isNotFlag100 = (isNotFlag100 == 0);
            resLowMask = -(projResult < 3);
            if (isNotFlag100 & resLowMask) {
                traverseSectorPortals(&gCurLevel->sectors[nextRoom], clip, &clippedBox);
            } else {
                traverseSectorPortals(&gCurLevel->sectors[nextRoom], clip, clip);
            }
        }
    }

    gPathRoomCount--;
}
