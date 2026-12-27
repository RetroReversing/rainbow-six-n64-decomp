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

extern s32 func_8000D4F8(Player *, s32, f32, s32);
extern s32 func_80019798(void);
extern f32 func_800197F4(void);
extern s32 func_8001983C(s32);

extern s32 D_8007C684;
extern s32 D_8007C688[];
extern s32 D_8007E2F0;
extern s32 D_8007E5B0;
extern Level *D_8007E6A0;
extern f64 D_80087590;
extern f64 D_80087598;
extern Player *D_800C46FC;
extern s32 D_800E93E4;

void func_8000E078(void) {
    Player *player = D_800C46FC;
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
    room = &D_8007E6A0->rooms[roomIdx];
    if (D_8007E2F0 - room->stamp >= 3) {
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
            snd = D_8007C688[func_80019798() & 3];
            vol = 0x80;
            break;
        case 0x70:
            snd = func_8001983C(2) + 0x67;
            vol = 0x30;
            break;
        case 0xB0:
            snd = func_8001983C(2) + 0xBF;
            vol = 0x60;
            break;
        case 0x90:
        case 0xA0:
            vol = 0x30;
            snd = (D_8007E5B0 & 1) + 0xB6;
            break;
        case 0x30:
            break;
    }
    raw = vol * D_800E93E4;
    vol = raw >> 7;
    if (player->f748 != 0) {
        if (snd != 0 && player->f764 != 0) {
            vol -= raw >> 9;
            func_8000D4F8(player, vol, func_800197F4() * D_80087590, snd);
        }
        if (D_8007C684++ >= 6 && (func_80019798() & 3) == 0) {
            D_8007C684 = 0;
            func_8000D4F8(player, D_800E93E4 >> 1, 0.0f, func_8001983C(2) + 0x74);
        }
    } else if (snd != 0) {
        func_8000D4F8(player, vol, func_800197F4() * D_80087598, snd);
    }
}
