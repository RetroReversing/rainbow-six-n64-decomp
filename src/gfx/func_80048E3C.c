#include "common.h"

void mapObjSetPos(void *, s32, s32);
s32 func_80041364(s32, s32, s32);
void *createTimedEffect(f32, s32, s32, s32);
s32 func_800417EC(void *);
s32 func_8004261C(void *, void *);
s32 func_80044F38(s32, s32);
s32 func_80048D80(void *, f32, f32, s32 *, s32 *);
/* Moves a map marker to a world position. With useTempObj it goes through a temporary object and centres the marker's rect on the cursor; otherwise it places the marker object and, if the point is on the map, steers the cursor to it. */
void updateMapMarker(char *marker, f32 *worldPos, s32 useTempObj) {
    s32 mapX, mapY;
    s32 centerX, centerY;
    char *tempObj;

    if (useTempObj & 0xFF) {
        tempObj = createTimedEffect(0.25f, 1, 0, 8);
        func_80041364(*(s32 *)(tempObj + 0xC), (s32)worldPos[0], (s32)worldPos[1]);
        func_8004261C(marker, tempObj);
        func_800417EC(tempObj);
        centerX = *(s16 *)(marker + 0x4C) + (*(s16 *)(marker + 0x50) / 2);
        centerY = *(s16 *)(marker + 0x4E) + (*(s16 *)(marker + 0x52) / 2);
        func_80044F38(centerX, centerY);
        return;
    }
    func_80041364(*(s32 *)(marker + 0xC), (s32)worldPos[0], (s32)worldPos[1]);
    mapObjSetPos(*(void **)(marker + 0x24), *(s32 *)&worldPos[0], *(s32 *)&worldPos[1]);
    if (func_80048D80(marker, worldPos[0], worldPos[1], &mapX, &mapY) & 0xFF) {
        func_80044F38(mapX, mapY);
    }
}
