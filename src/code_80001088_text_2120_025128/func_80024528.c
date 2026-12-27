#include "common_local_source_940597838407.h"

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
} Obj1;

typedef struct {
    u8 pad0[0x18];
    s32 roomCount;
    Room *rooms;
} Global;

s32 func_80017018(void *, f32, f32);
Hit *func_800273A8(Vec3f *, Vec3f *, HitInfo *, s32);
extern Global *D_8007E6A0;

Room *func_80024528(Vec3f *arg0, Obj1 *arg1) {
    Vec3f start;
    Vec3f end;
    HitInfo hitInfo;
    s32 i;
    Room *room;
    u8 *bounds;
    Hit *hit;
    u32 hf;
    u32 mk;

    start.x = arg0->x;
    start.y = arg0->y;
    end.x = arg0->x;
    end.y = arg0->y;
    for (i = 0; i < D_8007E6A0->roomCount; i++) {
        room = &D_8007E6A0->rooms[i];
        bounds = room->bounds;
        if ((room->flags & arg1->mask) && func_80017018(bounds, arg0->x, arg0->y)) {
            start.z = room->maxZ;
            end.z = room->minZ - 152.4;
            for (hit = func_800273A8(&start, &end, &hitInfo, 0x200); hit != NULL; hit = func_800273A8(&start, &end, &hitInfo, 0x200)) {
                hf = hit->flags; mk = (u16)arg1->mask;
                if ((hf & mk) && hit->roomId == room->id) {
                    return room;
                }
                start.z = hitInfo.z - 30.48;
            }
        }
    }
    return NULL;
}
