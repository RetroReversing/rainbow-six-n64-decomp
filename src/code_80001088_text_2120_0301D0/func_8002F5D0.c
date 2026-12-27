#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 pathDepth;
extern f32 bestPathDist;
extern s32 bestPathLen;
extern u8 bestPath[];
void searchPortalPath(s32, s32, s32, s32);

void *func_8002F5D0(s32 arg0, s32 arg1, s32 arg2) {
    bestPathLen = 0;
    pathDepth = -1;
    bestPathDist = 1e23f;
    if (arg1 != arg2) {
        searchPortalPath(arg0, -1, arg1, arg2);
        if (bestPathLen != 0) {
            return bestPath;
        }
    }
    return NULL;
}

