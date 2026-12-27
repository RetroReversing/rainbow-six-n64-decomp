#include "common_local_source_940597838582.h"

typedef struct {
    u16 pad0;
    u16 flags;
    u32 pad4;
} Entry;

typedef struct {
    u8 pad0[0x50];
    s32 count;
    Entry *entries;
} Table;

typedef struct {
    u8 pad0[0xA];
    u16 mask;
} Info;

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0xF8];
    Info *f114;
} Obj;

s32 findRoomAtPoint(s32, Entry *);
void buildPathAroundObstacles(Obj *, Obj *, s32, s32, s32, Entry *);

extern Table *gCurLevel;

/* Finds the first level entry whose flags match the object's obstacle mask and builds a path around it if a room is found */ s32 tryBuildObstacleRoute(Obj *obj, s32 target) {
    Info *info = obj->f114;
    Entry *found = NULL;
    s32 i;
    s32 res;

    if (info == NULL) {
        return 0;
    }
    for (i = 0; i < gCurLevel->count; i++) {
        if (info->mask & gCurLevel->entries[i].flags) {
            found = &gCurLevel->entries[i];
            break;
        }
    }
    if (found != NULL) {
        s32 s2 = obj->f18;
        res = findRoomAtPoint(target, found);
        if (res != 0) {
            buildPathAroundObstacles(obj, obj, target, s2, res, found);
            return 1;
        }
    }
    return 0;
}
