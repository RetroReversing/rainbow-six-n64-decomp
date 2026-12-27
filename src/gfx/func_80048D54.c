#include "common_local_source_940597839049.h"

s32 mapScreenToWorld(s32, s32, s32, s32, s32);

/* Maps a screen point back to map space through the MapView stored at owner+0x24, writing the result to worldX and worldY. */ /* Maps a screen point back to map space through the MapView stored at owner+0x24. */ void screenToWorld(void *owner, s32 screenX, s32 screenY, s32 worldX, s32 worldY) {
    mapScreenToWorld(*(s32 *)((u8 *)owner + 0x24), screenX, screenY, worldX, worldY);
}
