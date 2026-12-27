#include "common_local_source_940597838579.h"

typedef struct {
    s16 id;          /* 0x0 */
    u8 pad2[0xA];
    s16 *portals;    /* 0xC */
    u8 pad10[0x50];
} Room;              /* 0x60 */

typedef struct {
    s32 flags;       /* 0x0 */
    u8 pad4[0x2C];
    f32 pos[3];      /* 0x30 */
    u8 pad3C[0x3C];
} Portal;            /* 0x78 */

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;     /* 0x1C */
    s32 m20;
    Portal *portals; /* 0x24 */
} Level;

f32 vec3DistanceBetween(void *, void *);
s16 getPortalNeighbor(Portal *, s16);

extern Level *gCurLevel;
extern f32 bestPathDist;
extern f32 pathDists[];
extern s32 pathDepth;
extern s16 pathRoomIds[];
extern Portal *bestPath[];
extern Portal *pathPortals[];
extern s32 bestPathLen;

/* Depth-first search over the room portals from room arg2 toward room arg3, not going back through room arg1. Each portal's distance is summed along the path, and the shortest complete path so far is kept in bestPath, with its length in bestPathLen. */
void searchPortalPath(void *fromPos, s32 arg1, s32 arg2, s32 arg3) {
    Room *room;
    s16 *portalIds;
    Portal *portal;
    s32 nextRoom;
    s32 i;
    s32 found;
    f32 sum;

    pathRoomIds[++pathDepth] = (room = &gCurLevel->rooms[arg2])->id;
    portalIds = room->portals;
    while (*portalIds != -1) {
        portal = &gCurLevel->portals[*portalIds++];
        if ((portal->flags & 2) == 0) {
            pathDists[pathDepth] = vec3DistanceBetween(fromPos, portal->pos);
            pathPortals[pathDepth] = portal;
            nextRoom = getPortalNeighbor(portal, arg2);
            if (nextRoom != arg1) {
                if (nextRoom == arg3) {
                    sum = 0.0f;
                    for (i = 0; i <= pathDepth; i++) {
                        sum += pathDists[i];
                    }
                    if (sum < bestPathDist) {
                        bestPathDist = sum;
                        bestPathLen = pathDepth + 1;
                        for (i = 0; i < bestPathLen; i++) {
                            bestPath[i] = pathPortals[i];
                        }
                        for (; i < 5; i++) {
                            bestPath[i] = NULL;
                        }
                    }
                } else if (pathDepth < 4) {
                    found = 0;
                    for (i = 0; i <= pathDepth; i++) {
                        if (pathRoomIds[i] == nextRoom) {
                            found = 1;
                            break;
                        }
                    }
                    if (!found) {
                        searchPortalPath(portal->pos, arg2, nextRoom, arg3);
                    }
                }
            }
        }
    }
    pathDepth--;
}
