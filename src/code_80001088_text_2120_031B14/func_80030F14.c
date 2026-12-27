#include "common.h"

typedef struct {
    s32 x, y, z, w;
} Vec4;

typedef struct {
    u8 pad0[0x2D4];
    Vec4 entries[0x18];
    u8 pad454[0x6F4 - 0x454];
    s32 count;
} Obj;

void func_80030F14(Obj *arg0, Vec4 *arg1) {
    if (arg0->count < 0x18) {
        arg0->entries[arg0->count] = *arg1;
        arg0->count++;
    }
}
