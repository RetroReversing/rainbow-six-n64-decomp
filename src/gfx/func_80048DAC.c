#include "common_local_source_940597839051.h"

typedef struct {
    u8 pad0[0x24];
    s32 view;
    u8 pad28[0x24];
    s16 left;
    s16 top;
    s16 width;
    s16 height;
} MapScreenRegion;

u8 mapWorldToScreen(s32, s32, s32, s32 *, s32 *);

/* Returns 1 if the map point (mapX, mapY) projects to a screen pixel inside the region's
 * rectangle, 0 otherwise. */
s32 mapPointInRegion(MapScreenRegion *region, s32 mapX, s32 mapY) {
    s32 screenX;
    s32 screenY;

    if (mapWorldToScreen(region->view, mapX, mapY, &screenX, &screenY)) {
        if (screenX >= region->left && screenX <= region->left + region->width && screenY >= region->top && screenY <= region->top + region->height) {
            return 1;
        }
    }
    return 0;
}
