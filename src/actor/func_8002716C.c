#include "common_local_source_940597838436.h"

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
    u8 padE[2];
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

/* Casts a ray straight down from arg0 (raised 60.96 units) through the level's leaf lists, up to
 * four steps lower, and returns the first triangle it hits that has flag 0x200 set, or NULL. */
Tri *findTriBelow(Vec3f *arg0, s32 arg1) {
    Vec3f start;
    Vec3f end;
    Vec3f dir;
    f32 plane[4];
    f32 hitZ;
    s16 *leafTris;
    s32 i;
    Tri *tri;

    dir.x = 0.0f;
    dir.y = 0.0f;
    start.x = arg0->x;
    start.y = arg0->y;
    start.z = arg0->z + 60.96;
    end.x = start.x;
    end.y = start.y;
    end.z = start.z;
    leafTris = findOctreeLeaf(&end, &hitZ);
    end.z = hitZ;
    for (i = 0; i < 4; i++) {
        dir.z = end.z - start.z;
        if (*leafTris != -1) {
            while (1) {
                tri = &gCurLevel->tris[*leafTris & 0x7FFF];
                if (!(tri->flags & 0x200)) {
                    break;
                }
                plane[0] = gCurLevel->verts[tri->normal].x;
                plane[1] = gCurLevel->verts[tri->normal].y;
                plane[2] = gCurLevel->verts[tri->normal].z;
                plane[3] = tri->dist;
                if (rayPlaneIntersect(&start, &dir, plane, arg1) == 1 &&
                    pointInTriangle(arg1,
                        &gCurLevel->verts[tri->v0],
                        &gCurLevel->verts[tri->v1],
                        &gCurLevel->verts[tri->v2],
                        plane) == 1) {
                    return tri;
                }
                if (*leafTris & 0x8000) {
                    break;
                }
                leafTris++;
            }
        }
        end.z -= 1.0;
        leafTris = findOctreeLeaf(&end, &hitZ);
        end.z = hitZ;
    }
    return NULL;
}
