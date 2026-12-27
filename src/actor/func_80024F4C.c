#include "common_local_source_940597838417.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x8]; s32 flags; s16 *ids; } Arg1;
typedef struct { s32 flags; u8 pad[0x2C]; f32 x, y, z; u8 pad2[0x3C]; } Entity;
typedef struct { u8 pad[0x24]; Entity *entities; } Table;
extern Table *gCurLevel;

/* Sets flag 0x4 on each listed entity (flags & 0x44 == 0x40) that lies within the box around pos; does nothing unless query has flag 0x10. */
void flagNearbyEntities(Vec3 *pos, Arg1 *query) {
    s16 *idPtr;

    if (query != NULL && (query->flags & 0x10)) {
        idPtr = query->ids;
        while (*idPtr != -1) {
            Entity *ent = &gCurLevel->entities[*idPtr];
            idPtr++;
            if ((ent->flags & 0x44) == 0x40) {
                f32 delta = ent->x - pos->x;
                if (delta < 0.0f) {
                    delta = -delta;
                }
                if (delta < 243.84) {
                    delta = ent->y - pos->y;
                    if (delta < 0.0f) {
                        delta = -delta;
                    }
                    if (delta < 243.84) {
                        delta = ent->z - pos->z;
                        if (delta >= -30.48 && delta < 243.84) {
                            ent->flags |= 4;
                        }
                    }
                }
            }
        }
    }
}
