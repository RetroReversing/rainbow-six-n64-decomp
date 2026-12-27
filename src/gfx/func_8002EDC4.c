#include "common_local_source_940597838571.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f min;
    Vec3f max;
} Box;

typedef struct {
    u8 pad0[0x20];
    void *p20;
    void *p24;
} DrawObj;

typedef struct {
    u8 pad0[0x1C];
    f32 mtx[4][4];
} Bone;

typedef struct {
    u8 pad0[0x4C];
    Bone *bones;
    u8 pad50[4];
    s32 boneCount;
} Model;

typedef struct {
    Vec3f pos;
    u8 padC[0x74];
    s32 flags;
    s32 frame;
    u8 pad88[0x18];
    DrawObj *drawA;
    DrawObj *drawB;
    u8 padA8[0xC];
    Vec3f bbMin;
    Vec3f bbMax;
    u8 padCC[0x38];
    void *mtxBuf;
    s32 mtxFrame;
    u8 pad10C[0x10];
    s32 fade;
    u8 pad120[0x62C];
    s32 f74C;
} Obj;

extern void drawObjModel(Obj *, void *);
extern void projectBoxToScreen(Box *, f32 *, f32);
extern s32 aabbOverlapXY(f32 *, void *);
extern Model *getObjPart(Obj *, s16);
extern void *allocMatrixSlots(s32);
extern void floatMtxToFixed(f32 *, void *);
extern void drawObjIfVisible(DrawObj *, s32);
extern void updateActorVisibility(Obj *);

extern u8 D_8007E18F[];
extern s32 gFrameCount;
extern Gfx *gGfxPtr;

/* Draws an actor if its bounding box is on screen: caches bone matrices, applies the fade, and emits display list entries for its two draw parts. */
void drawActorModel(Obj *actor, void *camera) {
    Box box;
    f32 screenRect[6];
    s32 flags;
    Model *model;
    s32 boneCount;
    void *boneMtx;
    s32 i;
    Gfx *g;

    if (actor->f74C != 0) {
        drawObjModel(actor, camera);
        return;
    }
    box.min.x = actor->bbMin.x + actor->pos.x;
    box.max.x = actor->bbMax.x + actor->pos.x;
    box.min.y = actor->bbMin.y + actor->pos.y;
    box.max.y = actor->bbMax.y + actor->pos.y;
    box.min.z = actor->bbMin.z + actor->pos.z;
    box.max.z = actor->bbMax.z + actor->pos.z;
    projectBoxToScreen(&box, screenRect, 4000.0f);
    if (aabbOverlapXY(screenRect, camera)) {
        flags = actor->flags | 1;
        actor->flags = flags;
        actor->frame = gFrameCount;
        if (!(flags & 2) && actor->drawA != NULL) {
            model = getObjPart(actor, 2);
            boneCount = model->boneCount;
            if (actor->mtxFrame == gFrameCount) {
                boneMtx = actor->mtxBuf;
            } else {
                actor->mtxFrame = gFrameCount;
                boneMtx = allocMatrixSlots(boneCount);
                {
                    f32 (*dst)[4][4] = boneMtx;
                    Bone *b = model->bones;
                    for (i = 0; i < boneCount; i++) {
                        floatMtxToFixed(&b[i].mtx[0][0], dst[i]);
                    }
                }
                actor->mtxBuf = boneMtx;
            }
            if (actor->fade != 0) {
                if (actor->fade >= 0x100) {
                    actor->drawA = NULL;
                    actor->drawB = NULL;
                } else {
                    D_8007E18F[0] = ~actor->fade;
                    if (actor->drawA != NULL) {
                        actor->drawA->p20 = D_8007E18F - 0x2F;
                    }
                    if (actor->drawB != NULL) {
                        actor->drawB->p20 = D_8007E18F - 0x2F;
                    }
                    actor->fade += 2;
                }
            }
            if (actor->drawA != NULL) {
                gGfxPtr->w0 = 0xDB060028;
                gGfxPtr->w1 = (u32)boneMtx - 0x80000000;
                gGfxPtr++;
                drawObjIfVisible(actor->drawA, 0);
                actor->drawA->p20 = actor->drawA->p24;
            }
            if (actor->drawB != NULL) {
                gGfxPtr->w0 = 0xDA380003;
                gGfxPtr->w1 = (u32)boneMtx + 0x80000300;
                gGfxPtr++;
                drawObjIfVisible(actor->drawB, 0);
                actor->drawB->p20 = actor->drawB->p24;
            }
        }
    } else {
        actor->flags &= ~1;
    }
    updateActorVisibility(actor);
}
