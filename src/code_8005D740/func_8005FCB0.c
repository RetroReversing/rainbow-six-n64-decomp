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

void func_8001BF18(Node **, void *);
void func_8001BF94(Node **, void *);

extern Level *D_8007E6A0;
extern f64 D_8008ECD8;

s32 func_8005FCB0(Actor *arg0, Node **arg1, Node **arg2, u8 *arg3, Room *arg4, Node *arg5, Node *arg6, s32 arg7) {
    Node *newPortals;
    Node *newRooms;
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

    nextDepth = arg7;
    nextDepth++;
    newPortals = NULL;
    newRooms = NULL;
    if (nextDepth == 8) {
        return 0;
    }

    for (cur = arg6; cur != NULL; cur = cur->next) {
        room = cur->data;
        arg3[room->id] = 1;
        for (pid = room->portals; *pid != -1; pid++) {
            portal = &D_8007E6A0->portals[*pid];
            if ((portal->flags & 0x8A) != 0) {
                continue;
            }
            if (portal->unk4 != arg0->unk2) {
                continue;
            }
            val = portal->unk10;
            if (val < 0.0f) {
                val = -val;
            }
            if (val > D_8008ECD8) {
                continue;
            }
            nextRoom = &D_8007E6A0->rooms[portal->roomA];
            if (nextRoom == room) {
                nextRoom = &D_8007E6A0->rooms[portal->roomB];
            }
            if (arg3[nextRoom->id] != 0) {
                continue;
            }
            if (nextRoom == arg4) {
                func_8001BF94(arg1, portal);
                func_8001BF94(arg2, room);
                while (newPortals != NULL) {
                    func_8001BF18(&newPortals, newPortals->data);
                }
                while (newRooms != NULL) {
                    func_8001BF18(&newRooms, newRooms->data);
                }
                return nextDepth;
            }
            func_8001BF94(&newPortals, portal);
            func_8001BF94(&newRooms, nextRoom);
        }
    }

    ret = func_8005FCB0(arg0, arg1, arg2, arg3, arg4, newPortals, newRooms, nextDepth);
    if (ret > 0) {
        targetRoom = (*arg2)->data;
        pNode = newPortals;
        cur = newRooms;
        while (pNode != NULL) {
            if (cur->data == targetRoom) {
                break;
            }
            pNode = pNode->next;
            cur = cur->next;
        }
        portal2 = pNode->data;
        nextRoom2 = &D_8007E6A0->rooms[portal2->roomA];
        if (nextRoom2 == targetRoom) {
            nextRoom2 = &D_8007E6A0->rooms[portal2->roomB];
        }
        func_8001BF94(arg1, portal2);
        func_8001BF94(arg2, nextRoom2);
    }

    while (newPortals != NULL) {
        func_8001BF18(&newPortals, newPortals->data);
    }
    while (newRooms != NULL) {
        func_8001BF18(&newRooms, newRooms->data);
    }
    return ret;
}
