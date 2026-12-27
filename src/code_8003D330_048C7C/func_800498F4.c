#include "common_local_source_940597839057.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 flags;
    s32 id;
    u8 pad8[0xC];
    Vec3f min;
    Vec3f max;
} Node;
typedef struct {
    Vec3f pos;
    s32 type;
    s32 id;
} Out;
typedef struct {
    u8 pad0[0x38];
    s32 count;
    Node *nodes;
} World;
typedef struct {
    u8 pad0[0x28];
    Out *out;
    s32 count;
} Arg0;
extern World *D_8007E6A0;
void func_800498F4(Arg0 *arg0) {
    s32 i;
    Node *n = D_8007E6A0->nodes;
    for (i = 0; i < D_8007E6A0->count; i++, n++) {
        s32 kind = n->flags & 0xF0;
        Out *o;
        if (kind == 0) continue;
        if (kind == 0x50 || kind == 0x60) continue;
        o = &arg0->out[arg0->count++];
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
