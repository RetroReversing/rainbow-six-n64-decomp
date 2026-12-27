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
void *func_8001DCD8(s32);
s32 func_8001FCF0(s8 *, s8, s32);
s32 *func_80021F50(s32);
void func_8001B064(Obj *arg0, s32 arg1) {
    s32 i;
    s32 *data;
    s32 count;
    s32 size;
    if (arg1 >= 0) {
        data = func_80021F50(arg1);
        count = *data;
        arg0->f0 = -1;
        arg0->f4 = 0;
        arg0->data = data;
        size = count * sizeof(Item);
        arg0->count = count;
        arg0->items = func_8001DCD8(size);
        arg0->f10 = -1;
        arg0->f18 = -1;
        func_8001FCF0((s8 *)arg0->items, 0, size);
        for (i = 0; i < count; i++) {
            setIdentityMtx(arg0->items[i].mtx);
        }
    } else {
        arg0->f0 = -1;
        arg0->count = 0;
        arg0->f4 = 0;
        arg0->data = NULL;
        arg0->items = NULL;
        arg0->f10 = -1;
        arg0->f18 = -1;
    }
}
