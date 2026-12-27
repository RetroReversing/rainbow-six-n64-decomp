#include "common_local_source_940597837852.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x60];
} Model60;

typedef struct {
    u8 pad0[0x1C];
    Model60 *models;
    u8 pad20[0x48];
    Vec3f *scales;
} GameData;

typedef struct {
    s32 kind;
    f32 scale;
    s16 type;
    void *model;
    s32 mtx[16];
} Entry;

typedef struct {
    u8 pad0[0xC];
    s16 fC;
    u8 fE;
    u8 fF;
} Info;

extern GameData *gCurLevel;
extern Entry *gItems;
extern s32 D_800894B8;
extern s32 gItemNextSlot;
extern s32 gItemCount;
extern void buildBasisMatrix(f32 mtx[4][4], Vec3f *scale);
extern void setMatrixTranslation(f32 mtx[4][4], f32 x, f32 y, f32 z);
extern void floatMtxToFixed(f32 mf[4][4], s32 *m);

/* Places a decal model from the level's tables at a ground point, oriented to the ground normal, in the next slot of the item ring buffer. */ void addGroundDecal(Vec3f *groundPos, Info *info) {
    f32 mtx[4][4];
    Vec3f scale;
    Vec3f unused;
    Vec3f pos;
    Entry *entry;

    scale.x = gCurLevel->scales[info->fC].x;
    scale.y = gCurLevel->scales[info->fC].y;
    scale.z = gCurLevel->scales[info->fC].z;
    pos.x = groundPos->x + scale.x * 2.54;
    pos.y = groundPos->y + scale.y * 2.54;
    pos.z = groundPos->z + scale.z * 2.54;
    entry = &gItems[gItemNextSlot];
    entry->kind = D_800894B8;
    buildBasisMatrix(mtx, &scale);
    setMatrixTranslation(mtx, pos.x, pos.y, pos.z);
    floatMtxToFixed(mtx, entry->mtx);
    entry->scale = 1.0f;
    entry->model = &gCurLevel->models[info->fF];
    entry->type = info->fE;
    gItemNextSlot++;
    if (gItemNextSlot >= gItemCount) {
        gItemNextSlot = 0;
    }
}
