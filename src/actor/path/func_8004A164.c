#include "common_local_source_940597839068.h"

typedef struct {
    s32 flags;
    s32 mask;
    u8 pad[0xC];
    u8 box[0x18];
} Zone;

typedef struct {
    u8 pad[0x38];
    s32 count;
    Zone *zones;
} Level;

extern Level *gCurLevel;
s32 pointInBoxXY(void *, s32, s32);

/* Returns the type bits (flags & 0xF0) of the first zone on the current level whose mask
   overlaps mask and whose box contains the point (x, y), or 0 if there is none. */
s32 getZoneTypeAt(s32 *point, s32 mask) {
    s32 i;

    for (i = 0; i < gCurLevel->count; i++) {
        if ((gCurLevel->zones[i].flags & 0xF0) &&
            (gCurLevel->zones[i].mask & mask) &&
            pointInBoxXY(gCurLevel->zones[i].box, point[0], point[1])) {
            return gCurLevel->zones[i].flags & 0xF0;
        }
    }
    return 0;
}
