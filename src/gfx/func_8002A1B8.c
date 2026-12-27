#include "common_local_source_940597838487.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define SCAN_ROOM_COUNT 0xE

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x18];
    s32 scanFrame;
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
    s16 texOffset;
} Player;

f32 randomFloat(void);
void spawnScanLine(Vec3f *, Vec3f *);
u8 advanceRandom(void);
u8 *getTexTable(s32);
void scrollTexCoords(u8 *, s16 *, s32);

extern s32 gFrameCount;
extern s32 gSweepSeed;
extern Level *gCurLevel;
extern s16 gScanRoomIds[];
extern Player *gPlayer;

/* Sends one scan line across the first recently scanned room in gScanRoomIds
 * (when a random roll allows), then scrolls the player's scan texture. */
void updateRoomScanEffect(void) {
    Vec3f start;
    Vec3f end;
    s32 i;
    Room *room;

    for (i = 0; i < SCAN_ROOM_COUNT; i++) {
        room = &gCurLevel->rooms[gScanRoomIds[i]];
        if (ABS(room->scanFrame - gFrameCount) < 5) {
            if (advanceRandom() == 0) {
                if (gSweepSeed & 1) {
                    start.x = room->x0 + (room->x1 - room->x0) * randomFloat();
                    start.y = room->y0;
                    start.z = room->z + 2.54;
                    end.x = room->x0 + (room->x1 - room->x0) * randomFloat();
                    end.y = room->y1;
                    end.z = room->z + 2.54;
                } else {
                    start.x = room->x0;
                    start.y = room->y0 + (room->y1 - room->y0) * randomFloat();
                    start.z = room->z + 2.54;
                    end.x = room->x1;
                    end.y = room->y0 + (room->y1 - room->y0) * randomFloat();
                    end.z = room->z + 2.54;
                }
                spawnScanLine(&start, &end);
                break;
            }
        }
    }
    if (gPlayer->sub->flags & 1) {
        scrollTexCoords(getTexTable(gPlayer->sub->id + 0x200000), &gPlayer->texOffset, 2);
    } else {
        gPlayer->texOffset = 0;
    }
}
