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

extern Table *gCurLevel;

/* Binds an object to entry entryIndex of the current level's entry table: points the object at that entry and copies the entry's position into the object. */ void bindObjEntry(Obj *obj, s32 entryIndex) {
    Entry *e = &gCurLevel->entries[entryIndex];
    obj->entry = e;
    obj->vec = e->vec;
}
