#include "common_local_source_940597838578.h"

extern s32 pathDepth;
extern f32 bestPathDist;
extern s32 bestPathLen;
extern u8 bestPath[];
void searchPortalPath(void *, s32, s32, s32);

/* Finds the shortest portal route from fromRoom to toRoom, starting at fromPos.
 * Returns the portal list (bestPath), or NULL when no route exists. */
void *findShortestPortalPath(void *fromPos, s32 fromRoom, s32 toRoom) {
    bestPathLen = 0;
    pathDepth = -1;
    bestPathDist = 1e23f;
    if (fromRoom != toRoom) {
        searchPortalPath(fromPos, -1, fromRoom, toRoom);
        if (bestPathLen != 0) {
            return bestPath;
        }
    }
    return NULL;
}
