#include "common_local_source_940597838896.h"

typedef struct {
    void *pos;
    void *col;
    void *scale;
} Tbl;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Info;

typedef struct Node Node;
typedef struct Obj Obj;

struct Obj {
    u8 pad0[4];
    void (*fn)(Obj *);
    u8 pad8[4];
    Info *info;
    Node *list;
    f32 m14;
    u8 pad18[4];
    s32 m1C;
    u8 pad20[0xC];
    u8 m2C;
};

struct Node {
    Obj *obj;
    Node *next;
};

void tblCopy(Tbl *, Info *);
void colorSamplePush(Tbl *);
void colorSamplePop(Tbl *);
void blendTables(Tbl *, Info *, Info *, s32);
void advanceAnimTimer(Obj *);
void objDetachChild(Obj *, Obj *);
extern Tbl gEmptyTbl;

/* Updates obj and its children: advances obj's animation timer, blends each child's state into the parent's table, detaches children flagged for removal, then runs obj's update hook. */
void updateObjTree(Obj *self) {
    u8 posBuf[8];
    u8 colBuf[8];
    u8 scaleBuf[8];
    Tbl tbl;
    Node *node;
    Obj *child;
    Obj *obj = self;

    tbl = gEmptyTbl;
    if (obj->m14 > 0.0f) {
        advanceAnimTimer(obj);
    }
    if (obj->info->a != 0) {
        tbl.pos = posBuf;
    }
    if (obj->info->b != 0) {
        tbl.col = colBuf;
    }
    if (obj->info->c != 0) {
        tbl.scale = scaleBuf;
    }
    tblCopy(&tbl, obj->info);
    node = obj->list;
    while (node != NULL) {
        child = node->obj;
        node = node->next;
        if (child->info->a != 0) {
            tbl.pos = posBuf;
        }
        if (child->info->b != 0) {
            tbl.col = colBuf;
        }
        if (child->info->c != 0) {
            tbl.scale = scaleBuf;
        }
        blendTables(&tbl, obj->info, child->info, child->m1C);
        if (child->m2C != 0) {
            objDetachChild(obj, child);
        }
    }
    colorSamplePush(&tbl);
    obj->fn(self);
    colorSamplePop(&tbl);
}
