#include "common_local_source_940597838396.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad0[0x58];
    Vec3 vec;
    u8 pad64[0xA8 - 0x64];
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entries;
} Table;

typedef struct {
    Vec3 vec;
    u8 padC[0x80 - 0xC];
    Entry *entry;
} Obj;

extern Table *D_8007E6A0;

void func_800233A8(Obj *arg0, s32 arg1) {
    Entry *e = &D_8007E6A0->entries[arg1];
    arg0->entry = e;
    arg0->vec = e->vec;
}
