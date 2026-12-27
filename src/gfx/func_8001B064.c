#include "common_local_source_940597838250.h"

typedef struct {
    u8 pad0[0x1C];
    u8 mtx[0x40];
} Item;
typedef struct {
    s32 f0;
    s32 f4;
    s32 *data;
    Item *items;
    s32 f10;
    s32 count;
    s32 f18;
} Obj;
void setIdentityMtx(void *);
void *heapAlloc(s32);
s32 memSet(s8 *, s8, s32);
s32 *getTexTable(s32);
/* Sets up obj from texture table tableId: allocates one item per table entry, each with an identity matrix. A negative tableId leaves obj empty. */ void initItemMatrices(Obj *obj, s32 tableId) {
    s32 i;
    s32 *data;
    s32 count;
    s32 size;
    if (tableId >= 0) {
        data = getTexTable(tableId);
        count = *data;
        obj->f0 = -1;
        obj->f4 = 0;
        obj->data = data;
        size = count * sizeof(Item);
        obj->count = count;
        obj->items = heapAlloc(size);
        obj->f10 = -1;
        obj->f18 = -1;
        memSet((s8 *)obj->items, 0, size);
        for (i = 0; i < count; i++) {
            setIdentityMtx(obj->items[i].mtx);
        }
    } else {
        obj->f0 = -1;
        obj->count = 0;
        obj->f4 = 0;
        obj->data = NULL;
        obj->items = NULL;
        obj->f10 = -1;
        obj->f18 = -1;
    }
}
