#include "common_local_source_940597838417.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x8]; s32 flags; s16 *ids; } Arg1;
typedef struct { s32 flags; u8 pad[0x2C]; f32 x, y, z; u8 pad2[0x3C]; } Entity;
typedef struct { u8 pad[0x24]; Entity *entities; } Table;
extern Table *D_8007E6A0;

void func_80024F4C(Vec3 *arg0, Arg1 *arg1) {
    s16 *ids;

    if (arg1 != NULL && (arg1->flags & 0x10)) {
        ids = arg1->ids;
        while (*ids != -1) {
            Entity *ent = &D_8007E6A0->entities[*ids];
            ids++;
            if ((ent->flags & 0x44) == 0x40) {
                f32 d = ent->x - arg0->x;
                if (d < 0.0f) {
                    d = -d;
                }
                if (d < 243.84) {
                    d = ent->y - arg0->y;
                    if (d < 0.0f) {
                        d = -d;
                    }
                    if (d < 243.84) {
                        d = ent->z - arg0->z;
                        if (d >= -30.48 && d < 243.84) {
                            ent->flags |= 4;
                        }
                    }
                }
            }
        }
    }
}
