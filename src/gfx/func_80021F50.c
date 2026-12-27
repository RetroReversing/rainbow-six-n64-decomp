#include "common_local_source_940597838377.h"

extern TexCache *gTexCache;
extern s32 gFilesOpen;
extern s32 gSweepSeed;

u8 *loadTexData(s32);
u8 *heapAlloc(s32);
void heapFree(void *);
void decodeTexData(void *, void *, s32);

/* Returns the decoded texture for a packed texture id, loading and decoding it into the cache on first use.
 * Bits 8-20 pick the cache slot; bits 21-29 pick a sub-image through the offset table at the start of the texture. */
u8 *getTexTable(s32 texId) {
    s32 idx = (texId >> 8) & 0x1FFF;
    s32 sub = (texId >> 21) & 0x1FF;

    gTexCache->entries[idx].stamp = gSweepSeed;
    if (gTexCache->entries[idx].data == NULL) {
        s16 count = gTexCache->entries[idx].decodeMode;
        if (count == 0) {
            gTexCache->entries[idx].data = loadTexData(idx);
        } else {
            u8 *buf = heapAlloc(gTexCache->entries[idx].allocSize);
            if (buf != NULL) {
                u8 *tmp = loadTexData(idx);
                if (tmp != NULL) {
                    decodeTexData(tmp, buf, count);
                    heapFree(tmp);
                    gTexCache->entries[idx].data = buf;
                } else {
                    heapFree(buf);
                }
            }
        }
        if (gTexCache->entries[idx].data == NULL) {
            return NULL;
        }
        gFilesOpen++;
    }
    if (sub != 0) {
        return gTexCache->entries[idx].data + ((s32 *)gTexCache->entries[idx].data)[sub - 1];
    } else {
        return gTexCache->entries[idx].data;
    }
}
