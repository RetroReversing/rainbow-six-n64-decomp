#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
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

void func_80030F98(Obj *arg0) {
    while (arg0->count > 0 && arg0->items[arg0->count - 1].x == 0) {
        arg0->count--;
    }
}

