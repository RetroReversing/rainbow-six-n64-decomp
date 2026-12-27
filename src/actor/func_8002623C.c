#include "common_local_source_940597838432.h"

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

extern f32 vec3fDistance(Vec3f *, Vec3f *);
extern s32 rayPlaneIntersect(Vec3f *, Vec3f *, f32 *, Vec3f *);
extern s32 pointInTriangle(Vec3f *, Vec3f *, Vec3f *, Vec3f *, f32 *);
extern s16 *levelGetLeafTris(Vec3f *);

extern Level *gCurLevel;

/* Casts a ray from one point to another, raised 45.72 units (eye height) at both ends. Tests the wall triangles in the leaf lists at each end and returns the nearest one hit, or NULL. The hit point is written to outHit. */
Tri *raycastLevelWall(Vec3f *from, Vec3f *to, s32 unusedArg, Vec3f *outHit) {
    Vec3f rayStart;
    Vec3f rayEnd;
    Vec3f rayDir;
    Vec3f hitPoint;
    f32 planeEq[4];
    s16 *leafLists[2];
    s16 *triList;
    Tri *tri;
    Tri *hitTri;
    f32 bestDist;
    f32 dist;
    s32 listCount;
    s32 i;
    s32 planeHit;
    s32 entry;

    rayStart.x = from->x;
    rayStart.y = from->y;
    rayStart.z = from->z + 45.72;
    rayEnd.x = to->x;
    rayEnd.y = to->y;
    rayEnd.z = to->z + 45.72;
    rayDir.x = rayEnd.x - rayStart.x;
    rayDir.y = rayEnd.y - rayStart.y;
    rayDir.z = rayEnd.z - rayStart.z;
    bestDist = 1.0e20f;
    leafLists[0] = levelGetLeafTris(&rayStart);
    leafLists[1] = levelGetLeafTris(&rayEnd);
    hitTri = NULL;
    listCount = 2;
    if (leafLists[0] == leafLists[1]) {
        listCount = 1;
    }
    for (i = 0; i < listCount; i++) {
        if (*leafLists[i] == -1) {
            continue;
        }
        triList = leafLists[i];
        do {
            tri = &gCurLevel->tris[*triList & 0x7FFF];
            if (!(tri->flags & 0x200)) {
                if (tri->flags & 2) {
                planeEq[0] = gCurLevel->verts[tri->normal].x;
                planeEq[1] = gCurLevel->verts[tri->normal].y;
                planeEq[2] = gCurLevel->verts[tri->normal].z;
                planeEq[3] = tri->dist;
                planeHit = rayPlaneIntersect(&rayStart, &rayDir, planeEq, &hitPoint);
                if (planeHit == 1 &&
                    pointInTriangle(&hitPoint,
                        &gCurLevel->verts[tri->v0],
                        &gCurLevel->verts[tri->v1],
                        &gCurLevel->verts[tri->v2],
                        planeEq) == planeHit) {
                    dist = vec3fDistance(&rayStart, &hitPoint);
                    if (dist < bestDist) {
                        outHit->x = hitPoint.x;
                        outHit->y = hitPoint.y;
                        outHit->z = hitPoint.z;
                        bestDist = dist;
                        hitTri = tri;
                    }
                }
            }
            }
            entry = *triList;
            triList++;
        } while (!(entry & 0x8000));
        if (hitTri != NULL) {
            return hitTri;
        }
    }
    return NULL;
}
