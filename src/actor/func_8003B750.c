#include "common_local_source_940597838784.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xC];
    u8 active;
} Ent;

extern Ent *gProxSlots[10];
extern f32 sqrtf(f32);

/* Returns the 1-based index of the first active entry in gProxSlots within 73.152 units (horizontally) of the probe point, or of self when no probe is given, and within 30.48 units vertically of self; returns 0 if none. */ s32 findNearbyActiveSlot(Ent *self, Ent *probe) {
    s32 slot;
    Ent *cand;
    Ent *from;
    f32 dX;
    f32 dY;
    f32 dist2D;

    from = self;
    if (probe != NULL) {
        from = probe;
    }
    for (slot = 0; slot < 10; slot++) {
        cand = gProxSlots[slot];
        if (cand == NULL || cand->active != 1) {
            continue;
        }
        if (cand->z < self->z - 30.48 || cand->z > self->z + 30.48) {
            continue;
        }
        dX = cand->x - from->x;
        dY = cand->y - from->y;
        dist2D = sqrtf(dX * dX + dY * dY);
        if (dist2D < 73.152) {
            return slot + 1;
        }
    }
    return 0;
}
