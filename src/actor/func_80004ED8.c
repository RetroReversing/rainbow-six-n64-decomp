#include "common_local_source_940597837831.h"

typedef struct {
    u8 pad0[0x4C];
    s32 f4C;
    u8 pad50[0xC];
} Elem;

typedef struct {
    u8 pad0[0x44];
    s32 f44;
    s32 f48;
    Elem *elems;
} Sub;

typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 padC[0x20];
    s32 f2C;
    s32 f30;
    f32 f34;
    u8 m38[0x48];
    s32 flags;
    u8 pad84[0x24];
    f32 fA8;
    f32 fAC;
    f32 fB0;
} Obj;

void mtxScale(void *, f32, f32, f32);
void buildEulerMatrix(void *, s32, s32, f32);
void setMatrixTranslation(void *, f32, f32, f32);
Sub *getObjPart(Obj *, s32);
void applyBoneOverrides(s32, Elem *);
void refreshPartMatrix(s32, Elem *, void *);
void updateBoneTree(s32, Elem *);

/* Rebuilds the actor's transform matrix when its dirty flag is set and updates its two sub-parts, then returns the position slot at index in part 2 (NULL if part 2 is missing). */ s32 *getActorPartPos(Obj *actor, s32 index) {
    Sub *part2;
    Sub *part3;
    Elem *elemList;
    s32 elemCount;
    void *matrix;

    if (actor->flags & 2) {
        actor->flags &= ~2;
        part2 = getObjPart(actor, 2);
        part3 = getObjPart(actor, 3);
        matrix = actor->m38;
        elemList = part2->elems;
        elemCount = part2->f48;
        buildEulerMatrix(matrix, actor->f2C, actor->f30, actor->f34 + 90.0);
        setMatrixTranslation(matrix, actor->f0, actor->f4, actor->f8);
        mtxScale(matrix, actor->fA8, actor->fAC, actor->fB0);
        applyBoneOverrides(part2->f44, elemList);
        applyBoneOverrides(part3->f44, elemList);
        refreshPartMatrix(elemCount, elemList, matrix);
        updateBoneTree(elemCount, elemList);
    }
    part2 = getObjPart(actor, 2);
    if (part2 != NULL) {
        elemList = part2->elems;
        return &elemList[index].f4C;
    }
    return NULL;
}
