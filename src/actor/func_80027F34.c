#include "common_local_source_940597838443.h"

typedef struct { f32 x, y, z; } Vec3f;

typedef struct {
    s32 flags;
    u8 pad4[0x4];
    u8 poly[0x34];
    f32 min[3];
    f32 max[3];
    u8 pad54[0x24];
} Elem;

typedef struct {
    s16 id;
    u8 pad2[0xA];
    s16 *elemIds;
    u8 pad10[0x50];
} Node;

typedef struct {
    u8 pad0[0x1C];
    Node *nodes;
    u8 pad20[0x4];
    Elem *elems;
} World;

typedef struct {
    Vec3f pos;
    u8 padC[0xC];
    Node *node;
} Obj;

s32 pointInBox(f32 *box, f32 x, f32 y, f32 z);
s16 getPortalNeighbor(Elem *elem, s16 id);
s32 rayPlaneIntersect(Vec3f *orig, Vec3f *dir, void *tri, Vec3f *hit);

extern World *gCurLevel;

/* Walks portal nodes from arg0's node toward arg1's node (at most 10 hops), casting a ray from
 * arg0 toward arg1 through each portal plane that is hit inside its box; returns 1 if it reaches
 * arg1's node, else 0. */
s32 canSeeViaPortals(Obj *arg0, Obj *arg1) {
    Vec3f orig;
    Vec3f dir;
    Vec3f hit;
    f32 box[6];
    Node *cur;
    Node *next;
    Node *prev;
    s16 *p;
    Elem *e;
    s32 count;

    cur = arg0->node;
    orig.x = arg0->pos.x;
    orig.y = arg0->pos.y;
    orig.z = arg0->pos.z + 152.4;
    dir.x = arg1->pos.x - arg0->pos.x;
    dir.y = arg1->pos.y - arg0->pos.y;
    dir.z = arg1->pos.z - arg0->pos.z;
    prev = NULL;
    count = 0;
    do {
        if (cur == arg1->node) {
            return 1;
        }
        p = cur->elemIds;
        e = NULL;
        while (*p != -1) {
            e = &gCurLevel->elems[*p++];
            if (e->flags & 4) {
                next = &gCurLevel->nodes[getPortalNeighbor(e, cur->id)];
                if (next != prev && rayPlaneIntersect(&orig, &dir, e->poly, &hit) == 1) {
                    box[0] = e->min[0] - 2.0;
                    box[1] = e->min[1] - 2.0;
                    box[2] = e->min[2] - 2.0;
                    box[3] = e->max[0] + 2.0;
                    box[4] = e->max[1] + 2.0;
                    box[5] = e->max[2] + 2.0;
                    if (pointInBox(box, hit.x, hit.y, hit.z) != 0) {
                        break;
                    }
                }
            }
            e = NULL;
        }
        if (e == NULL) {
            return 0;
        }
        prev = cur;
        cur = next;
        count++;
    } while (count < 10);
    return 0;
}
