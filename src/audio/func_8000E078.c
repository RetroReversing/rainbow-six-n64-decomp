#include "common_local_source_940597837988.h"

typedef struct {
    u16 type;
    u8 pad2[0xD];
    u8 roomIdx;
} Floor;

typedef struct {
    u8 pad0[0x18];
    s32 stamp;
    u8 pad1C[0x44];
} Room;

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;
} Level;

typedef struct {
    u8 pad0[0x114];
    Floor *floor;
    u8 pad118[0x630];
    s32 f748;
    u8 pad74C[0x18];
    s32 f764;
} Player;

extern s32 queueEffect(Player *, s32, f32, s32);
extern s32 advanceRandom(void);
extern f32 randomCenteredFloat(void);
extern s32 randomUpTo(s32);

extern s32 D_8007C684;
extern s32 D_8007C688[];
extern s32 gFrameCount;
extern s32 gSwaySeed;
extern Level *gCurLevel;
extern f64 D_80087590;
extern f64 D_80087598;
extern Player *gSparkPosPtr;
extern s32 D_800E93E4;

/* Plays footstep or ambient sounds for the player's current floor type, if the player's room was recently active. */ void updateFloorSound(void) {
    Player *player = gSparkPosPtr;
    Floor *floor = player->floor;
    s32 snd;
    u8 roomIdx;
    s32 vol;
    s32 raw;
    Room *room;

    if (floor == NULL) {
        return;
    }
    roomIdx = floor->roomIdx;
    snd = 0;
    room = &gCurLevel->rooms[roomIdx];
    if (gFrameCount - room->stamp >= 3) {
        return;
    }
    switch (floor->type & 0xF0) {
        case 0x10:
            snd = 0xB8;
            vol = 0x60;
            break;
        case 0x20:
            snd = 0xBA;
            vol = 0x60;
            break;
        case 0x40:
            snd = 0xB9;
            vol = 0x60;
            break;
        case 0x80:
            snd = 0x65;
            vol = 0x60;
            break;
        case 0x50:
            snd = 0xB7;
            vol = 0x60;
            break;
        case 0x60:
            snd = D_8007C688[advanceRandom() & 3];
            vol = 0x80;
            break;
        case 0x70:
            snd = randomUpTo(2) + 0x67;
            vol = 0x30;
            break;
        case 0xB0:
            snd = randomUpTo(2) + 0xBF;
            vol = 0x60;
            break;
        case 0x90:
        case 0xA0:
            vol = 0x30;
            snd = (gSwaySeed & 1) + 0xB6;
            break;
        case 0x30:
            break;
    }
    raw = vol * D_800E93E4;
    vol = raw >> 7;
    if (player->f748 != 0) {
        if (snd != 0 && player->f764 != 0) {
            vol -= raw >> 9;
            queueEffect(player, vol, randomCenteredFloat() * D_80087590, snd);
        }
        if (D_8007C684++ >= 6 && (advanceRandom() & 3) == 0) {
            D_8007C684 = 0;
            queueEffect(player, D_800E93E4 >> 1, 0.0f, randomUpTo(2) + 0x74);
        }
    } else if (snd != 0) {
        queueEffect(player, vol, randomCenteredFloat() * D_80087598, snd);
    }
}
