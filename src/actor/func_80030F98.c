#include "common.h"

typedef struct {
    s32 x;
    u8 pad[0xC];
} Item;

typedef struct {
    u8 pad0[0x2E0];
    Item items[0x41];
    u8 pad1[0x4];
    s32 count;
} Obj;

/* Drops empty items from the end of the object's item list, so count ends at the last item that is not zero. */ void trimTrailingItems(Obj *obj) {
    while (obj->count > 0 && obj->items[obj->count - 1].x == 0) {
        obj->count--;
    }
}
