#include "common_local_source_940597838487.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x18];
    s32 m18;
    f32 x0;
    f32 y0;
    f32 z;
    f32 x1;
    f32 y1;
    u8 pad30[0x30];
} Room;

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;
} Level;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[4];
    s32 id;
} SubObj;

typedef struct {
    u8 pad0[0x80];
    SubObj *sub;
    s16 m84;
} Player;

typedef struct {
    u8 pad0[0x7D08];
    Player *player;
} World;

f32 func_800197B8(void);
void func_80009F70(Vec3f *, Vec3f *);
u8 func_80019798(void);
u8 *func_80021F50(s32);
void func_80028624(u8 *, s16 *, s32);

extern s32 D_8007E2F0;
extern s32 D_8007E5B0;
extern Level *D_8007E6A0;
extern s16 D_80081890[];
extern Player *D_800EACB8;

void func_8002A1B8(void) {
    Vec3f a;
    Vec3f b;
    s32 i;
    Room *room;
    

    for (i = 0; i < 0xE; i++) {
        room = &D_8007E6A0->rooms[D_80081890[i]];
        if (ABS(room->m18 - D_8007E2F0) < 5) {
            if (func_80019798() == 0) {
            if (D_8007E5B0 & 1) {
                a.x = room->x0 + (room->x1 - room->x0) * func_800197B8();
                a.y = room->y0;
                a.z = room->z + 2.54;
                b.x = room->x0 + (room->x1 - room->x0) * func_800197B8();
                b.y = room->y1;
                b.z = room->z + 2.54;
            } else {
                a.x = room->x0;
                a.y = room->y0 + (room->y1 - room->y0) * func_800197B8();
                a.z = room->z + 2.54;
                b.x = room->x1;
                b.y = room->y0 + (room->y1 - room->y0) * func_800197B8();
                b.z = room->z + 2.54;
            }
            func_80009F70(&a, &b);
            break;
            }
        }
    }
    if (D_800EACB8->sub->flags & 1) {
        func_80028624(func_80021F50(D_800EACB8->sub->id + 0x200000), &D_800EACB8->m84, 2);
    } else {
        D_800EACB8->m84 = 0;
    }
}
