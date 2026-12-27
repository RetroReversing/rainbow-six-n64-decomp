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

s32 playSound(s32);
s32 nodeListRemove(void **, void *);
Room *findRoomAtPoint(Vec3f *, LevelObj *);
void getObjSidePoints(void *, Room *, Vec3f *, Vec3f *, f32);
void applyAgentPathLink(Agent *, PathQueue *, LevelObj *, Room *);
void appendPathStep(PathQueue *, Vec3f *, s16, s16, s32, s32);
void appendPendingPathSteps(PathQueue *, void **, s16, s16, s32, s32);
void func_80058A4C(PathQueue *);
void setAgentWaypoint(PathQueue *, Vec3f *, s16, s16);
u8 isSegmentClear(Vec3f *, Vec3f *, Room *, LevelObj *);
s32 findPathBetweenPoints(void **, Vec3f *, Vec3f *, Room *, LevelObj *, s32);
s32 findPortalRoute(void **, void **, Room *, Room *, Vec3f *, Vec3f *, LevelObj *);

extern Level *gCurLevel;

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Plans a path for an agent from its last queued node to a destination, through the portals between rooms, and appends the waypoints to its path queue. Reports status code 0x80 on success or 0x81/0x85 on failure. */ void buildAgentPathTo(Agent *agent, f32 destX, f32 destY, f32 destZ) {
    Vec3f start;
    Vec3f end;
    void *pathList;
    PathQueue *queue;
    PathNode *lastNode;
    LevelObj *obj;
    NodeRoom *roomInfo;
    Room *startRoom;
    Room *endRoom;
    void *portal;
    Room *room;
    f32 dx;
    f32 dy;
    s32 i;
    s32 pathLen;

    queue = (PathQueue *)agent->queue->f4;
    lastNode = queue->tail;
    obj = NULL;
    roomInfo = lastNode->roomInfo;
    if ((roomInfo->mask & agent->info->mask) == 0) {
        playSound(0x85);
        return;
    }

    start.x = lastNode->pos.x;
    start.y = queue->tail->pos.y;
    start.z = queue->tail->pos.z;
    end.x = destX;
    end.y = destY;
    end.z = destZ;

    for (i = 0; i < gCurLevel->objCount; i++) {
        if (gCurLevel->objs[i].mask == agent->info->mask) {
            obj = &gCurLevel->objs[i];
            break;
        }
    }

    startRoom = &gCurLevel->rooms[roomInfo->roomId];
    endRoom = findRoomAtPoint(&end, obj);
    if (endRoom == NULL) {
        playSound(0x85);
        return;
    }

    if (endRoom == startRoom) {
        dx = ABS(start.x - end.x);
        dy = ABS(start.y - end.y);
        if (dx < 60.96 && dy < 60.96) {
            if (queue->f48 != queue->tail && isSegmentClear(&start, &end, endRoom, obj)) {
                setAgentWaypoint(agent->queue, &end, endRoom->id, obj->mask);
            }
            return;
        }
    } else {
        void *portalList = NULL;
        void *roomList = NULL;
        if (!findPortalRoute(&portalList, &roomList, endRoom, startRoom, &end, &start, obj)) {
            playSound(0x81);
            return;
        }
        while (portalList != NULL) {
            portal = *(void **)portalList;
            room = *(Room **)roomList;
            nodeListRemove(&portalList, portal);
            nodeListRemove(&roomList, *(void **)roomList);
            if (portal != NULL) {
                Vec3f midA;
                Vec3f midB;
                getObjSidePoints(portal, room, &midA, &midB, 76.2f);
                pathList = NULL;
                pathLen = findPathBetweenPoints(&pathList, &start, &midA, room, obj, 0);
                if (pathLen == 0 || (agent->queue->count + pathLen) >= 0x81) {
                    while (pathList != NULL) {
                        nodeListRemove(&pathList, *(void **)pathList);
                    }
                    while (lastNode != queue->tail) {
                        func_80058A4C(agent->queue);
                    }
                    playSound(0x81);
                    return;
                }
                appendPendingPathSteps(agent->queue, &pathList, room->id, obj->mask, 1, 1);
                if (*(s32 *)portal & 1) {
                    queue->tail->f14 = 0x18;
                }
                appendPathStep(agent->queue, &midB, room->id, obj->mask, 1, 1);
                start = midB;
            }
        }
    }

    pathList = NULL;
    pathLen = findPathBetweenPoints(&pathList, &start, &end, endRoom, obj, 0);
    if (pathLen == 0 || (agent->queue->count + pathLen) >= 0x81) {
        while (pathList != NULL) {
            nodeListRemove(&pathList, *(void **)pathList);
        }
        while (lastNode != queue->tail) {
            func_80058A4C(agent->queue);
        }
        playSound(0x81);
    } else {
        appendPendingPathSteps(agent->queue, &pathList, endRoom->id, obj->mask, 2, 1);
        applyAgentPathLink(agent, queue, obj, endRoom);
        playSound(0x80);
    }
}
