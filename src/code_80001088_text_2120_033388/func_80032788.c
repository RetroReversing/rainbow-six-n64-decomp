#include "common_local_source_940597838619.h"

typedef struct {
    u8 pad0[0x748];
    s32 kind;
    u8 pad74C[0x10];
    s32 idx;
} Obj;

typedef struct {
    Obj *ptrs[0x32];
    s32 count;
    s32 count2;
} Group;

extern Group D_800E93F0[];
extern char D_80063820[];
extern char D_80064140[];
extern char D_800646B0[];
void func_80019B14(Obj *, s16, char *);
s32 func_80019B90(Obj *, s16, s32);
Obj *func_8002E058(s32, s32, s32, void *);

Obj *func_80032788(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 a2;
    Obj *obj;
    s32 off;

    a2 = 1;
    if (arg0 >= 2) {
        a2 = D_800E93F0[arg0].count == 0;
    }
    off = arg0 * sizeof(Group);
    obj = func_8002E058(arg1, arg2, a2, arg3);
    D_800E93F0[arg0].ptrs[D_800E93F0[arg0].count] = obj;
    obj->idx = D_800E93F0[arg0].count;
    obj->kind = arg0;
    D_800E93F0[arg0].count++;
    D_800E93F0[arg0].count2++;
    switch (obj->kind) {
    case 0:
        func_80019B14(obj, 3, D_800646B0);
        func_80019B14(obj, 2, D_800646B0);
        break;
    case 1:
        func_80019B14(obj, 3, D_80064140);
        func_80019B14(obj, 2, D_80064140);
        break;
    default:
        func_80019B14(obj, 3, D_80063820);
        func_80019B14(obj, 2, D_80063820);
        break;
    }
    func_80019B90(obj, 2, 0x10001);
    func_80019B90(obj, 3, 0x10001);
    obj->kind = arg0;
    return obj;
}
