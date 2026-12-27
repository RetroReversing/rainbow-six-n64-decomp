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

extern void sweepStaleAssets(s32);
extern void updateAmbientSounds(void);
extern void tickAmbientSoundTimer(void);
extern s32 queueEffect(Vec3f *, s32, f32, s32);
extern s32 pointInBox(f32 *, f32, f32, f32);

extern s32 gLevelActive;
extern Level *gCurLevel;
extern s32 gActorCount;
extern s32 gBounceEffectType;
extern Vec3f *gActorList[];
extern f32 gFrameTime;
extern s32 D_800EBD0C;

/* Per-frame update for the current level's doors and trigger zones. Each door with flag 4
   (wanted open) slides toward open and each other door slides toward closed, at speed scaled
   by gFrameTime, playing its start and end sounds. A zone fires when an actor is inside its
   box, then waits out its cooldown before it can fire again. */
void updateDoorsAndZones(void) {
    s32 i;
    s32 j;
    Door *door;
    Zone *zone;
    Vec3f *actor;

    sweepStaleAssets(0);
    if (gCurLevel == NULL || (gCurLevel->flags & 1)) {
        return;
    }
    updateAmbientSounds();
    if (D_800EBD0C++ >= 0xB) {
        if (gCurLevel->flags & 2) {
            gLevelActive = 1;
        } else {
            gLevelActive = 0;
        }
    }
    tickAmbientSoundTimer();
    for (j = 0; j < gCurLevel->nDoor; j++) {
        door = &gCurLevel->doors[j];
        if (door->flags & 4) {
            if (door->progress == 0.0 && door->sndOpenStart != 0) {
                queueEffect(&door->pos, gBounceEffectType, 0.0f, door->sndOpenStart);
            }
            if (door->progress < 1.0) {
                if (door->p68 != NULL) {
                    *door->p68 &= ~0xF;
                }
                if (door->p6C != NULL) {
                    *door->p6C &= ~0xF;
                }
                door->progress += door->speed * gFrameTime;
                if (door->progress >= 1.0) {
                    door->progress = 1.0f;
                    if (door->sndOpenEnd != 0) {
                        queueEffect(&door->pos, gBounceEffectType, 0.0f, door->sndOpenEnd);
                    }
                }
            }
            if (door->progress == 1.0 && (door->flags & 0x40)) {
                door->flags &= ~4;
            }
        } else {
            if (door->progress == 1.0 && door->sndCloseStart != 0) {
                queueEffect(&door->pos, gBounceEffectType, 0.0f, door->sndCloseStart);
            }
            if (door->progress > 0.0) {
                door->progress -= door->speed * gFrameTime;
                if (door->p68 != NULL) {
                    *door->p68 |= 0xF;
                }
                if (door->p6C != NULL) {
                    *door->p6C |= 0xF;
                }
                if (door->progress <= 0.0) {
                    door->progress = 0.0f;
                    if (door->sndCloseEnd != 0) {
                        queueEffect(&door->pos, gBounceEffectType, 0.0f, door->sndCloseEnd);
                    }
                }
            }
        }
    }
    if (gCurLevel->nZone != 0) {
        for (i = 0; i < gCurLevel->nZone; i++) {
            zone = &gCurLevel->zones[i];
            if (zone->timer == 0) {
                if (!(zone->flags & 2)) {
                    for (j = 0; j < gActorCount; j++) {
                        actor = gActorList[j];
                        if (pointInBox(zone->box, actor->x, actor->y, actor->z)) {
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
