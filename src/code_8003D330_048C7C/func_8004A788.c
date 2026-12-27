#include "common_local_source_940597839077.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct RoomLink {
    struct RoomLink *next;
    s16 id;
} RoomLink;

typedef struct {
    s16 id;
    u8 pad2[2];
    s32 flags;
    u8 pad8[0x58];
} Room;

typedef struct {
    u8 pad0[2];
    s16 mask;
    u8 pad4[4];
} LevelObj;

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;        /* 0x1C */
    u8 pad20[0x30];
    s32 objCount;       /* 0x50 */
    LevelObj *objs;     /* 0x54 */
} Level;

typedef struct {
    s32 roomId;
    s32 mask;
} NodeRoom;

typedef struct {
    Vec3f pos;          /* 0x00 */
    u8 pad0C[8];
    s32 f14;            /* 0x14 */
    u8 pad18[0x10];
    NodeRoom *roomInfo; /* 0x28 */
} PathNode;

typedef struct {
    u8 pad0[4];
    void *f4;           /* 0x04 */
    u8 pad8[0x10];
    s32 count;          /* 0x18 */
    u8 pad1C[0x2C];
    PathNode *f48;      /* 0x48 */
    u8 pad4C[8];
    PathNode *tail;     /* 0x54 */
} PathQueue;

typedef struct {
    u8 pad0[0x28];
    s32 mask;           /* 0x28 */
} AgentInfo;

typedef struct {
    u8 pad0[0x24];
    PathQueue *queue;   /* 0x24 */
    AgentInfo *info;    /* 0x28 */
} Agent;

s32 func_8000CC60(s32);
s32 func_8001BF18(void **, void *);
Room *func_80024528(Vec3f *, LevelObj *);
void func_80025088(void *, Room *, Vec3f *, Vec3f *, f32);
void func_8004A478(Agent *, PathQueue *, LevelObj *, Room *);
void func_8005881C(PathQueue *, Vec3f *, s16, s16, s32, s32);
void func_80058958(PathQueue *, void **, s16, s16, s32, s32);
void func_80058A4C(PathQueue *);
void func_80058AC0(PathQueue *, Vec3f *, s16, s16);
u8 func_80060170(Vec3f *, Vec3f *, Room *, LevelObj *);
s32 func_800603B0(void **, Vec3f *, Vec3f *, Room *, LevelObj *, s32);
s32 func_800607D8(void **, void **, Room *, Room *, Vec3f *, Vec3f *, LevelObj *);

extern Level *D_8007E6A0;

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_8004A788(Agent *arg0, f32 arg1, f32 arg2, f32 arg3) {
    Vec3f start;
    Vec3f end;
    void *path;
    PathQueue *queue;
    PathNode *savedNode;
    LevelObj *obj;
    NodeRoom *roomInfo;
    Room *startRoom;
    Room *endRoom;
    void *portal;
    Room *room;
    f32 dx;
    f32 dy;
    s32 i;
    s32 n;

    queue = (PathQueue *)arg0->queue->f4;
    savedNode = queue->tail;
    obj = NULL;
    roomInfo = savedNode->roomInfo;
    if ((roomInfo->mask & arg0->info->mask) == 0) {
        func_8000CC60(0x85);
        return;
    }

    start.x = savedNode->pos.x;
    start.y = queue->tail->pos.y;
    start.z = queue->tail->pos.z;
    end.x = arg1;
    end.y = arg2;
    end.z = arg3;

    for (i = 0; i < D_8007E6A0->objCount; i++) {
        if (D_8007E6A0->objs[i].mask == arg0->info->mask) {
            obj = &D_8007E6A0->objs[i];
            break;
        }
    }

    startRoom = &D_8007E6A0->rooms[roomInfo->roomId];
    endRoom = func_80024528(&end, obj);
    if (endRoom == NULL) {
        func_8000CC60(0x85);
        return;
    }

    if (endRoom == startRoom) {
        dx = ABS(start.x - end.x);
        dy = ABS(start.y - end.y);
        if (dx < 60.96 && dy < 60.96) {
            if (queue->f48 != queue->tail && func_80060170(&start, &end, endRoom, obj)) {
                func_80058AC0(arg0->queue, &end, endRoom->id, obj->mask);
            }
            return;
        }
    } else {
        void *portalList = NULL;
        void *roomList = NULL;
        if (!func_800607D8(&portalList, &roomList, endRoom, startRoom, &end, &start, obj)) {
            func_8000CC60(0x81);
            return;
        }
        while (portalList != NULL) {
            portal = *(void **)portalList;
            room = *(Room **)roomList;
            func_8001BF18(&portalList, portal);
            func_8001BF18(&roomList, *(void **)roomList);
            if (portal != NULL) {
                Vec3f midA;
                Vec3f midB;
                func_80025088(portal, room, &midA, &midB, 76.2f);
                path = NULL;
                n = func_800603B0(&path, &start, &midA, room, obj, 0);
                if (n == 0 || (arg0->queue->count + n) >= 0x81) {
                    while (path != NULL) {
                        func_8001BF18(&path, *(void **)path);
                    }
                    while (savedNode != queue->tail) {
                        func_80058A4C(arg0->queue);
                    }
                    func_8000CC60(0x81);
                    return;
                }
                func_80058958(arg0->queue, &path, room->id, obj->mask, 1, 1);
                if (*(s32 *)portal & 1) {
                    queue->tail->f14 = 0x18;
                }
                func_8005881C(arg0->queue, &midB, room->id, obj->mask, 1, 1);
                start = midB;
            }
        }
    }

    path = NULL;
    n = func_800603B0(&path, &start, &end, endRoom, obj, 0);
    if (n == 0 || (arg0->queue->count + n) >= 0x81) {
        while (path != NULL) {
            func_8001BF18(&path, *(void **)path);
        }
        while (savedNode != queue->tail) {
            func_80058A4C(arg0->queue);
        }
        func_8000CC60(0x81);
    } else {
        func_80058958(arg0->queue, &path, endRoom->id, obj->mask, 2, 1);
        func_8004A478(arg0, queue, obj, endRoom);
        func_8000CC60(0x80);
    }
}
