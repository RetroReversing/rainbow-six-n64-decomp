#include "common_local_source_940597838442.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 pad0[0x8];
    u8 m8[0x34];
    f32 min[3];
    f32 max[3];
    u8 pad54[0x24];
} Elem;
typedef struct {
    u8 pad0[0x24];
    Elem *elems;
} World;
typedef struct {
    u8 pad0[0xC];
    s16 *list;
} Node;
s32 pointInBox(f32 *box, f32 x, f32 y, f32 z);
s32 rayPlaneIntersect(Vec3f *orig, Vec3f *dir, void *tri, Vec3f *hit);
extern World *gCurLevel;
extern f64 D_8008A498;

/* Walks the element list of a node and returns the first element whose plane is hit by the ray from origin to target, with the hit point inside the element's bounds grown by 1 unit. Returns NULL if none. */
Elem *raycastLevelElem(Node *node, Vec3f *origin, Vec3f *target) {
    Vec3f rayDir;
    Vec3f hitPoint;
    f32 expandedBox[6];
    s16 *cur;
    Elem *elem;

    rayDir.x = target->x - origin->x;
    rayDir.y = target->y - origin->y;
    rayDir.z = target->z - origin->z;
    cur = node->list;
    while (*cur != -1) {
        elem = &gCurLevel->elems[*cur++];
        if (rayPlaneIntersect(origin, &rayDir, elem->m8, &hitPoint) == 1) {
            expandedBox[0] = elem->min[0] - 1.0;
            expandedBox[1] = elem->min[1] - 1.0;
            expandedBox[2] = elem->min[2] - 1.0;
            expandedBox[3] = elem->max[0] + 1.0;
            expandedBox[4] = elem->max[1] + 1.0;
            expandedBox[5] = elem->max[2] + 1.0;
            if (pointInBox(expandedBox, hitPoint.x, hitPoint.y, hitPoint.z)) {
                return elem;
            }
        }
    }
    return NULL;
}
