#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 id;
    u8 pad4[0xC];
} Mission;

typedef struct {
    s32 flags;
    s32 roomId;
    u8 pad8[0xC];
    Vec3f min;
    Vec3f max;
} Obj;

typedef struct {
    u8 pad0[2];
    s16 id;
    u8 pad4[4];
} Room;

typedef struct {
    u8 pad0[0x38];
    s32 nObj;
    Obj *objs;
    u8 pad40[0x10];
    s32 nRoom;
    Room *rooms;
} Level;

typedef struct {
    u8 pad0[0x28];
    void *p28;
} Sub;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} Info;

typedef struct {
    u8 pad0[0x1C];
    s32 f1C;
    u8 pad20[0x28];
    Sub *sub;
    u8 pad4C[0xC];
    void *p58;
    Info *p5C;
    u8 pad60[8];
} Group;

extern void fillTeamSlots(void);
extern void initLevelData(s32);
extern void releaseCurLevel(void);
extern s16 *findRoomAtPoint(Vec3f *, Room *);
extern void initListNode(Group *, void *, f32, f32, f32);

extern Vec3f D_8008EE80;
extern Mission missionTable[];
extern Level *gCurLevel;
extern Vec3f hudMapOffsets[];
extern Group hudMaps[4];
extern s16 missionIndex;

/* Places the four HUD map panels on the level. Does nothing while any panel is already busy. Loads the level if needed, finds the tracked object (flag 0x100) and its room, then sets each panel's info and its centre, offset by hudMapOffsets. */
void updateHudMaps(void) {
    Vec3f pos;
    Obj *obj;
    Room *room;
    s16 *hit;
    u8 loaded;
    s32 i;
    Info *info;

    obj = NULL;
    pos = D_8008EE80;
    room = NULL;
    loaded = 0;
    fillTeamSlots();
    for (i = 0; i < 4; i++) {
        if (hudMaps[i].f1C != 0) {
            return;
        }
    }
    if (gCurLevel == NULL) {
        loaded = 1;
        initLevelData(missionTable[missionIndex].id);
    }
    for (i = 0; i < gCurLevel->nObj; i++) {
        if (gCurLevel->objs[i].flags & 0x100) {
            obj = &gCurLevel->objs[i];
            pos.x = obj->min.x + (obj->max.x - obj->min.x) / 2.0f;
            pos.y = obj->min.y + (obj->max.y - obj->min.y) / 2.0f;
            pos.z = obj->min.z + (obj->max.z - obj->min.z) / 2.0f;
            break;
        }
    }
    for (i = 0; i < gCurLevel->nRoom; i++) {
        if (gCurLevel->rooms[i].id == obj->roomId) {
            room = &gCurLevel->rooms[i];
            hit = findRoomAtPoint(&pos, room);
            break;
        }
    }
    if (loaded) {
        releaseCurLevel();
    }
    for (i = 0; i < 4; i++) {
        Group *g = &hudMaps[i];
        void *p = hudMaps[i].p58;
        f32 x, y, z;
        info = hudMaps[i].p5C;
        x = pos.x + hudMapOffsets[i].x;
        y = pos.y + hudMapOffsets[i].y;
        z = pos.z + hudMapOffsets[i].z;
        info->f0 = *hit;
        info->f4 = room->id;
        info->f8 = 2;
        initListNode(g, p, x, y, z);
        g->sub->p28 = info;
    }
}
