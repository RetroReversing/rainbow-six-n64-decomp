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
void func_8001BB64(void *, Bone *, void *);
void updateBoneTree(void *, Bone *);

extern BoneSphere D_80081560[26];
extern s32 gActorCount;
extern s32 D_80083F0C;
extern GlobalState gRenderState;

Actor **raycastActors(Vec3f *arg0, Vec3f *arg1, Actor *arg2) {
    Vec3f delta;
    Vec3f bestPos;
    Vec3f pts[30];
    Vec3f diff;
    Vec3f hit;
    Vec3f ray;
    Vec3f up;
    Vec3f dbgPos;
    s32 i;
    s32 j;
    s32 k;
    s32 nPts;
    Actor *bestActor;
    s32 bestBone;
    f32 bestDist;
    Actor *actor;
    Vec3f *actorPos;
    Part *part2;
    Part *part3;
    Bone *bones;
    void *skel;
    f32 d;

    ray.x = arg1->x - arg0->x;
    ray.y = arg1->y - arg0->y;
    ray.z = arg1->z - arg0->z;
    bestDist = 1e23f;
    bestActor = NULL;

    for (i = 0; i < gActorCount; i++) {
        actor = gRenderState.actors[i];
        if (actor == arg2 || actor->state == 2 || actor->active == 0) {
            continue;
        }
        diff.x = actor->pos.x - arg0->x;
        diff.y = actor->pos.y - arg0->y;
        diff.z = actor->pos.z - arg0->z;
        actorPos = &actor->pos;
        if (vec3Dot(&diff, &ray) < 0.0) {
            continue;
        }
        diff.x = actor->pos.x - arg1->x;
        diff.y = actor->pos.y - arg1->y;
        diff.z = actor->pos.z - arg1->z;
        if (vec3Dot(&diff, &ray) > 0.0 || actor->state == 1) {
            continue;
        }
        closestPointOnSegment(&actor->pos, arg0, arg1, &hit);
        d = hit.x - actor->pos.x;
        if (d < 0.0f) d = -d;
        if (d > 91.44) continue;
        d = hit.y - actor->pos.y;
        if (d < 0.0f) d = -d;
        if (d > 91.44) continue;
        d = hit.z - actor->pos.z;
        if (d > 182.88) continue;
        part2 = getObjPart(actor, 2);
        part3 = getObjPart(actor, 3);
        bones = part2->bones;
        skel = part2->skel;
        if (actor->flags & 2) {
            actor->flags &= ~2;
            buildEulerMatrix(&actor->mtx, actor->rot.x, actor->rot.y, actor->rot.z + 90.0);
            setMatrixTranslation(&actor->mtx, actor->pos.x, actor->pos.y, actor->pos.z);
            mtxScale(&actor->mtx, actor->scale.x, actor->scale.y, actor->scale.z);
            applyBoneOverrides(part2->anim, bones);
            applyBoneOverrides(part3->anim, bones);
            func_8001BB64(skel, bones, &actor->mtx);
            updateBoneTree(skel, bones);
        }
        nPts = 0;
        for (j = 0; j < 25; j++) {
            s16 a = D_80081560[j].a;
            s16 b = D_80081560[j].b;
            if (a == b) {
                pts[j].x = bones[b].pos.x;
                pts[j].y = bones[D_80081560[j].a].pos.y;
                pts[j].z = bones[D_80081560[j].a].pos.z;
            } else {
                Bone *ba = &bones[a];
                Bone *bb = &bones[b];
                pts[j].x = ba->pos.x + (bb->pos.x - ba->pos.x) * 0.5;
                pts[j].y = ba->pos.y + (bb->pos.y - ba->pos.y) * 0.5;
                pts[j].z = ba->pos.z + (bb->pos.z - ba->pos.z) * 0.5;
            }
            nPts++;
        }
        Vec3f_Sub(&delta, &bones[4].pos, &bones[3].pos);
        vec3fNormalize(&delta);
        pts[nPts].x = bones[4].pos.x + delta.x * 2.54 * 6.0;
        pts[nPts].y = bones[4].pos.y + delta.y * 2.54 * 6.0;
        pts[nPts].z = bones[4].pos.z + delta.z * 2.54 * 6.0;
        nPts++;
        for (k = 0; k < nPts; k++) {
            if (D_80083F0C != 0) {
                up.x = 0.0f;
                up.y = 0.0f;
                up.z = 1.0f;
                dbgPos.x = pts[k].x + actor->dirX * 5.0f * 30.48;
                dbgPos.y = pts[k].y + actor->dirY * 5.0f * 30.48;
                dbgPos.z = pts[k].z;
                spawnSparkEffect(&dbgPos, &up);
            }
            closestPointOnSegment(&pts[k], arg0, arg1, &hit);
            if (vec3fDistance(&pts[k], &hit) < D_80081560[k].radius) {
                d = vec3fDistance(actorPos, arg0);
                if (d < bestDist) {
                    bestActor = actor;
                    bestPos.x = hit.x;
                    bestPos.y = hit.y;
                    bestPos.z = hit.z;
                    bestDist = d;
                    bestBone = D_80081560[k].a;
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
