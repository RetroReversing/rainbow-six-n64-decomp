#include "common_local_source_940597838569.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 m[4][4];
} MtxF;

typedef struct {
    u8 pad0[0x78];
    MtxF m78;
    u8 padB8[0x1C];
    MtxF mD4;
    u8 pad114[0x78];
    MtxF m18C;
} Skel;

typedef struct {
    u8 pad0[0x40];
    s32 m40;
    void *m44;
    void *m48;
    Skel *m4C;
} Part;

typedef struct {
    Vec3f pos;
    u8 padC[0xC];
    void *m18;
    u8 pad1C[0x10];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    MtxF mtx;
    u8 pad78[0x8];
    s32 flags;
    s32 frame;
    u8 pad88[0x18];
    s32 mA0;
    u8 padA4[0x4];
    Vec3f scale;
    u8 padB4[0x18];
    f32 mCC;
    f32 mD0;
    u8 padD4[0x38];
    f32 m10C;
    u8 pad110[0x5F4];
    f32 m704;
    u8 pad708[0x44];
    s32 m74C;
    u8 pad750[0x8];
    s32 m758;
    u8 pad75C[0x8];
    s32 m764;
} Obj;

void mtxScale(MtxF *, f32, f32, f32);
void mtxMultiplyCopy(MtxF *, MtxF *, MtxF *);
void setRotationZ(MtxF *, f32);
void buildEulerMatrix(MtxF *, f32, f32, f32);
void setMatrixTranslation(MtxF *, f32, f32, f32);
f32 cosDeg(f32);
Part *getObjPart(Obj *, s32);
void updateSeqChannels(Obj *);
void animAdvanceChain(void *, f32);
void applyBoneOverrides(void *, Skel *);
void refreshPartMatrix(void *, Skel *, MtxF *);
void updateBoneTree(void *, Skel *);
void getTexTable(s32);
void flagNearbyEntities(Obj *, void *);

extern s32 gFrameCount;

/* Updates an object's animation chains and skeleton matrices for the current frame; returns early when the object is flagged inactive or was last updated more than two frames ago. */ /* Updates an object's animation chains and skeleton matrices for the current frame; skips work when the object is paused or off-screen for three frames. */ void updateObjSkeleton(Obj *obj) {
    MtxF rotMtx;
    Part *part2;
    Part *part3;
    void *anim2;
    void *anim3;
    Skel *skel;
    void *node;
    f32 cosVal;
    f32 wobbleScale;

    if (obj->m74C != 0) {
        return;
    }
    if (obj->mA0 != 0) {
        flagNearbyEntities(obj, obj->m18);
    }
    updateSeqChannels(obj);
    obj->flags |= 2;
    part2 = getObjPart(obj, 2);
    part3 = getObjPart(obj, 3);
    if (part2->m40 != -1) {
        getTexTable(part2->m40);
    }
    if (part3->m40 != -1) {
        getTexTable(part3->m40);
    }
    anim2 = part2->m44;
    anim3 = part3->m44;
    if (anim2 == NULL) {
        return;
    }
    animAdvanceChain(anim2, obj->m10C);
    animAdvanceChain(anim3, obj->m10C);
    if (gFrameCount - obj->frame >= 3) {
        return;
    }
    obj->flags &= ~2;
    buildEulerMatrix(&obj->mtx, obj->rotX, obj->rotY, obj->rotZ + 90.0f);
    setMatrixTranslation(&obj->mtx, obj->pos.x, obj->pos.y, obj->pos.z);
    mtxScale(&obj->mtx, obj->scale.x, obj->scale.y, obj->scale.z);
    skel = part3->m4C;
    node = part2->m48;
    applyBoneOverrides(anim3, skel);
    applyBoneOverrides(anim2, skel);
    refreshPartMatrix(node, skel, &obj->mtx);
    if (obj->m758 & 1) {
        obj->mD0 += obj->mCC;
        cosVal = cosDeg(obj->mD0);
        wobbleScale = cosVal * 3.0;
        skel->mD4.m[3][0] = wobbleScale;
        skel->mD4.m[3][1] = wobbleScale;
        skel->mD4.m[3][2] = wobbleScale;
    }
    if (obj->m764 != 0) {
        setRotationZ(&rotMtx, -obj->m704 / 2.0f);
        mtxMultiplyCopy(&skel->m18C, &rotMtx, &skel->m18C);
        setRotationZ(&rotMtx, -obj->m704 / 4.0f);
        mtxMultiplyCopy(&skel->m78, &rotMtx, &skel->m78);
        mtxMultiplyCopy(&skel->mD4, &rotMtx, &skel->mD4);
    }
    updateBoneTree(node, skel);
    if (obj->m758 & 1) {
        wobbleScale = cosVal * 0.1 + 1.0;
        mtxScale(&skel->mD4, wobbleScale, wobbleScale, wobbleScale);
    }
}
