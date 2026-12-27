#include "common_local_source_940597838970.h"

typedef struct {
    u8 raw[0x40];
} CountsRaw;

typedef struct {
    s16 elemSize;
    s16 pad2;
    void (*dtor)(void *);
    u8 *data;
    u8 count;
    u8 padD[3];
} Pool;

s32 nodeListRemove(void **, void *);
void heapFree(void *);

extern Pool gPools[64];
extern u8 **gPoolSnapshots;

/* Restores the object pools from the newest snapshot: each pool's live items beyond its saved count are destroyed, the count is reset, and a pool that ends up empty releases its memory. The snapshot is popped from the list. */
void restorePoolSnapshot(void) {
    u8 counts[0x40];
    u8 *head;
    s32 i;
    s32 j;
    u8 *ptr;

    head = *gPoolSnapshots;
    *(CountsRaw *)counts = *(CountsRaw *)head;
    nodeListRemove((void **)&gPoolSnapshots, head);
    for (i = 0; i < 64; i++) {
        if (gPools[i].dtor != NULL) {
            ptr = gPools[i].data + counts[i] * gPools[i].elemSize;
            for (j = counts[i]; j < gPools[i].count; j++) {
                gPools[i].dtor(ptr);
                ptr += gPools[i].elemSize;
            }
        }
        gPools[i].count = counts[i];
        if (gPools[i].count == 0) {
            heapFree(gPools[i].data);
            gPools[i].elemSize = 0;
            gPools[i].dtor = NULL;
            gPools[i].data = NULL;
        }
    }
}
