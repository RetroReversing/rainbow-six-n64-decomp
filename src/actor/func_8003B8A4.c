#include "common_local_source_940597838785.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xD];
    u8 active;
    u8 pad1A[0x74A];
    s32 flag;
} Entity;

extern Entity *gProxSlots[10];
extern f32 sqrtf(f32);

/* Returns the index of the first active entity in gProxSlots that is within one foot vertically and
 * three feet horizontally of from (six feet when from->flag is clear), or -1 if there is none. */
s32 findNearbyEntity(Entity *from) {
    s32 i;
    Entity *ent;
    f32 dx;
    f32 dy;
    f32 dist;

    for (i = 0; i < 10; i++) {
        ent = gProxSlots[i];
        if (ent == NULL || ent->active == 0) {
            continue;
        }
        if (ent->z < from->z - 30.48 || ent->z > from->z + 30.48) {
            continue;
        }
        dx = ent->x - from->x;
        dy = ent->y - from->y;
        dist = sqrtf(dx * dx + dy * dy);
        if (from->flag != 0) {
            if (dist < 91.44) {
                return i;
            }
        } else {
            if (dist < 182.88) {
                return i;
            }
        }
    }
    return -1;
}
