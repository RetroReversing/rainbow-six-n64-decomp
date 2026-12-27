#include "common_local_source_940597838433.h"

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

/* Casts a ray from one point to another through the level's leaf cells and returns the nearest triangle it hits, storing the hit point in hitPos. */ Tri *raycastLevelTri(Vec3f *from, Vec3f *to, Vec3f *hitPos) {
    Vec3f hitPoint;
    Vec3f rayDir;
    Vec3f sample;
    Vec3f stepDir;
    f32 triPlane[4];
    f32 rayLen;
    f32 stepDist;
    f32 bestHitDist;
    Tri *bestTri;
    s16 *prevCellList;
    s16 *triList;
    Tri *cand;
    s32 hitResult;
    f32 hitDist;
    u8 entryIdx;
    s32 listWord;

    sample.x = from->x;
    sample.y = from->y;
    sample.z = from->z;
    rayDir.x = to->x - from->x;
    rayDir.y = to->y - from->y;
    rayDir.z = to->z - from->z;
    stepDir.x = rayDir.x;
    stepDir.y = rayDir.y;
    stepDir.z = rayDir.z;
    bestTri = NULL;
    stepDist = 30.48f;
    rayLen = vec3fLength(&stepDir);
    vec3fNormalize(&stepDir);
    bestHitDist = 1e20f;
    prevCellList = NULL;
    while (stepDist < rayLen) {
        triList = levelGetLeafTris(&sample);
        if (triList != prevCellList && *triList != -1) {
            prevCellList = triList;
            do {
                cand = &gCurLevel->tris[*triList & 0x7FFF];
                if (cand->flags & 1) {
                    triPlane[0] = gCurLevel->verts[cand->normal].x;
                    triPlane[1] = gCurLevel->verts[cand->normal].y;
                    triPlane[2] = gCurLevel->verts[cand->normal].z;
                    triPlane[3] = cand->dist;
                    hitResult = rayPlaneIntersect(from, &rayDir, triPlane, &hitPoint);
                    if (hitResult == 1 && pointInTriangle(&hitPoint,
                            &gCurLevel->verts[cand->v0],
                            &gCurLevel->verts[cand->v1],
                            &gCurLevel->verts[cand->v2],
                            triPlane) == hitResult) {
                        hitDist = vec3fDistance(from, &hitPoint);
                        if (hitDist < bestHitDist) {
                            entryIdx = cand->entry;
                            if (entryIdx != 0xFF) {
                                Entry *entryRec = &gCurLevel->entries[entryIdx];
                                if (!(entryRec->flags & 2)) {
                                    entryRec->flags |= 4;
                                    bestHitDist = hitDist;
                                    bestTri = cand;
                                    vec3fCopy(hitPos, &hitPoint);
                                }
                            } else {
                                bestHitDist = hitDist;
                                bestTri = cand;
                                vec3fCopy(hitPos, &hitPoint);
                            }
                        }
                    }
                }
                listWord = *triList;
                triList++;
            } while (!(listWord & 0x8000));
        }
        if (bestHitDist < stepDist) {
            return bestTri;
        }
        sample.x = from->x + stepDir.x * stepDist;
        sample.y = from->y + stepDir.y * stepDist;
        sample.z = from->z + stepDir.z * stepDist;
        stepDist += 60.96;
    }
    return bestTri;
}
