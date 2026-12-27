#include "common_local_source_940597838437.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 flags;
    s16 v0;
    s16 v1;
    s16 v2;
    s16 dist;
    u8 padA[2];
    s16 normal;
    u8 entry;
    u8 padF;
} Tri;

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad1[0xA0];
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entries;
    u8 pad1[0x4C];
    Tri *tris;
    Vec3f *verts;
} Level;

extern Level *gCurLevel;
extern f32 vec3fLength(Vec3f *);
extern void vec3fNormalize(Vec3f *);
extern f32 vec3fDistance(Vec3f *, Vec3f *);
extern void vec3fCopy(Vec3f *, Vec3f *);
extern s32 rayPlaneIntersect(Vec3f *, Vec3f *, f32 *, Vec3f *);
extern s32 pointInTriangle(Vec3f *, Vec3f *, Vec3f *, Vec3f *, f32 *);
extern s16 *levelGetLeafTris(Vec3f *);

/* Casts a segment from `from` to `to` through the level's triangles, sampling the BSP leaf
 * lists every 60.96 units. Returns the nearest hit triangle whose flags match flagMask (or NULL)
 * and writes the hit point to hitOut. */
Tri *levelRaycast(Vec3f *from, Vec3f *to, Vec3f *hitOut, s32 flagMask) {
    Vec3f hitPoint;
    Vec3f dir;
    Vec3f samplePoint;
    Vec3f step;
    f32 plane[4];
    f32 segLen;
    f32 stepDist;
    f32 bestDist;
    Tri *bestTri;
    s16 *prevList;
    s16 *cellTris;
    Tri *tri;
    s32 hitResult;
    f32 hitDist;
    u8 entryIdx;
    s32 rawIdx;

    samplePoint.x = from->x;
    samplePoint.y = from->y;
    samplePoint.z = from->z;
    dir.x = to->x - from->x;
    dir.y = to->y - from->y;
    dir.z = to->z - from->z;
    step.x = dir.x;
    step.y = dir.y;
    step.z = dir.z;
    bestTri = NULL;
    stepDist = 30.48f;
    segLen = vec3fLength(&step);
    vec3fNormalize(&step);
    bestDist = 1e20f;
    prevList = NULL;
    while (stepDist < segLen) {
        cellTris = levelGetLeafTris(&samplePoint);
        if (cellTris != prevList && *cellTris != -1) {
            prevList = cellTris;
            do {
                tri = &gCurLevel->tris[*cellTris & 0x7FFF];
                if ((tri->flags & flagMask) && (tri->flags & 0x4F0) != 0x30) {
                    plane[0] = gCurLevel->verts[tri->normal].x;
                    plane[1] = gCurLevel->verts[tri->normal].y;
                    plane[2] = gCurLevel->verts[tri->normal].z;
                    plane[3] = tri->dist;
                    hitResult = rayPlaneIntersect(from, &dir, plane, &hitPoint);
                    if (hitResult == 1 && pointInTriangle(&hitPoint,
                            &gCurLevel->verts[tri->v0],
                            &gCurLevel->verts[tri->v1],
                            &gCurLevel->verts[tri->v2],
                            plane) == hitResult) {
                        hitDist = vec3fDistance(from, &hitPoint);
                        if (hitDist < bestDist) {
                            entryIdx = tri->entry;
                            if (entryIdx != 0xFF) {
                                Entry *ent = &gCurLevel->entries[entryIdx];
                                if (!(ent->flags & 2)) {
                                    bestDist = hitDist;
                                    bestTri = tri;
                                    vec3fCopy(hitOut, &hitPoint);
                                }
                            } else {
                                bestDist = hitDist;
                                bestTri = tri;
                                vec3fCopy(hitOut, &hitPoint);
                            }
                        }
                    }
                }
                rawIdx = *cellTris;
                cellTris++;
            } while (!(rawIdx & 0x8000));
        }
        if (bestDist < stepDist) {
            return bestTri;
        }
        samplePoint.x = from->x + step.x * stepDist;
        samplePoint.y = from->y + step.y * stepDist;
        samplePoint.z = from->z + step.z * stepDist;
        stepDist += 60.96;
    }
    return bestTri;
}
