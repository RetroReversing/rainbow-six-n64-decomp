#include "common_local_source_940597838435.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 a;
    s16 b;
    f32 radius;
} BoneSphere;

typedef struct {
    u8 pad0[0x4C];
    Vec3f pos;
    u8 pad58[4];
} Bone; /* size 0x5C */

typedef struct {
    u8 pad0[0x44];
    void *anim;
    void *skel;
    Bone *bones;
} Part;

typedef struct {
    Vec3f pos;          /* 0x000 */
    u8 pad00C[0x20];
    Vec3f rot;          /* 0x02C */
    u8 mtx[0x48];       /* 0x038 */
    s32 flags;          /* 0x080 */
    u8 pad084[0x1C];
    s32 active;         /* 0x0A0 */
    u8 pad0A4[4];
    Vec3f scale;        /* 0x0A8 */
    u8 pad0B4[0x654];
    f32 dirX;           /* 0x708 */
    f32 dirY;           /* 0x70C */
    u8 pad710[0x3C];
    s32 state;          /* 0x74C */
} Actor;

typedef struct {
    u8 pad0[0x24410];
    Actor *hitActor;    /* 0x24410 */
    Vec3f hitPos;       /* 0x24414 */
    s32 hitBone;        /* 0x24420 */
    u8 pad24424[0x10DAC];
    Actor *actors[1];   /* 0x351D0 */
} GlobalState;

void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
void spawnSparkEffect(Vec3f *, Vec3f *);
f32 vec3fDistance(Vec3f *, Vec3f *);
f32 vec3Dot(Vec3f *, Vec3f *);
void vec3fNormalize(Vec3f *);
void mtxScale(void *, f32, f32, f32);
void buildEulerMatrix(void *, f32, f32, f32);
void setMatrixTranslation(void *, f32, f32, f32);
void closestPointOnSegment(Vec3f *, Vec3f *, Vec3f *, Vec3f *);
Part *getObjPart(Actor *, s16);
void applyBoneOverrides(void *, Bone *);
void refreshPartMatrix(void *, Bone *, void *);
void updateBoneTree(void *, Bone *);

extern BoneSphere gHitSpheres[26];
extern s32 gActorCount;
extern s32 gHitDebugEnabled;
extern GlobalState gRenderState;

/* Tests a segment against each nearby actor's bone hit spheres and returns the closest hit actor, storing the hit in the render state. */ Actor **raycastActors(Vec3f *start, Vec3f *end, Actor *skipActor) {
    Vec3f delta;
    Vec3f bestPos;
    Vec3f hitPts[30];
    Vec3f diff;
    Vec3f hit;
    Vec3f rayDir;
    Vec3f up;
    Vec3f dbgPos;
    s32 i;
    s32 j;
    s32 k;
    s32 ptCount;
    Actor *bestActor;
    s32 bestBone;
    f32 bestDist;
    Actor *actor;
    Vec3f *actorPos;
    Part *partA;
    Part *partB;
    Bone *bones;
    void *skel;
    f32 dist;

    rayDir.x = end->x - start->x;
    rayDir.y = end->y - start->y;
    rayDir.z = end->z - start->z;
    bestDist = 1e23f;
    bestActor = NULL;

    for (i = 0; i < gActorCount; i++) {
        actor = gRenderState.actors[i];
        if (actor == skipActor || actor->state == 2 || actor->active == 0) {
            continue;
        }
        diff.x = actor->pos.x - start->x;
        diff.y = actor->pos.y - start->y;
        diff.z = actor->pos.z - start->z;
        actorPos = &actor->pos;
        if (vec3Dot(&diff, &rayDir) < 0.0) {
            continue;
        }
        diff.x = actor->pos.x - end->x;
        diff.y = actor->pos.y - end->y;
        diff.z = actor->pos.z - end->z;
        if (vec3Dot(&diff, &rayDir) > 0.0 || actor->state == 1) {
            continue;
        }
        closestPointOnSegment(&actor->pos, start, end, &hit);
        dist = hit.x - actor->pos.x;
        if (dist < 0.0f) dist = -dist;
        if (dist > 91.44) continue;
        dist = hit.y - actor->pos.y;
        if (dist < 0.0f) dist = -dist;
        if (dist > 91.44) continue;
        dist = hit.z - actor->pos.z;
        if (dist > 182.88) continue;
        partA = getObjPart(actor, 2);
        partB = getObjPart(actor, 3);
        bones = partA->bones;
        skel = partA->skel;
        if (actor->flags & 2) {
            actor->flags &= ~2;
            buildEulerMatrix(&actor->mtx, actor->rot.x, actor->rot.y, actor->rot.z + 90.0);
            setMatrixTranslation(&actor->mtx, actor->pos.x, actor->pos.y, actor->pos.z);
            mtxScale(&actor->mtx, actor->scale.x, actor->scale.y, actor->scale.z);
            applyBoneOverrides(partA->anim, bones);
            applyBoneOverrides(partB->anim, bones);
            refreshPartMatrix(skel, bones, &actor->mtx);
            updateBoneTree(skel, bones);
        }
        ptCount = 0;
        for (j = 0; j < 25; j++) {
            s16 a = gHitSpheres[j].a;
            s16 b = gHitSpheres[j].b;
            if (a == b) {
                hitPts[j].x = bones[b].pos.x;
                hitPts[j].y = bones[gHitSpheres[j].a].pos.y;
                hitPts[j].z = bones[gHitSpheres[j].a].pos.z;
            } else {
                Bone *ba = &bones[a];
                Bone *bb = &bones[b];
                hitPts[j].x = ba->pos.x + (bb->pos.x - ba->pos.x) * 0.5;
                hitPts[j].y = ba->pos.y + (bb->pos.y - ba->pos.y) * 0.5;
                hitPts[j].z = ba->pos.z + (bb->pos.z - ba->pos.z) * 0.5;
            }
            ptCount++;
        }
        Vec3f_Sub(&delta, &bones[4].pos, &bones[3].pos);
        vec3fNormalize(&delta);
        hitPts[ptCount].x = bones[4].pos.x + delta.x * 2.54 * 6.0;
        hitPts[ptCount].y = bones[4].pos.y + delta.y * 2.54 * 6.0;
        hitPts[ptCount].z = bones[4].pos.z + delta.z * 2.54 * 6.0;
        ptCount++;
        for (k = 0; k < ptCount; k++) {
            if (gHitDebugEnabled != 0) {
                up.x = 0.0f;
                up.y = 0.0f;
                up.z = 1.0f;
                dbgPos.x = hitPts[k].x + actor->dirX * 5.0f * 30.48;
                dbgPos.y = hitPts[k].y + actor->dirY * 5.0f * 30.48;
                dbgPos.z = hitPts[k].z;
                spawnSparkEffect(&dbgPos, &up);
            }
            closestPointOnSegment(&hitPts[k], start, end, &hit);
            if (vec3fDistance(&hitPts[k], &hit) < gHitSpheres[k].radius) {
                dist = vec3fDistance(actorPos, start);
                if (dist < bestDist) {
                    bestActor = actor;
                    bestPos.x = hit.x;
                    bestPos.y = hit.y;
                    bestPos.z = hit.z;
                    bestDist = dist;
                    bestBone = gHitSpheres[k].a;
                    break;
                }
            }
        }
    }

    gRenderState.hitActor = bestActor;
    if (bestActor != NULL) {
        gRenderState.hitBone = bestBone;
        gRenderState.hitPos.x = bestPos.x;
        gRenderState.hitPos.y = bestPos.y;
        gRenderState.hitPos.z = bestPos.z;
    }
    return &gRenderState.hitActor;
}
