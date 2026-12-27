#include "common_local_source_940597838429.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u16 flags;
    s16 v0;
    s16 v1;
    s16 v2;
    s16 dist;
    u8 padA[2];
    s16 normal;
    u8 padE;
    u8 fF;
} Tri;

typedef struct {
    u8 pad0[0x64];
    Tri *tris;
    Vec3f *verts;
} Level;

s32 rayPlaneIntersect(Vec3f *, Vec3f *, f32 *, s32);
s32 pointInTriangle(s32, Vec3f *, Vec3f *, Vec3f *, f32 *);
s16 *findOctreeLeaf(Vec3f *, f32 *);

extern Level *gCurLevel;

/* Casts a ray straight down from pos through the floor cells and returns the first triangle it hits
 * whose group key matches groupKey (then the rest), or NULL if none is hit. */
Tri *findFloorTri(s16 *groupKey, Vec3f *pos, s32 rayMode) {
    Vec3f start;
    Vec3f end;
    Vec3f dir;
    f32 plane[4];
    f32 hitZ;
    s16 *list;
    s16 *p;
    s32 i;
    Tri *tri;

    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = -609.6f;
    start.x = pos->x;
    start.y = pos->y;
    start.z = pos->z + 121.92;
    end.x = start.x;
    end.y = start.y;
    end.z = start.z;
    list = findOctreeLeaf(&end, &hitZ);
    end.z = hitZ;
    for (i = 0; i < 4; i++) {
        if (*list != -1) {
            p = list;
            while (1) {
                tri = &gCurLevel->tris[*p & 0x7FFF];
                if (!(tri->flags & 0x200)) {
                    break;
                }
                if (tri->fF == *groupKey) {
                    plane[0] = gCurLevel->verts[tri->normal].x;
                    plane[1] = gCurLevel->verts[tri->normal].y;
                    plane[2] = gCurLevel->verts[tri->normal].z;
                    plane[3] = tri->dist;
                    if (rayPlaneIntersect(&start, &dir, plane, rayMode) == 1 &&
                        pointInTriangle(rayMode,
                            &gCurLevel->verts[tri->v0],
                            &gCurLevel->verts[tri->v1],
                            &gCurLevel->verts[tri->v2],
                            plane) == 1) {
                        return tri;
                    }
                }
                if (*p & 0x8000) {
                    break;
                }
                p++;
            }
            p = list;
            while (1) {
                tri = &gCurLevel->tris[*p & 0x7FFF];
                if (!(tri->flags & 0x200)) {
                    break;
                }
                if (tri->fF != *groupKey) {
                    plane[0] = gCurLevel->verts[tri->normal].x;
                    plane[1] = gCurLevel->verts[tri->normal].y;
                    plane[2] = gCurLevel->verts[tri->normal].z;
                    plane[3] = tri->dist;
                    if (rayPlaneIntersect(&start, &dir, plane, rayMode) == 1 &&
                        pointInTriangle(rayMode,
                            &gCurLevel->verts[tri->v0],
                            &gCurLevel->verts[tri->v1],
                            &gCurLevel->verts[tri->v2],
                            plane) == 1) {
                        return tri;
                    }
                }
                if (*p & 0x8000) {
                    break;
                }
                p++;
            }
        }
        end.z -= 2.54;
        list = findOctreeLeaf(&end, &hitZ);
        end.z = hitZ;
    }
    return NULL;
}
