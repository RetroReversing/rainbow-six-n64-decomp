#include "common_local_source_940597838422.h"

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
    u8 pad0[4];
    s32 flags;
    s16 score;
    u8 padA[2];
    s32 id1;
    s32 id2;
    u8 pad14[0xC];
    void *m20;
    u8 pad24[4];
    Box box;
    Vec3f normal;
    Vec3f pos;
    Vec3f off;
    void *m64;
} Obj;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x9C];
    f32 fx;
    u8 padA8[0xC];
    f32 fy;
    u8 padB8[0xC];
    f32 fz;
} Player;

typedef struct {
    u8 pad0[0x5274];
    s32 count;
    u8 pad5278[0x2A84];
    void *list;
} World;

typedef struct {
    u8 pad0[0x3507C];
    s32 total;
} GfxCtx;

f32 vec3Dot(void *, void *);
void Vec3f_Sub(void *, void *, void *);
void setDebugCounter(s32, void *, s32);
f32 dotToAngleDeg(f32);
void drawWithObjMaterial(void *, s32);
void updateViewportProjection(void *);
s32 isBoxInView(Box *, s32);
s32 classifyBoxFrustum(Box *, s32);
s32 pointInBoxXY(void *, f32, f32);
void emitObjDisplayCmds(void *, u8 *, u8 *, u8 *, s32);
u8 *getTexTable(s32);
void updateObjTextureRefs(Obj *);

extern Player *gCurObj;
extern s32 sObjsDrawnLabel;
extern s32 sTrisDrawnLabel;
extern s32 gTrisDrawn;
extern World gWorld;
extern s32 gObjsDrawn;

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Draws one object if it passes hidden, distance, view-box, frustum and facing culls, then loads its texture tables and queues it on the display list. */ void drawObjIfVisible(Obj *obj, s32 viewIndex) {
    Box viewBox;
    Box frustumBox;
    Vec3f toObj;
    Vec3f tmp;
    f32 facing;
    u8 *texTableA;
    u8 *texTableB;
    u8 *texTableC;

    if (obj->flags & 2) {
        return;
    }
    if (obj->m20 != NULL) {
        updateViewportProjection(obj->m20);
    }
    if (obj->m64 != NULL && !pointInBoxXY(obj->m64, gCurObj->x, gCurObj->y)) {
        return;
    }
    if (viewIndex != 0 && (obj->flags & 0x10)) {
        viewBox.min.x = obj->box.min.x + obj->off.x;
        viewBox.max.x = obj->box.max.x + obj->off.x;
        viewBox.min.y = obj->box.min.y + obj->off.y;
        viewBox.max.y = obj->box.max.y + obj->off.y;
        viewBox.min.z = obj->box.min.z + obj->off.z;
        viewBox.max.z = obj->box.max.z + obj->off.z;
        if (!isBoxInView(&viewBox, viewIndex)) {
            return;
        }
    }
    if (obj->flags & 0x100) {
        frustumBox.min.x = obj->box.min.x + obj->off.x;
        frustumBox.max.x = obj->box.max.x + obj->off.x;
        frustumBox.min.y = obj->box.min.y + obj->off.y;
        frustumBox.max.y = obj->box.max.y + obj->off.y;
        frustumBox.min.z = obj->box.min.z + obj->off.z;
        frustumBox.max.z = obj->box.max.z + obj->off.z;
        if (!classifyBoxFrustum(&frustumBox, 0)) {
            return;
        }
    }
    if (obj->flags & 0x40) {
        Vec3f_Sub(&toObj, &obj->pos, gCurObj);
        if (vec3Dot(&toObj, &obj->normal) < 0.0) {
            return;
        }
        toObj.x = -gCurObj->fx;
        toObj.y = -gCurObj->fy;
        toObj.z = -gCurObj->fz;
        facing = vec3Dot(&toObj, &obj->normal);
        if (ABS(dotToAngleDeg(facing)) > 120.0) { return; }
    }
    updateObjTextureRefs(obj);
    if (obj->m20 != NULL) {
        drawWithObjMaterial(obj->m20, 0);
    }
    texTableA = getTexTable(obj->id1);
    texTableB = getTexTable(obj->id1 + 0x200000);
    texTableC = getTexTable(obj->id2);
    if ((texTableA != NULL) & (texTableB != NULL) && (texTableC != NULL)) {
        emitObjDisplayCmds(&gWorld.list, texTableA, texTableC, texTableB, 0);
        gObjsDrawn++;
        gTrisDrawn += obj->score;
        setDebugCounter(6, &sObjsDrawnLabel, gObjsDrawn);
        setDebugCounter(7, &sTrisDrawnLabel, gTrisDrawn);
    }
}
