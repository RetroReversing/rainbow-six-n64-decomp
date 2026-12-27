#include "common_local_source_940597839372.h"

typedef struct {
    u8 pad0[0x178];
    struct {
        s32 unk0;
        s32 unk4;
        u8 pad8[0x60];
    } slots[4];
} State;

typedef struct {
    u8 data[0x2CC];
} SaveData;

typedef struct {
    u32 pad0[2];
    s32 a[4];
    s32 b[4];
} HashCtx;

u32 getSaveSize(State *);
void func_80063750(HashCtx *);
void accumulateSaveChecksum(HashCtx *, State *, u32);
u8 checksumMatches(void *, HashCtx *);
void loadChannelStreams(State *, State *);

/* Copies a save from src to dst only if its checksum verifies; dst keeps its own slot values. Returns 1 on copy, 0 if the checksum fails. */ s32 copySaveIfValid(State *src, State *dst) {
    HashCtx hash;
    u32 saveSize;
    void *storedSum;
    s32 i;

    saveSize = getSaveSize(src);
    storedSum = (u8 *)src + saveSize - 8;
    func_80063750(&hash);
    accumulateSaveChecksum(&hash, src, saveSize - 8);
    if (!checksumMatches(storedSum, &hash)) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        hash.a[i] = dst->slots[i].unk0;
        hash.b[i] = dst->slots[i].unk4;
    }
    *(SaveData *)dst = *(SaveData *)src;
    for (i = 0; i < 4; i++) {
        dst->slots[i].unk0 = hash.a[i];
        dst->slots[i].unk4 = hash.b[i];
    }
    loadChannelStreams(src, dst);
    return 1;
}
