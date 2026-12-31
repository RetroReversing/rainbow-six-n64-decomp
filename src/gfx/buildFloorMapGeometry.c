#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx16;

typedef struct {
    s32 flags;    /* 0x00 */
    s32 mask;     /* 0x04 */
    u8 pad8[0xC];
    f32 minX;     /* 0x14 */
    f32 minY;     /* 0x18 */
    f32 unk1C;    /* 0x1C */
    f32 maxX;     /* 0x20 */
    f32 maxY;     /* 0x24 */
    f32 unk28;    /* 0x28 */
} Room; /* 0x2C */

typedef struct {
    s16 unk0;
    s16 id;
    s16 *data;
} Floor; /* 0x08 */

typedef struct {
    s32 flags;    /* 0x00 */
    s32 floorId;  /* 0x04 */
    u8 pad8[0x34];
    f32 x1;       /* 0x3C */
    f32 y1;       /* 0x40 */
    f32 z1;       /* 0x44 */
    f32 x2;       /* 0x48 */
    f32 y2;       /* 0x4C */
    u8 pad50[0x28];
} Door; /* 0x78 */

typedef struct {
    u8 pad0[0x18];
    s32 numInnerWalls; /* 0x18 */
    u8 pad1C[0x4];
    s32 numDoors;      /* 0x20 */
    Door *doors;       /* 0x24 */
    u8 pad28[0x10];
    s32 numRooms;      /* 0x38 */
    Room *rooms;       /* 0x3C */
    u8 pad40[0x10];
    s32 numFloors;     /* 0x50 */
    Floor *floors;     /* 0x54 */
} Level;

typedef struct {
    s32 floorId;  /* 0x00 */
    u8 pad4[0x44];
    f32 w0;       /* 0x48 */
    f32 w1;       /* 0x4C */
    f32 w2;       /* 0x50 */
    f32 w3;       /* 0x54 */
    u8 pad58[0x1C];
    Vtx16 *vtx;   /* 0x74 */
    s32 end1;     /* 0x78 */
    s32 end0;     /* 0x7C */
    s32 end2;     /* 0x80 */
    s32 end3;     /* 0x84 */
    s32 end4;     /* 0x88 */
    s32 end5;     /* 0x8C */
    s32 count;    /* 0x90 */
} MapObj;

extern Level *gCurLevel;
extern s32 D_800B4EA0;

void vec3fNormalize(Vec3f *);

