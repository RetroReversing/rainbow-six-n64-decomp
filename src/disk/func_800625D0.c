#include "common.h"

struct Out {
    s16 x;
    s16 y;
    u32 b0 : 4;
    u32 b1 : 4;
    u32 b2 : 4;
    u32 b3 : 4;
    u32 b4 : 7;
    u32 b5 : 6;
    u32 b6 : 2;
    u32 b7 : 1;
};

struct In {
    f32 fx;
    f32 fy;
    s32 f8;
    s32 fC;
    s32 f10;
    u32 f14;
    s32 f18;
};

struct Bits {
    s32 a;
    s32 b;
    s32 c;
};

/* Packs a save entry's position, state code and bit-fields into the packed record that writeEntryBlock stores. */ void packEntry(struct Out *packed, struct In *entry, struct Bits *stats) {
    packed->x = entry->fx;
    packed->y = entry->fy;
    switch (entry->f14) {
    case -2:
        packed->b0 = 1;
        break;
    case 1:
        packed->b0 = 2;
        break;
    case 0x18:
        packed->b0 = 3;
        break;
    case 0x1B:
        packed->b0 = 4;
        break;
    case 0x39:
        packed->b0 = 5;
        break;
    }
    packed->b1 = entry->fC;
    packed->b2 = entry->f10;
    packed->b3 = entry->f18;
    packed->b4 = stats->a;
    packed->b5 = stats->b;
    packed->b6 = stats->c;
}
