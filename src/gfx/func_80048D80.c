#include "common_local_source_940597839050.h"

s32 mapWorldToScreen(s32, s32, s32, s32, s32);

/* Projects a map point through the MapView stored at owner+0x24. Returns 1 when the point is on screen, otherwise 0. */ s32 mapObjToScreen(void *owner, s32 mapX, s32 mapY, s32 screenX, s32 screenY) {
    return mapWorldToScreen(*(s32 *)((u8 *)owner + 0x24), mapX, mapY, screenX, screenY) & 0xFF;
}
