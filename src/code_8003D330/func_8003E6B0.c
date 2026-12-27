#include "common_local_source_940597838818.h"

typedef struct Node {
    f32 x;
    f32 y;
    f32 z;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    u8 pad0[4];
    s32 reverse;
    s32 loop;
    u8 padC[0x3C];
    Node *head;
    Node *cur;
    Node *target;
} Path;

typedef struct {
    u8 pad0[0x2D0];
    s32 f2D0;
    u8 pad2D4[0x464];
    Path *path;
} Obj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Vec;

void func_8002E2B8(Obj *);
void func_80030F90(Obj *);
void func_8003E668(Obj *);
void func_8003E694(Path *);
void func_8002DC24(Obj *, s32);
void func_8002DD18(Obj *, s32, s32);
void func_8002DE9C(Obj *, s32, s32);
void func_8002DEEC(Obj *, s32);
void func_8002DF40(Obj *, s32);
void func_80030F14(Obj *, Vec *);
void func_80033290(Obj *);

void func_8003E6B0(Obj *obj) {
    Vec v;
    Path *path = obj->path;
    Node *cur = path->cur;

    if (!path->reverse) {
        if (cur->next == NULL) {
            if (path->loop) {
                func_8003E668(obj);
            } else {
                func_80033290(obj);
                func_8002DE9C(obj, 0, 0);
                return;
            }
        } else {
            path->cur = cur->next;
            path->target = path->cur->next;
        }
    } else {
        if (cur->prev == NULL) {
            return;
        }
        if (cur->prev == path->head) {
            func_8003E694(path);
            path->target = path->cur->next;
        } else {
            if (cur->next != NULL || path->target != NULL) {
                path->cur = cur->prev;
            }
            path->target = path->cur->prev;
        }
    }
    func_8002DE9C(obj, path->cur->f14, path->cur->f1C);
    func_8002DEEC(obj, path->cur->fC);
    func_8002DF40(obj, path->cur->f10);
    func_8002DC24(obj, path->cur->f18);
    if (obj->f2D0 != 0) {
        func_8002DD18(obj, 5, 0);
    }
    func_80030F90(obj);
    func_8002E2B8(obj);
    if (path->target == NULL) {
        path->target = path->cur;
        if (path->target == NULL) {
            return;
        }
    }
    v.x = path->target->x;
    v.y = path->target->y;
    v.z = path->target->z;
    v.w = 1;
    func_80030F14(obj, &v);
}
