#include "common_local_source_940597839336.h"

typedef struct {
    s16 id;
    char pad2[0xA];
    s16 *portals;
    char pad10[0x50];
} Room;

typedef struct {
    s32 flags;
    s32 unk4;
    char pad8[0x8];
    f32 unk10;
    char pad14[0x4];
    s16 roomA;
    s16 roomB;
    char pad1C[0x5C];
} Portal;

typedef struct {
    char pad0[0x1C];
    Room *rooms;
    char pad20[0x4];
    Portal *portals;
} Level;

typedef struct Node {
    void *data;
    struct Node *next;
} Node;

typedef struct {
    char pad0[0x2];
    s16 unk2;
} Actor;

void nodeListRemove(Node **, void *);
void nodeListPushFront(Node **, void *);

extern Level *gCurLevel;
extern f64 portalMaxOffset;

/* Depth-limited search from the room frontier toward target through open portals.
 * On success, the portals and rooms on the route are pushed onto pathPortals and pathRooms
 * and the depth reached is returned; otherwise returns 0. */
s32 findPortalPath(Actor *actor, Node **pathPortals, Node **pathRooms, u8 *visited, Room *target, Node *frontierPortals, Node *frontierRooms, s32 depth) {
    Node *nextPortals;
    Node *nextRooms;
    Node *cur;
    Node *pNode;
    Room *room;
    Room *targetRoom;
    Room *nextRoom;
    Room *nextRoom2;
    Portal *portal;
    Portal *portal2;
    s16 *pid;
    f32 val;
    s32 nextDepth;
    s32 ret;

    nextDepth = depth;
    nextDepth++;
    nextPortals = NULL;
    nextRooms = NULL;
    if (nextDepth == 8) {
        return 0;
    }

    for (cur = frontierRooms; cur != NULL; cur = cur->next) {
        room = cur->data;
        visited[room->id] = 1;
        for (pid = room->portals; *pid != -1; pid++) {
            portal = &gCurLevel->portals[*pid];
            if ((portal->flags & 0x8A) != 0) {
                continue;
            }
            if (portal->unk4 != actor->unk2) {
                continue;
            }
            val = portal->unk10;
            if (val < 0.0f) {
                val = -val;
            }
            if (val > portalMaxOffset) {
                continue;
            }
            nextRoom = &gCurLevel->rooms[portal->roomA];
            if (nextRoom == room) {
                nextRoom = &gCurLevel->rooms[portal->roomB];
            }
            if (visited[nextRoom->id] != 0) {
                continue;
            }
            if (nextRoom == target) {
                nodeListPushFront(pathPortals, portal);
                nodeListPushFront(pathRooms, room);
                while (nextPortals != NULL) {
                    nodeListRemove(&nextPortals, nextPortals->data);
                }
                while (nextRooms != NULL) {
                    nodeListRemove(&nextRooms, nextRooms->data);
                }
                return nextDepth;
            }
            nodeListPushFront(&nextPortals, portal);
            nodeListPushFront(&nextRooms, nextRoom);
        }
    }

    ret = findPortalPath(actor, pathPortals, pathRooms, visited, target, nextPortals, nextRooms, nextDepth);
    if (ret > 0) {
        targetRoom = (*pathRooms)->data;
        pNode = nextPortals;
        cur = nextRooms;
        while (pNode != NULL) {
            if (cur->data == targetRoom) {
                break;
            }
            pNode = pNode->next;
            cur = cur->next;
        }
        portal2 = pNode->data;
        nextRoom2 = &gCurLevel->rooms[portal2->roomA];
        if (nextRoom2 == targetRoom) {
            nextRoom2 = &gCurLevel->rooms[portal2->roomB];
        }
        nodeListPushFront(pathPortals, portal2);
        nodeListPushFront(pathRooms, nextRoom2);
    }

    while (nextPortals != NULL) {
        nodeListRemove(&nextPortals, nextPortals->data);
    }
    while (nextRooms != NULL) {
        nodeListRemove(&nextRooms, nextRooms->data);
    }
    return ret;
}