/* Builds the map overlay vertex list for one floor: room outlines (flag 0x200, then 0x100), the floor outline, inner walls and doors. Each stage records the vertex count in end0..end5 so the caller can draw them separately. */
void buildFloorMapGeometry(MapObj *mapObj, s32 wantedFloor) {
    s32 sp10[2];
    Vec3f n;
    Vec3f pts[4][2];
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    s16 *p;
    s16 *q;
    Vtx16 *vtx;
    Door *d;

    if (mapObj->floorId == wantedFloor) {
        return;
    }
    mapObj->floorId = wantedFloor;
    mapObj->count = 0;
    vtx = mapObj->vtx;

    for (i = 0; i < gCurLevel->numRooms; i++) {
        if ((gCurLevel->rooms[i].mask & wantedFloor) && (gCurLevel->rooms[i].flags & 0x200)) {
            pts[0][0].x = gCurLevel->rooms[i].minX;
            pts[0][0].y = gCurLevel->rooms[i].minY;
            pts[0][1].x = pts[0][0].x + mapObj->w0;
            pts[0][1].y = pts[0][0].y + mapObj->w0;
            pts[1][0].x = gCurLevel->rooms[i].maxX;
            pts[1][0].y = gCurLevel->rooms[i].minY;
            pts[1][1].x = pts[1][0].x - mapObj->w0;
            pts[1][1].y = pts[1][0].y + mapObj->w0;
            pts[2][0].x = gCurLevel->rooms[i].maxX;
            pts[2][0].y = gCurLevel->rooms[i].maxY;
            pts[2][1].x = pts[2][0].x - mapObj->w0;
            pts[2][1].y = pts[2][0].y - mapObj->w0;
            pts[3][0].x = gCurLevel->rooms[i].minX;
            pts[3][0].y = gCurLevel->rooms[i].maxY;
            pts[3][1].x = pts[3][0].x + mapObj->w0;
            pts[3][1].y = pts[3][0].y - mapObj->w0;
            for (k = 0; k < 4; k++) {
                s32 next = (k + 1) % 4;
                vtx[mapObj->count].x = (s16)pts[k][0].x;
                vtx[mapObj->count].y = (s16)pts[k][0].y;
                mapObj->count++;
                vtx[mapObj->count].x = (s16)pts[k][1].x;
                vtx[mapObj->count].y = (s16)pts[k][1].y;
                mapObj->count++;
                if (D_800B4EA0 >= 3) {
                    vtx[mapObj->count].x = (s16)pts[next][1].x;
                    vtx[mapObj->count].y = (s16)pts[next][1].y;
                    mapObj->count++;
                }
                if (D_800B4EA0 >= 4) {
                    vtx[mapObj->count].x = (s16)pts[next][0].x;
                    vtx[mapObj->count].y = (s16)pts[next][0].y;
                    mapObj->count++;
                }
            }
            break;
        }
    }
    mapObj->end0 = mapObj->count;

    for (i = 0; i < gCurLevel->numRooms; i++) {
        if ((gCurLevel->rooms[i].mask & wantedFloor) && (gCurLevel->rooms[i].flags & 0x100)) {
            pts[0][0].x = gCurLevel->rooms[i].minX;
            pts[0][0].y = gCurLevel->rooms[i].minY;
            pts[0][1].x = pts[0][0].x + mapObj->w0;
            pts[0][1].y = pts[0][0].y + mapObj->w0;
            pts[1][0].x = gCurLevel->rooms[i].maxX;
            pts[1][0].y = gCurLevel->rooms[i].minY;
            pts[1][1].x = pts[1][0].x - mapObj->w0;
            pts[1][1].y = pts[1][0].y + mapObj->w0;
            pts[2][0].x = gCurLevel->rooms[i].maxX;
            pts[2][0].y = gCurLevel->rooms[i].maxY;
            pts[2][1].x = pts[2][0].x - mapObj->w0;
            pts[2][1].y = pts[2][0].y - mapObj->w0;
            pts[3][0].x = gCurLevel->rooms[i].minX;
            pts[3][0].y = gCurLevel->rooms[i].maxY;
            pts[3][1].x = pts[3][0].x + mapObj->w0;
            pts[3][1].y = pts[3][0].y - mapObj->w0;
            for (k = 0; k < 4; k++) {
                s32 next = (k + 1) % 4;
                vtx[mapObj->count].x = (s16)pts[k][0].x;
                vtx[mapObj->count].y = (s16)pts[k][0].y;
                mapObj->count++;
                vtx[mapObj->count].x = (s16)pts[k][1].x;
                vtx[mapObj->count].y = (s16)pts[k][1].y;
                mapObj->count++;
                if (D_800B4EA0 >= 3) {
                    vtx[mapObj->count].x = (s16)pts[next][1].x;
                    vtx[mapObj->count].y = (s16)pts[next][1].y;
                    mapObj->count++;
                }
                if (D_800B4EA0 >= 4) {
                    vtx[mapObj->count].x = (s16)pts[next][0].x;
                    vtx[mapObj->count].y = (s16)pts[next][0].y;
                    mapObj->count++;
                }
            }
            break;
        }
    }
    mapObj->end1 = mapObj->count;

    for (i = 0; i < gCurLevel->numFloors; i++) {
        if (gCurLevel->floors[i].id == wantedFloor) {
            break;
        }
    }
    q = gCurLevel->floors[i].data;
    count = *q++;
    p = q;
    for (j = 0; j < count; j++, p += 4) {
        n.x = (f32)(p[3] - p[1]);
        n.y = (f32)(p[0] - p[2]);
        n.z = 0.0f;
        vec3fNormalize(&n);
        vtx[mapObj->count].x = (s16)(p[0] + n.x * mapObj->w1);
        vtx[mapObj->count].y = (s16)(p[1] + n.y * mapObj->w1);
        mapObj->count++;
        vtx[mapObj->count].x = (s16)(p[0] + (-n.x) * mapObj->w1);
        vtx[mapObj->count].y = (s16)(p[1] + (-n.y) * mapObj->w1);
        mapObj->count++;
        if (D_800B4EA0 >= 3) {
            vtx[mapObj->count].x = (s16)(p[2] + (-n.x) * mapObj->w1);
            vtx[mapObj->count].y = (s16)(p[3] + (-n.y) * mapObj->w1);
            mapObj->count++;
        }
        if (D_800B4EA0 >= 4) {
            vtx[mapObj->count].x = (s16)(p[2] + n.x * mapObj->w1);
            vtx[mapObj->count].y = (s16)(p[3] + n.y * mapObj->w1);
            mapObj->count++;
        }
        if (mapObj->count == D_800B4EA0 * 0x600) {
            s32 c = mapObj->count;
            mapObj->end5 = c;
            mapObj->end4 = c;
            mapObj->end3 = c;
            mapObj->end2 = c;
            return;
        }
    }
    mapObj->end2 = mapObj->count;

    for (i = 0; i < gCurLevel->numInnerWalls; i++) {
        count = *p++;
        for (j = 0; j < count; j++, p += 4) {
            n.x = (f32)(p[3] - p[1]);
            n.y = (f32)(p[0] - p[2]);
            n.z = 0.0f;
            vec3fNormalize(&n);
            vtx[mapObj->count].x = (s16)(p[0] + n.x * mapObj->w2);
            vtx[mapObj->count].y = (s16)(p[1] + n.y * mapObj->w2);
            mapObj->count++;
            vtx[mapObj->count].x = (s16)(p[0] + (-n.x) * mapObj->w2);
            vtx[mapObj->count].y = (s16)(p[1] + (-n.y) * mapObj->w2);
            mapObj->count++;
            if (D_800B4EA0 >= 3) {
                vtx[mapObj->count].x = (s16)(p[2] + (-n.x) * mapObj->w2);
                vtx[mapObj->count].y = (s16)(p[3] + (-n.y) * mapObj->w2);
                mapObj->count++;
            }
            if (D_800B4EA0 >= 4) {
                vtx[mapObj->count].x = (s16)(p[2] + n.x * mapObj->w2);
                vtx[mapObj->count].y = (s16)(p[3] + n.y * mapObj->w2);
                mapObj->count++;
            }
            if (mapObj->count == D_800B4EA0 * 0x600) {
                s32 c = mapObj->count;
                mapObj->end5 = c;
                mapObj->end4 = c;
                mapObj->end3 = c;
                return;
            }
        }
    }
    mapObj->end3 = mapObj->count;

    d = gCurLevel->doors;
    for (i = 0; i < gCurLevel->numDoors; i++, d++) {
        if (d->flags & 1) {
            if (!(d->flags & 0x200) && d->floorId == wantedFloor) {
            n.x = d->y2 - d->y1;
            n.y = -(d->x2 - d->x1);
            n.z = 0.0f;
            vec3fNormalize(&n);
            vtx[mapObj->count].x = (s16)(d->x1 + n.x * mapObj->w3);
            vtx[mapObj->count].y = (s16)(d->y1 + n.y * mapObj->w3);
            mapObj->count++;
            vtx[mapObj->count].x = (s16)(d->x1 + (-n.x) * mapObj->w3);
            vtx[mapObj->count].y = (s16)(d->y1 + (-n.y) * mapObj->w3);
            mapObj->count++;
            if (D_800B4EA0 >= 3) {
                vtx[mapObj->count].x = (s16)(d->x2 + (-n.x) * mapObj->w3);
                vtx[mapObj->count].y = (s16)(d->y2 + (-n.y) * mapObj->w3);
                mapObj->count++;
            }
            if (D_800B4EA0 >= 4) {
                vtx[mapObj->count].x = (s16)(d->x2 + n.x * mapObj->w3);
                vtx[mapObj->count].y = (s16)(d->y2 + n.y * mapObj->w3);
                mapObj->count++;
            }
            if (mapObj->count == D_800B4EA0 * 0x600) {
                s32 c = mapObj->count;
                mapObj->end5 = c;
                mapObj->end4 = c;
                return;
            }
            }
        }
    }
    mapObj->end4 = mapObj->count;

    d = gCurLevel->doors;
    for (i = 0; i < gCurLevel->numDoors; i++, d++) {
        if (d->flags & 1) {
            if ((d->flags & 0x200) && d->floorId == wantedFloor) {
            n.x = d->y2 - d->y1;
            n.y = -(d->x2 - d->x1);
            n.z = 0.0f;
            vec3fNormalize(&n);
            vtx[mapObj->count].x = (s16)(d->x1 + n.x * mapObj->w3);
            vtx[mapObj->count].y = (s16)(d->y1 + n.y * mapObj->w3);
            mapObj->count++;
            vtx[mapObj->count].x = (s16)(d->x1 + (-n.x) * mapObj->w3);
            vtx[mapObj->count].y = (s16)(d->y1 + (-n.y) * mapObj->w3);
            mapObj->count++;
            if (D_800B4EA0 >= 3) {
                vtx[mapObj->count].x = (s16)(d->x2 + (-n.x) * mapObj->w3);
                vtx[mapObj->count].y = (s16)(d->y2 + (-n.y) * mapObj->w3);
                mapObj->count++;
            }
            if (D_800B4EA0 >= 4) {
                vtx[mapObj->count].x = (s16)(d->x2 + n.x * mapObj->w3);
                vtx[mapObj->count].y = (s16)(d->y2 + n.y * mapObj->w3);
                mapObj->count++;
            }
            if (mapObj->count == D_800B4EA0 * 0x600) {
                mapObj->end5 = mapObj->count;
                return;
            }
            }
        }
    }
    mapObj->end5 = mapObj->count;
}

