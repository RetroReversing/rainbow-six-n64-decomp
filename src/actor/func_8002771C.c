#include "common_local_source_940597838438.h"

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad1[0xA0];
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entries;
    u8 pad1[0x4C];
    u8 *tris;
    u8 *verts;
} Scene;

void Vec3f_Sub(void *, void *, void *);
void *levelGetLeafTris(void *);
s32 rayPlaneIntersect(void *, void *, f32 *, s32);
s32 pointInTriangle(s32, void *, void *, void *, f32 *);
extern Scene *gCurLevel;

/* Casts a ray from start to end against the level's collision triangles in the leaves at both ends, skipping triangles whose flags do not match mask. Returns the first triangle the ray hits inside, or NULL. */
void *raycastLevelLeaves(void *start, void *end, s32 radius, s32 mask) {
    s32 delta[4];
    f32 plane[4];
    s16 *leaves[2];
    s32 leafCount;
    s32 i;
    s16 *leaf;
    u8 *tri;
    s32 hit;
    u8 entryIdx;
    s32 leafWord;

    Vec3f_Sub(delta, end, start);
    leaves[0] = levelGetLeafTris(start);
    leaves[1] = levelGetLeafTris(end);
    leafCount = 2;
    if (leaves[0] == leaves[1]) {
        leafCount = 1;
    }
    for (i = 0; i < leafCount; i++) {
        if (*leaves[i] == -1) {
            continue;
        }
        leaf = leaves[i];
        do {
            tri = gCurLevel->tris + ((*leaf & 0x7FFF) * 0x10);
            if (*(s16 *)tri & mask) {
                plane[0] = *(f32 *)(gCurLevel->verts + *(s16 *)(tri + 0xC) * 0xC);
                plane[1] = *(f32 *)(gCurLevel->verts + *(s16 *)(tri + 0xC) * 0xC + 4);
                plane[2] = *(f32 *)(gCurLevel->verts + *(s16 *)(tri + 0xC) * 0xC + 8);
                plane[3] = (f32)*(s16 *)(tri + 8);
                hit = rayPlaneIntersect(start, delta, plane, radius);
                if (hit == 1) {
                    if (pointInTriangle(radius, gCurLevel->verts + *(s16 *)(tri + 2) * 0xC, gCurLevel->verts + *(s16 *)(tri + 4) * 0xC, gCurLevel->verts + *(s16 *)(tri + 6) * 0xC, plane) == hit) {
                        entryIdx = tri[0xE];
                        if (entryIdx != 0xFF) {
                            Entry *ent = &gCurLevel->entries[entryIdx];
                            if (!(ent->flags & 2)) {
                                return tri;
                            }
                        } else {
                            return tri;
                        }
                    }
                }
            }
            leafWord = *leaf;
            leaf += 1;
        } while (!(leafWord & 0x8000));
    }
    return NULL;
}
