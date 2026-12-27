#include "common_local_source_940597838377.h"

extern TexCache *gSampleIndex;
extern s32 gFilesOpen;
extern s32 gSwaySeed;

u8 *loadTexData(s32);
u8 *heapAlloc(s32);
void heapFree(void *);
void decodeTexData(void *, void *, s32);

/* Returns the decoded texture for a packed texture id, loading and decoding it into the cache on first use.
 * Bits 8-20 pick the cache slot; bits 21-29 pick a sub-image through the offset table at the start of the texture. */
u8 *getTexTable(s32 texId) {
    s32 idx = (texId >> 8) & 0x1FFF;
    s32 sub = (texId >> 21) & 0x1FF;

    gSampleIndex->entries[idx].stamp = gSwaySeed;
    if (gSampleIndex->entries[idx].data == NULL) {
        s16 count = gSampleIndex->entries[idx].decodeMode;
        if (count == 0) {
            gSampleIndex->entries[idx].data = loadTexData(idx);
        } else {
            u8 *buf = heapAlloc(gSampleIndex->entries[idx].allocSize);
            if (buf != NULL) {
                u8 *tmp = loadTexData(idx);
                if (tmp != NULL) {
                    decodeTexData(tmp, buf, count);
                    heapFree(tmp);
                    gSampleIndex->entries[idx].data = buf;
                } else {
                    heapFree(buf);
                }
            }
        }
        if (gSampleIndex->entries[idx].data == NULL) {
            return NULL;
        }
        gFilesOpen++;
    }
    if (sub != 0) {
        return gSampleIndex->entries[idx].data + ((s32 *)gSampleIndex->entries[idx].data)[sub - 1];
    } else {
        return gSampleIndex->entries[idx].data;
    }
}
