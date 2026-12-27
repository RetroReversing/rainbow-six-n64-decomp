#include "common_local_source_940597839057.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 flags;
    s32 id;
    u8 pad8[0xC];
    Vec3f min;
    Vec3f max;
} LevelNode;
typedef struct {
    Vec3f pos;
    s32 type;
    s32 id;
} Marker;
typedef struct {
    u8 pad0[0x38];
    s32 count;
    LevelNode *nodes;
} LevelData;
typedef struct {
    u8 pad0[0x28];
    Marker *out;
    s32 count;
} MarkerList;

extern LevelData *gCurLevel;

/* Adds a marker at the centre of each level node whose kind (flags & 0xF0) is 0x10-0x40
 * (type 0-3); kinds 0, 0x50 and 0x60 are skipped. */
void collectLevelMarkers(MarkerList *list) {
    s32 i;
    LevelNode *n = gCurLevel->nodes;
    for (i = 0; i < gCurLevel->count; i++, n++) {
        s32 kind = n->flags & 0xF0;
        Marker *o;
        if (kind == 0) continue;
        if (kind == 0x50 || kind == 0x60) continue;
        o = &list->out[list->count++];
        o->pos.x = n->min.x + (n->max.x - n->min.x) / 2.0f;
        o->pos.y = n->min.y + (n->max.y - n->min.y) / 2.0f;
        o->pos.z = n->min.z + (n->max.z - n->min.z) / 2.0f;
        o->id = n->id;
        switch (kind) {
        case 0x10: o->type = 0; break;
        case 0x20: o->type = 1; break;
        case 0x30: o->type = 2; break;
        case 0x40: o->type = 3; break;
        }
    }
}
