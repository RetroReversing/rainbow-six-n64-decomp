#include "common_local_source_940597838458.h"

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad8[0x4];
    s32 id;
    u8 pad10[0x98];
} Entry;

typedef struct {
    u8 pad0[0x10];
    s32 count;
    Entry *entries;
} Table;

s32 getAssetLastUse(s32);
void releaseTexture(s32);
void freeObjTextures(Entry *);
extern s32 gSwaySeed;
extern Table *gCurLevel;
extern Entry gActorEntries[];
extern s32 D_80089398;
extern s32 D_80089488;
extern s32 heapBytesFree;
extern s32 heapSize;

/* Frees cached assets that have not been used for more than maxAge sweep
 * ticks. maxAge 0 means "derive from free heap in KB", with a floor of 3.
 * Skipped entirely when heapSize is over 4 MB. */
void sweepStaleAssets(s32 maxAge) {
    s32 i;
    s32 lastUse;
    s32 blockEnd;
    Entry *entry;

    if (heapSize <= 0x400000) {
        if (maxAge == 0) {
            maxAge = heapBytesFree / 1024;
        }
        if (maxAge < 3) {
            maxAge = 3;
        }
        i = D_80089398 + 0x100;
        if (i < D_80089488) {
            blockEnd = D_80089488;
            do {
                lastUse = getAssetLastUse(i);
                if (lastUse != 0 && (gSwaySeed - lastUse) > maxAge) {
                    releaseTexture(i);
                }
                i += 0x100;
            } while (i < blockEnd);
        }
        for (i = 0; i < gCurLevel->count; i++) {
            entry = &gCurLevel->entries[i];
            if (entry->flags & 1) {
                lastUse = getAssetLastUse(entry->id);
                if (lastUse != 0 && (gSwaySeed - lastUse) > maxAge) {
                    freeObjTextures(entry);
                }
            }
        }
        for (i = 0; i < 0x47; i++) {
            entry = &gActorEntries[i];
            if (entry->flags & 1) {
                lastUse = getAssetLastUse(entry->id);
                if (lastUse != 0 && (gSwaySeed - lastUse) > maxAge) {
                    freeObjTextures(entry);
                }
            }
        }
    }
}
