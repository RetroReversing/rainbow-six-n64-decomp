#include "common_local_source_940597839338.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Box;

typedef struct {
    s16 count;
    u8 pad2[0xA];
    s16 *ids;
} Obj2;

typedef struct {
    s16 flags;
    s16 floor;
    u8 *data;
} Obj3;

typedef struct {
    u32 flags;
    s32 floor;
    u8 pad8[8];
    f32 dz;
    u8 pad14[0x28];
    f32 x0;
    f32 y0;
    u8 pad44[4];
    f32 x1;
    f32 y1;
    u8 pad50[0x28];
} Item;

typedef struct {
    u8 pad0[0x24];
    Item *items;
} Global;

u8 func_8005F4A8(Box *, Box *);
extern Global *D_8007E6A0;

s32 func_80060170(Vec2f *arg0, Vec2f *arg1, Obj2 *arg2, Obj3 *arg3) {
    Box sp10;
    Box sp18;
    s16 *p;
    s32 count;
    s32 i;
    s16 *idPtr;
    Item *item;
    f32 dz;

    sp10.x0 = (s16)arg0->x;
    sp10.y0 = (s16)arg0->y;
    sp10.x1 = (s16)arg1->x;
    sp10.y1 = (s16)arg1->y;
    count = *(s16 *)arg3->data;
    p = (s16 *)(arg3->data + 2);
    p += count * 4;
    for (i = 0; i < arg2->count; i++) {
        count = *p++;
        p += count * 4;
    }
    count = *p++;
    for (i = 0; i < count; i++) {
        if (func_8005F4A8(&sp10, (Box *)p)) {
            return 0;
        }
        p += 4;
    }
    idPtr = arg2->ids;
    for (; *idPtr != -1; idPtr++) {
        item = &D_8007E6A0->items[*idPtr];
        if (item->flags & 0x8A) {
            continue;
        }
        if (item->floor != arg3->floor) {
            continue;
        }
        dz = item->dz;
        if (dz < 0.0f) {
            dz = -dz;
        }
        if ((f64)dz > 0.25) {
            continue;
        }
        sp18.x0 = (s16)item->x0;
        sp18.y0 = (s16)item->y0;
        sp18.x1 = (s16)item->x1;
        sp18.y1 = (s16)item->y1;
        if (!func_8005F4A8(&sp10, &sp18)) {
            continue;
        }
        return 0;
    }
    return 1;
}
