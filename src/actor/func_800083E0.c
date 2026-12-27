#include "common_local_source_940597837868.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[0xA];
} Vtx;

typedef struct {
    u16 count;
    u16 pad2[3];
    Vtx verts[1];
} Glass;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[4];
    s32 id;
    u8 pad10[0x48];
    Vec3f pos;
} Obj;

extern s32 queueEffect(Vec3f *, s32, f32, s32);
extern void updateObjTextureRefs(Obj *);
extern Glass *getTexTable(s32);
extern f32 randomFloat(void);
extern void spawnGlassShard(Vec3f *, Vec3f *, Vec3f *);

extern s32 gSweepSeed;
extern s32 gBounceEffectType;

/* Plays a glass break effect at hitPos and splits each edge of the pane's polygon into shards, fanning triangles from random points along the edges. */ void shatterGlassPane(Obj *pane, Vec3f *hitPos) {
    Vec3f corner0;
    Vec3f corner1;
    Vec3f corner2;
    Vec3f edgeMid01;
    Vec3f edgeMid12;
    Vec3f edgeMid20;
    Vec3f d0;
    Vec3f d1;
    Vec3f d2;
    s32 pad[2];
    Glass *glassTex;
    s32 vtxIdx;
    s32 nextIdx;
    u16 count;
    Vtx *verts;
    f32 jitter;

    queueEffect(hitPos, gBounceEffectType, 0.0f, (gSweepSeed & 1) + 0x53);
    updateObjTextureRefs(pane);
    if (pane->flags & 1) {
        glassTex = getTexTable(pane->id + 0x200000);
        verts = glassTex->verts;
        count = glassTex->count;
        vtxIdx = 0;
        if (count != 0) {
            do {
                corner0.x = verts[vtxIdx].x + pane->pos.x;
                corner0.y = verts[vtxIdx].y + pane->pos.y;
                corner0.z = verts[vtxIdx].z + pane->pos.z;
                corner1.x = hitPos->x;
                corner1.y = hitPos->y;
                corner1.z = hitPos->z;
                nextIdx = vtxIdx + 1;
                if (count == nextIdx) {
                    nextIdx = 0;
                }
                corner2.x = verts[nextIdx].x + pane->pos.x;
                corner2.y = verts[nextIdx].y + pane->pos.y;
                corner2.z = verts[nextIdx].z + pane->pos.z;

            jitter = randomFloat() * 0.5 + 0.25;
            edgeMid01.x = corner0.x + (corner1.x - corner0.x) * jitter;
            edgeMid01.y = corner0.y + (corner1.y - corner0.y) * jitter;
            edgeMid01.z = corner0.z + (corner1.z - corner0.z) * jitter;

            jitter = randomFloat() * 0.5 + 0.25;
            edgeMid12.x = corner1.x + (corner2.x - corner1.x) * jitter;
            edgeMid12.y = corner1.y + (corner2.y - corner1.y) * jitter;
            edgeMid12.z = corner1.z + (corner2.z - corner1.z) * jitter;

            jitter = randomFloat() * 0.5 + 0.25;
            edgeMid20.x = corner2.x + (corner0.x - corner2.x) * jitter;
            edgeMid20.y = corner2.y + (corner0.y - corner2.y) * jitter;
            edgeMid20.z = corner2.z + (corner0.z - corner2.z) * jitter;

            spawnGlassShard(&corner0, &edgeMid01, &edgeMid20);
            spawnGlassShard(&edgeMid01, &corner1, &edgeMid12);
            spawnGlassShard(&edgeMid01, &edgeMid12, &edgeMid20);
            spawnGlassShard(&edgeMid12, &corner2, &edgeMid20);
                vtxIdx++;
                count = glassTex->count;
            } while (vtxIdx < count);
        }
    }
}
