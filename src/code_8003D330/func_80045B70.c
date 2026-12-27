#include "common_local_source_940597838969.h"

extern u8 D_800B3CFC[];
extern void *gPoolSnapshots;
void *slabAlloc(s32, s32);
s32 nodeListPush(void **, void *);
void *memcpy(void *, const void *, u32);

void initSceneDefaults(void) {
    u8 buf[0x40];
    s32 i;
    u8 *s;
    void *d;

    s = buf;
    for (i = 0; i < 0x400; i += 0x10) {
        *s++ = D_800B3CFC[i];
    }
    d = slabAlloc(0x40, 0);
    memcpy(d, buf, 0x40);
    nodeListPush(&gPoolSnapshots, d);
}
