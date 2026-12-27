#include "common_local_source_940597838434.h"

typedef struct {
    u8 pad0[0x64];
    u8 *tris;
    u8 *verts;
} Scene;

typedef struct {
    u16 flags;
    s16 a2;
    s16 a4;
    s16 a6;
    s16 f8;
    u8 padA[2];
    s16 aC;
    u8 padE[2];
} Rec;

extern Scene *gCurLevel;
extern f64 D_8008A3B8;
s32 rayPlaneIntersect(f32 *, f32 *, f32 *, s32);
s32 pointInTriangle(s32, void *, void *, void *, f32 *);
s16 *levelGetLeafTris(f32 *);

/* Casts a ray straight down from pos through the level's collision tris and returns the first flagged triangle record it hits, or NULL. */ void *raycastLevelDown(f32 *pos, s32 arg1) {
    f32 rayOrigin[4];
    f32 probePos[4];
    f32 rayDir[4];
    f32 plane[4];
    s16 *leaf;
    Rec *rec;
    s32 planeHit;
    s32 leafEntry;

    rayOrigin[0] = pos[0];
    rayOrigin[1] = pos[1];
    rayOrigin[2] = pos[2] + D_8008A3B8;
    probePos[0] = pos[0];
    probePos[1] = pos[1];
    probePos[2] = pos[2];
    rayDir[0] = 0.0f;
    rayDir[1] = 0.0f;
    rayDir[2] = probePos[2] - rayOrigin[2];

    leaf = levelGetLeafTris(probePos);
    if (*leaf != -1) {
        do {
            rec = (Rec *)(gCurLevel->tris + ((*leaf & 0x7FFF) * 0x10));
            if (rec->flags & 1) {
                plane[0] = *(f32 *)(gCurLevel->verts + rec->aC * 0xC);
                plane[1] = *(f32 *)(gCurLevel->verts + rec->aC * 0xC + 4);
                plane[2] = *(f32 *)(gCurLevel->verts + rec->aC * 0xC + 8);
                plane[3] = (f32)rec->f8;
                planeHit = rayPlaneIntersect(rayOrigin, rayDir, plane, arg1);
                if (planeHit == 1) {
                    if (pointInTriangle(arg1, gCurLevel->verts + rec->a2 * 0xC, gCurLevel->verts + rec->a4 * 0xC, gCurLevel->verts + rec->a6 * 0xC, plane) == planeHit) {
                        goto hit;
                    }
                }
            }
            leafEntry = *leaf;
            leaf += 1;
        } while (!(leafEntry & 0x8000));
    }
    return NULL;
hit:
    return rec;
}
