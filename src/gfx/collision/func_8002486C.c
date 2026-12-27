#include "common_local_source_940597838409.h"

f32 vec3fDistSq(void *, void *);
extern void *gCurLevel;

/* Returns the closest active level object within radius of point, or NULL. Objects are 0x78 bytes; an object is skipped when its state byte at +0x70 is 0xFF. */ void *findNearestLevelObj(void *point, f32 radius) {
    volatile u64 scratch;
    f32 distSq;
    f32 bestDistSq;
    f32 radiusSq;
    s32 idx;
    u32 inactiveFlag;
    s32 offset;
    s32 inRadius;
    s32 isCloser;
    void *nearest;
    void *obj;
    s8 *base;

    base = gCurLevel;
    bestDistSq = 1e20f;
    radiusSq = radius;
    radiusSq *= radius;
    idx = 0;
    nearest = NULL;
    if (*(s32 *)(base + 0x20) > 0) {
        inactiveFlag = 0xFF;
        offset = 0;
        do {
            obj = *(s8 **)(base + 0x24) + offset;
            if (*(u8 *)(obj + 0x70) != inactiveFlag) {
                distSq = vec3fDistSq(obj + 0x30, point);
                inRadius = 1;
                if (!(distSq < radiusSq)) {
                    inRadius = 0;
                }
                isCloser = 1;
                if (!(distSq < bestDistSq)) {
                    isCloser = 0;
                }
                if (inRadius & isCloser) {
                    bestDistSq = distSq;
                    nearest = obj;
                }
            }
            idx++;
            offset += 0x78;
            base = gCurLevel;
        } while (idx < *(s32 *)(base + 0x20));
    }
    return nearest;
}
