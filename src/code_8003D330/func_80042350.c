#include "common_local_source_940597838896.h"

typedef struct {
    void *a;
    void *b;
    void *c;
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

void func_800412AC(Tbl *, Info *);
void func_800414C4(Tbl *);
void func_800415A0(Tbl *);
void func_80041FA0(Tbl *, Info *, Info *, s32);
void func_800424D4(Obj *);
void func_80042674(Obj *, Obj *);
extern Tbl D_8008C500;

void func_80042350(Obj *arg0) {
    u8 sp10[8];
    u8 sp18[8];
    u8 sp20[8];
    Tbl tbl;
    Node *node;
    Obj *child;
    Obj *obj = arg0;

    tbl = D_8008C500;
    if (obj->m14 > 0.0f) {
        func_800424D4(obj);
    }
    if (obj->info->a != 0) {
        tbl.a = sp10;
    }
    if (obj->info->b != 0) {
        tbl.b = sp18;
    }
    if (obj->info->c != 0) {
        tbl.c = sp20;
    }
    func_800412AC(&tbl, obj->info);
    node = obj->list;
    while (node != NULL) {
        child = node->obj;
        node = node->next;
        if (child->info->a != 0) {
            tbl.a = sp10;
        }
        if (child->info->b != 0) {
            tbl.b = sp18;
        }
        if (child->info->c != 0) {
            tbl.c = sp20;
        }
        func_80041FA0(&tbl, obj->info, child->info, child->m1C);
        if (child->m2C != 0) {
            func_80042674(obj, child);
        }
    }
    func_800414C4(&tbl);
    obj->fn(arg0);
    func_800415A0(&tbl);
}
