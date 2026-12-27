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

s32 func_80021EB0(s32);
void func_800220E0(s32);
void func_80025160(Entry *);
extern s32 gSweepSeed;
extern Table *gCurLevel;
extern Entry gObjEntries[];
extern s32 D_80089398;
extern s32 D_80089488;
extern s32 heapBytesFree;
extern s32 D_800E83E4;

/* Frees cached assets that have not been used for more than maxAge sweep
 * ticks. maxAge 0 means "derive from free heap in KB", with a floor of 3.
 * Skipped entirely when D_800E83E4 is over 4 MB. */
void sweepStaleAssets(s32 maxAge) {
    s32 i;
    s32 lastUse;
    s32 blockEnd;
    Entry *entry;

    if (D_800E83E4 <= 0x400000) {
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
                lastUse = func_80021EB0(i);
                if (lastUse != 0 && (gSweepSeed - lastUse) > maxAge) {
                    func_800220E0(i);
                }
                i += 0x100;
            } while (i < blockEnd);
        }
        for (i = 0; i < gCurLevel->count; i++) {
            entry = &gCurLevel->entries[i];
            if (entry->flags & 1) {
                lastUse = func_80021EB0(entry->id);
                if (lastUse != 0 && (gSweepSeed - lastUse) > maxAge) {
                    func_80025160(entry);
                }
            }
        }
        for (i = 0; i < 0x47; i++) {
            entry = &gObjEntries[i];
            if (entry->flags & 1) {
                lastUse = func_80021EB0(entry->id);
                if (lastUse != 0 && (gSweepSeed - lastUse) > maxAge) {
                    func_80025160(entry);
                }
            }
        }
    }
}
