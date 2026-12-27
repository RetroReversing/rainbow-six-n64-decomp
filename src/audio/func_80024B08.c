#include "common.h"

extern void *gCurLevel;
extern f64 D_8008A338;

/* Writes the XY centre of a level entry's bounds, and the entry's min Z, into center. */
void getLevelEntryCenter(s32 levelIndex, Vec3 *center) {
    LevelEntry *entry;

    entry = ((LevelState *) gCurLevel)->entries + levelIndex;
    center->x = (f32) (((f64) ((entry->bounds.max.x - entry->bounds.min.x) / D_8008A338)) + (f64) entry->bounds.min.x);
    center->y = (f32) (((f64) ((entry->bounds.max.y - entry->bounds.min.y) / D_8008A338)) + (f64) entry->bounds.min.y);
    center->z = (f32) entry->bounds.min.z;
}
