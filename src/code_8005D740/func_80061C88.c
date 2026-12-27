#include "common_local_source_940597839360.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 id;
    u8 pad4[0xC];
} Mission;

typedef struct {
    s32 flags;
    s32 roomId;
    u8 pad8[0xC];
    Vec3f min;
    Vec3f max;
} Obj;

typedef struct {
    u8 pad0[2];
    s16 id;
    u8 pad4[4];
} Room;

typedef struct {
    u8 pad0[0x38];
    s32 nObj;
    Obj *objs;
    u8 pad40[0x10];
    s32 nRoom;
    Room *rooms;
} Level;

typedef struct {
    u8 pad0[0x28];
    void *p28;
} Sub;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} Info;

typedef struct {
    u8 pad0[0x1C];
    s32 f1C;
    u8 pad20[0x28];
    Sub *sub;
    u8 pad4C[0xC];
    void *p58;
    Info *p5C;
    u8 pad60[8];
} Group;

extern void func_80061AB8(void);
extern void func_800233F0(s32);
extern void func_800236C4(void);
extern s16 *func_80024528(Vec3f *, Room *);
extern void func_8003E9C4(Group *, void *, f32, f32, f32);

extern Vec3f D_8008EE80;
extern Mission D_8007E5D0[];
extern Level *D_8007E6A0;
extern Vec3f D_800856A0[];
extern Group D_800C1D78[4];
extern s16 D_800C1F10;

void func_80061C88(void) {
    Vec3f pos;
    Obj *obj;
    Room *room;
    s16 *hit;
    u8 loaded;
    s32 i;
    Info *info;

    obj = NULL;
    pos = D_8008EE80;
    room = NULL;
    loaded = 0;
    func_80061AB8();
    for (i = 0; i < 4; i++) {
        if (D_800C1D78[i].f1C != 0) {
            return;
        }
    }
    if (D_8007E6A0 == NULL) {
        loaded = 1;
        func_800233F0(D_8007E5D0[D_800C1F10].id);
    }
    for (i = 0; i < D_8007E6A0->nObj; i++) {
        if (D_8007E6A0->objs[i].flags & 0x100) {
            obj = &D_8007E6A0->objs[i];
            pos.x = obj->min.x + (obj->max.x - obj->min.x) / 2.0f;
            pos.y = obj->min.y + (obj->max.y - obj->min.y) / 2.0f;
            pos.z = obj->min.z + (obj->max.z - obj->min.z) / 2.0f;
            break;
        }
    }
    for (i = 0; i < D_8007E6A0->nRoom; i++) {
        if (D_8007E6A0->rooms[i].id == obj->roomId) {
            room = &D_8007E6A0->rooms[i];
            hit = func_80024528(&pos, room);
            break;
        }
    }
    if (loaded) {
        func_800236C4();
    }
    for (i = 0; i < 4; i++) {
        Group *g = &D_800C1D78[i];
        void *p = D_800C1D78[i].p58;
        f32 x, y, z;
        info = D_800C1D78[i].p5C;
        x = pos.x + D_800856A0[i].x;
        y = pos.y + D_800856A0[i].y;
        z = pos.z + D_800856A0[i].z;
        info->f0 = *hit;
        info->f4 = room->id;
        info->f8 = 2;
        func_8003E9C4(g, p, x, y, z);
        g->sub->p28 = info;
    }
}
