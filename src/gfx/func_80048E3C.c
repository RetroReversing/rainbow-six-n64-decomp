#include "common.h"

void mapObjSetPos(void *, s32, s32);
s32 setMapPointPos(s32, s32, s32);
void *createTimedEffect(f32, s32, s32, s32);
s32 restartTimedEffect(void *);
s32 moveNodeToListHead(void *, void *);
s32 setMenuCursorPos(s32, s32);
s32 mapObjToScreen(void *, f32, f32, s32 *, s32 *);
/* Moves a map marker to a world position. With useTempObj it goes through a temporary object and centres the marker's rect on the cursor; otherwise it places the marker object and, if the point is on the map, steers the cursor to it. */
void updateMapMarker(char *marker, f32 *worldPos, s32 useTempObj) {
    s32 mapX, mapY;
    s32 centerX, centerY;
    char *tempObj;

    if (useTempObj & 0xFF) {
        tempObj = createTimedEffect(0.25f, 1, 0, 8);
        setMapPointPos(*(s32 *)(tempObj + 0xC), (s32)worldPos[0], (s32)worldPos[1]);
        moveNodeToListHead(marker, tempObj);
        restartTimedEffect(tempObj);
        centerX = *(s16 *)(marker + 0x4C) + (*(s16 *)(marker + 0x50) / 2);
        centerY = *(s16 *)(marker + 0x4E) + (*(s16 *)(marker + 0x52) / 2);
        setMenuCursorPos(centerX, centerY);
        return;
    }
    setMapPointPos(*(s32 *)(marker + 0xC), (s32)worldPos[0], (s32)worldPos[1]);
    mapObjSetPos(*(void **)(marker + 0x24), *(s32 *)&worldPos[0], *(s32 *)&worldPos[1]);
    if (mapObjToScreen(marker, worldPos[0], worldPos[1], &mapX, &mapY) & 0xFF) {
        setMenuCursorPos(mapX, mapY);
    }
}
