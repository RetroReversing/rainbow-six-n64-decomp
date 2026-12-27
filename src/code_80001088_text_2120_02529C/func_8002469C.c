#include "common_local_source_940597838408.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 unkC;
} HitInfo;

typedef struct {
    u8 pad0[0xA];
    u16 flags;
    u8 padC[3];
    u8 roomId;
} Hit;

typedef struct {
    s16 id;
    u8 pad2[2];
    s32 flags;
    u8 pad8[0x14];
    u8 bounds[8];
    f32 minZ;
    u8 pad28[8];
    f32 maxZ;
    u8 pad34[0x2C];
} Room;

typedef struct {
    u8 pad0[2];
    s16 mask;
    u8 pad4[4];
} FlagEntry;

typedef struct {
    u8 pad0[0x18];
    s32 roomCount;
    Room *rooms;
    u8 pad20[0x30];
    s32 flagCount;
    FlagEntry *flags;
} Global;

s32 func_80016F78(void *, f32, f32, f32);
Hit *func_800273A8(Vec3f *, Vec3f *, HitInfo *, s32);
extern Global *D_8007E6A0;

s16 func_8002469C(Vec3f *arg0) {
    Vec3f start;
    Vec3f end;
    HitInfo hitInfo;
    s32 i;
    s32 j;
    u32 mk;
    Room *room;
    Hit *hit;

    start.x = arg0->x;
    start.y = arg0->y;
    end.x = arg0->x;
    end.y = arg0->y;
    for (i = 0; i < D_8007E6A0->roomCount; i++) {
        room = &D_8007E6A0->rooms[i];
        if (func_80016F78(room->bounds, arg0->x, arg0->y, arg0->z)) {
            start.z = room->maxZ;
            end.z = room->minZ - 152.4;
            for (hit = func_800273A8(&start, &end, &hitInfo, 0x200); hit != NULL; hit = func_800273A8(&start, &end, &hitInfo, 0x200)) {
                if (hit->roomId == room->id) {
                    for (j = 0; j < D_8007E6A0->flagCount; j++) {
                        mk = (u16)D_8007E6A0->flags[j].mask; if (mk & hit->flags) {
                            return D_8007E6A0->flags[j].mask;
                        }
                    }
                }
                start.z = hitInfo.z - 30.48;
            }
        }
    }
    for (j = 0; j < D_8007E6A0->flagCount; j++) {
        if (D_8007E6A0->flags[j].mask & room->flags) {
            return D_8007E6A0->flags[j].mask;
        }
    }
    return 0;
}
