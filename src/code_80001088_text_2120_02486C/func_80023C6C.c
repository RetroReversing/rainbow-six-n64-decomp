#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

void func_8000F288(Vec3f *, Vec3f *, Vec3f *, f32);
void vec3SineLerp(Vec3f *, Vec3f *, Vec3f *, f32);
void buildEulerMatrix(void *, f32, f32, f32);
void setMatrixTranslation(void *, f32, f32, f32);
void rectCopy(Box *, Box *);
void boundsAddPoint(Box *, f32, f32, s32);
s32 func_80016F08(Box *, Box *);
s32 func_800170A8(void *, Box *, s32);
f32 func_80017FDC(void *, s32);
void updateLevelSlotMatrix();

extern s32 gCurOwnerId;
extern s32 gFrameCount;
extern s32 gCurObj;
extern View *gCurViewport;
extern s32 gSweepSeed;
extern Level *gCurLevel;
extern u16 D_8007E6A4;
extern s16 pathRoomIds[];

void func_80023C6C(Sector *arg0, Box *arg1, Box *arg2) {
    Box clipped;
    Vec3f tmp;
    s16 *objPtr;
    s16 *portalPtr;
    Portal *portal;
    Door *door;
    Obj *obj;
    s32 i;
    s32 found;
    s32 res;
    s32 c1;
    s32 c2;
    s16 nextRoom;
    s32 objId;
    s16 val;
    void *plane;
    u8 unused[0x40];

    pathRoomIds[(s16)D_8007E6A4++] = arg0->id;

    if (arg0->frame == gCurOwnerId) {
        boundsAddPoint(&arg0->box, arg2->minX, arg2->minY, arg2->minZ);
        boundsAddPoint(&arg0->box, arg2->maxX, arg2->maxY, arg2->maxZ);
    } else {
        arg0->frame = gCurOwnerId;
        arg0->stamp = gFrameCount;
        rectCopy(&arg0->box, arg2);

        objPtr = arg0->objects;
        while (*objPtr != -1) {
            val = *objPtr;
            if (val & 0x4000) {
                objId = objPtr[(gSweepSeed >> (((u16)val & 0xF00) >> 8)) & 7];
                objPtr += 7;
                updateLevelSlotMatrix(objId, &arg0->box);
            } else if (val & 0x8000) {
                obj = &gCurLevel->objs[val & 0xFF];
                if (obj->flags & 0x8000) {
                    updateLevelSlotMatrix(val + 1, &arg0->box);
                } else {
                    updateLevelSlotMatrix(val, &arg0->box);
                }
                objPtr++;
            } else {
                updateLevelSlotMatrix(val, &arg0->box);
            }
            objPtr++;
        }

        portalPtr = arg0->portals;
        while (*portalPtr != -1) {
            portal = &gCurLevel->portals[*portalPtr++];
            for (i = 0; i < 8; i++) {
                u8 d = portal->doors[i];
                if (d == 0xFF) {
                    break;
                }
                door = &gCurLevel->doors[d];
                obj = &gCurLevel->objs[door->objId];
                if (obj->frame != gCurOwnerId) {
                    func_8000F288(&tmp, &door->min1, &door->min0, portal->openAmt);
                    buildEulerMatrix(obj->bbox, tmp.x, tmp.y, tmp.z);
                    vec3SineLerp(&tmp, &door->max1, &door->max0, portal->openAmt);
                    setMatrixTranslation(obj->bbox, tmp.x + obj->pos.x, tmp.y + obj->pos.y, tmp.z + obj->pos.z);
                    updateLevelSlotMatrix(door->objId, &arg0->box);
                }
            }
        }
    }

    portalPtr = arg0->portals;
    while (*portalPtr != -1) {
        portal = &gCurLevel->portals[*portalPtr];
        res = 0;
        portalPtr++;
        if (portal->flags & 0x20) {
            if (arg0->id == portal->roomA) {
                nextRoom = portal->roomB;
            } else {
                nextRoom = portal->roomC;
            }
            found = 0;
            for (i = 0; i < (s16)D_8007E6A4; i++) {
                if (pathRoomIds[i] == nextRoom) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                continue;
            }
            rectCopy(&clipped, arg2);
        } else {
            if (arg0->id == portal->roomA) {
                nextRoom = portal->roomB;
                plane = portal->plane0;
            } else {
                nextRoom = portal->roomC;
                plane = portal->plane1;
            }
            found = 0;
            for (i = 0; i < (s16)D_8007E6A4; i++) {
                if (pathRoomIds[i] == nextRoom) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                continue;
            }
            if (portal->openAmt != 0.0) {
                gCurLevel->sectors[nextRoom].stamp = gFrameCount;
            }
            if (func_80017FDC(plane, gCurObj) > 0.0) {
                continue;
            }
            res = func_800170A8(portal->poly, &clipped, gCurViewport->fA0);
            if (!func_80016F08(&clipped, arg2)) {
                continue;
            }
            if (clipped.minX < arg2->minX) {
                clipped.minX = arg2->minX;
            }
            if (clipped.maxX > arg2->maxX) {
                clipped.maxX = arg2->maxX;
            }
            if (clipped.minY < arg2->minY) {
                clipped.minY = arg2->minY;
            }
            if (clipped.maxY > arg2->maxY) {
                clipped.maxY = arg2->maxY;
            }
        }
        if (!(portal->flags & 0x400) && (portal->doors[0] == 0xFF || (portal->flags & 0xC) || portal->openAmt != 0.0)) {
            c1 = (portal->flags & 0x100);
            c1 = (c1 == 0);
            c2 = -(res < 3);
            if (c1 & c2) {
                func_80023C6C(&gCurLevel->sectors[nextRoom], arg2, &clipped);
            } else {
                func_80023C6C(&gCurLevel->sectors[nextRoom], arg2, arg2);
            }
        }
    }

    D_8007E6A4--;
}


