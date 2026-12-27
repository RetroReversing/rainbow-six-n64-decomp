#include "common_local_source_940597838425.h"

extern s32 gWorld;
typedef struct { s32 a, b, c; } Entry;
/* Appends three values as a new entry to the object group, capping the stored index at 127 and bumping the group count. */ void addObjGroupEntry(s32 group, s32 valA, s32 valB, s32 valC) {
    s32 *groupCounts = (s32 *)((char *)&gWorld + 0x55F0);
    s32 *countPtr = &groupCounts[group];
    s32 count = *countPtr;
    Entry *entry;
    if (count >= 0x80) {
        count = 0x7F;
    }
    entry = &((Entry (*)[128])((char *)&gWorld + 0x7080))[group][count];
    entry->a = valA;
    entry->b = valB;
    entry->c = valC;
    *countPtr += 1;
}
