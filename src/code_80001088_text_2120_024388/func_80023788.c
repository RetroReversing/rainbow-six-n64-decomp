#include "common_local_source_940597838401.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 flags;
    u8 pad4[0x2C];
    Vec3f pos;
    u8 pad3C[0x18];
    f32 progress;
    f32 speed;
    u8 pad5C[4];
    s16 sndOpenStart;
    s16 sndOpenEnd;
    s16 sndCloseStart;
    s16 sndCloseEnd;
    s16 *p68;
    s16 *p6C;
    u8 pad70[8];
} Door;

typedef struct {
    s32 flags;
    u8 pad4[4];
    Vec3f *actor;
    s32 timer;
    s32 cooldown;
    f32 box[6];
} Zone;

typedef struct {
    s32 flags;
    u8 pad4[0x1C];
    s32 nDoor;
    Door *doors;
    u8 pad28[0x10];
    s32 nZone;
    Zone *zones;
} Level;

extern void func_80029190(s32);
extern void func_80024B90(void);
extern void func_80024E9C(void);
extern s32 func_8000D4F8(Vec3f *, s32, f32, s32);
extern s32 func_80016F78(f32 *, f32, f32, f32);

extern s32 D_8007E2EC;
extern Level *D_8007E6A0;
extern s32 D_80083C30;
extern s32 D_800C1F7C;
extern Vec3f *D_800C4800[];
extern f32 D_800E61F8;
extern s32 D_800EBD0C;

void func_80023788(void) {
    s32 i;
    s32 j;
    Door *door;
    Zone *zone;
    Vec3f *actor;

    func_80029190(0);
    if (D_8007E6A0 == NULL || (D_8007E6A0->flags & 1)) {
        return;
    }
    func_80024B90();
    if (D_800EBD0C++ >= 0xB) {
        if (D_8007E6A0->flags & 2) {
            D_8007E2EC = 1;
        } else {
            D_8007E2EC = 0;
        }
    }
    func_80024E9C();
    for (j = 0; j < D_8007E6A0->nDoor; j++) {
        door = &D_8007E6A0->doors[j];
        if (door->flags & 4) {
            if (door->progress == 0.0 && door->sndOpenStart != 0) {
                func_8000D4F8(&door->pos, D_800C1F7C, 0.0f, door->sndOpenStart);
            }
            if (door->progress < 1.0) {
                if (door->p68 != NULL) {
                    *door->p68 &= ~0xF;
                }
                if (door->p6C != NULL) {
                    *door->p6C &= ~0xF;
                }
                door->progress += door->speed * D_800E61F8;
                if (door->progress >= 1.0) {
                    door->progress = 1.0f;
                    if (door->sndOpenEnd != 0) {
                        func_8000D4F8(&door->pos, D_800C1F7C, 0.0f, door->sndOpenEnd);
                    }
                }
            }
            if (door->progress == 1.0 && (door->flags & 0x40)) {
                door->flags &= ~4;
            }
        } else {
            if (door->progress == 1.0 && door->sndCloseStart != 0) {
                func_8000D4F8(&door->pos, D_800C1F7C, 0.0f, door->sndCloseStart);
            }
            if (door->progress > 0.0) {
                door->progress -= door->speed * D_800E61F8;
                if (door->p68 != NULL) {
                    *door->p68 |= 0xF;
                }
                if (door->p6C != NULL) {
                    *door->p6C |= 0xF;
                }
                if (door->progress <= 0.0) {
                    door->progress = 0.0f;
                    if (door->sndCloseEnd != 0) {
                        func_8000D4F8(&door->pos, D_800C1F7C, 0.0f, door->sndCloseEnd);
                    }
                }
            }
        }
    }
    if (D_8007E6A0->nZone != 0) {
        for (i = 0; i < D_8007E6A0->nZone; i++) {
            zone = &D_8007E6A0->zones[i];
            if (zone->timer == 0) {
                if (!(zone->flags & 2)) {
                    for (j = 0; j < D_80083C30; j++) {
                        actor = D_800C4800[j];
                        if (func_80016F78(zone->box, actor->x, actor->y, actor->z)) {
                            zone->actor = actor;
                            zone->flags |= 1;
                            zone->timer = zone->cooldown;
                        }
                    }
                }
            } else {
                zone->timer--;
            }
        }
    }
}
