#include "common_local_source_940597839047.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

typedef struct {
    u8 pad0[2];
    s16 id;
    s16 *data;
} Entry;

typedef struct {
    u8 pad0[0x18];
    s32 numGroups;
    u8 pad1C[0x34];
    s32 numEntries;
    Entry *entries;
} Level;

typedef struct {
    u8 pad0[0x24];
    s32 f24;
    s32 id;
    u8 pad2C[8];
    f32 minX;
    f32 minY;
    s32 f3C;
    f32 maxX;
    f32 maxY;
    s32 f48;
} Obj;

void hudBuildFloorGeometry(s32);
extern Level *gCurLevel;

/* Recomputes an object's bounding box (minX/minY/maxX/maxY) for the given level id, widening it over every segment in that level's entry. */ void updateObjBounds(Obj *obj, s32 levelId) {
    s32 i;
    s32 j;
    s32 segCount;
    s16 *seg;
    s16 *entryData;

    if (obj->id != levelId) {
        obj->id = levelId;
        hudBuildFloorGeometry(obj->f24);
        obj->f3C = 0;
        obj->f48 = 0;
        obj->minX = 4294967296.0f;
        obj->minY = 4294967296.0f;
        obj->maxX = 1.0f;
        obj->maxY = 1.0f;

        for (i = 0; i < gCurLevel->numEntries; i++) {
            if (gCurLevel->entries[i].id == levelId) {
                break;
            }
        }

        entryData = gCurLevel->entries[i].data;
        segCount = *entryData++;
        seg = entryData;
        for (j = 0; j < segCount; j++, seg += 4) {
            obj->minX = MIN(obj->minX, MIN(seg[0], seg[2]));
            obj->minY = MIN(obj->minY, MIN(seg[1], seg[3]));
            obj->maxX = MAX(obj->maxX, MAX(seg[0], seg[2]));
            obj->maxY = MAX(obj->maxY, MAX(seg[1], seg[3]));
        }

        for (i = 0; i < gCurLevel->numGroups; i++) {
            segCount = *seg++;
            for (j = 0; j < segCount; j++, seg += 4) {
                obj->minX = MIN(obj->minX, MIN(seg[0], seg[2]));
                obj->minY = MIN(obj->minY, MIN(seg[1], seg[3]));
                obj->maxX = MAX(obj->maxX, MAX(seg[0], seg[2]));
                obj->maxY = MAX(obj->maxY, MAX(seg[1], seg[3]));
            }
        }
    }
}
