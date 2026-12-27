#include "common_local_source_940597838534.h"

typedef struct {
    s32 flags;
    u8 pad0[0x10];
    f32 x0;
    f32 y0;
    f32 z0;
    f32 x1;
    f32 y1;
    f32 z1;
} Item;

typedef struct {
    u8 pad0[0x38];
    s32 count;
    Item *items;
} Table;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x0;
    f32 y0;
    f32 z0;
    f32 x1;
    f32 y1;
    f32 z1;
} Box;

void loadLevelDefFile(s32, s32);
void spawnTeamActors(s32, Vec3 *);
void updateTeamZones(void);
void zeroTeamLists(void);
void resetSceneStats(void);
void resetTeamSpawnState(void);
void freeProxSlots(void);
void allocLevelEntryTable(void);

extern Table *gCurLevel;
extern s32 gActorAiEnabled;
extern s32 gPaused;
extern s32 gStatDifficulty;
extern s32 gActorClass;
extern s32 D_80083C20;
extern s32 gAiEnableTimer;
extern s32 gBoxActorCount;
extern s32 gSquadRouteIndex;
extern s16 D_800C1F12;
extern Box gSpawnBoxMinX;

/* Resets actor-class state, sets the spawn box from a marker item or the origin, then spawns the team. */ void initTeamSpawn(s32 actorClass, Vec3 *origin) {
    Item *markerItem;
    s32 i;

    gActorClass = actorClass;
    D_80083C20 = (actorClass == 7);
    gActorAiEnabled = 0;
    gPaused = 0;
    gAiEnableTimer = 0;
    gSquadRouteIndex = 0;
    gBoxActorCount = 0;
    gStatDifficulty = D_800C1F12;

    markerItem = NULL;
    for (i = 0; i < gCurLevel->count; i++) {
        Item *item = &gCurLevel->items[i];
        if (item->flags & 0x200) {
            markerItem = item;
            break;
        }
    }

    if (markerItem != NULL) {
        gSpawnBoxMinX.x0 = markerItem->x0;
        gSpawnBoxMinX.y0 = markerItem->y0;
        gSpawnBoxMinX.z0 = markerItem->z0;
        gSpawnBoxMinX.x1 = markerItem->x1;
        gSpawnBoxMinX.y1 = markerItem->y1;
        gSpawnBoxMinX.z1 = markerItem->z1;
    } else {
        gSpawnBoxMinX.x0 = origin->x - 304.8;
        gSpawnBoxMinX.y0 = origin->y - 304.8;
        gSpawnBoxMinX.z0 = origin->z;
        gSpawnBoxMinX.x1 = origin->x + 304.8;
        gSpawnBoxMinX.y1 = origin->y + 304.8;
        gSpawnBoxMinX.z1 = origin->z;
    }

    resetTeamSpawnState();
    resetSceneStats();
    freeProxSlots();
    allocLevelEntryTable();
    zeroTeamLists();
    loadLevelDefFile(actorClass, gStatDifficulty);
    spawnTeamActors(actorClass, origin);
    updateTeamZones();
}
