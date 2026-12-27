#include "common_local_source_940597838698.h"

typedef struct {
    void *items[0x32];
    s32 count;
    s32 pad;
} Team;

typedef struct {
    u8 pad0[0x748];
    s32 m748;
    s32 m74C;
    u8 pad750[0x14];
    s32 m764;
} Obj;

void func_8001FCF0(void *, s32, s32);
s32 func_8002DAB8(Obj *);
void func_8002DD18(Obj *, s32, s32);
s32 func_80031D58(Obj *, s32);
void func_80037388(Obj *, void *);
s32 func_80037534(Obj *, void *);
void func_80039000(void);
s32 func_8003DE90(Obj *);

extern s32 D_80083C10;
extern s32 D_80083EF8;
extern Team D_800E93F0[6];

void func_800377F0(Obj *arg0) {
    void *found[0x40];
    s32 count;
    s32 i;
    s32 j;
    Obj *obj;

    obj = arg0;
    count = 0;
    if (D_80083C10 == 0) {
        return;
    }
    if (obj->m74C == 1) {
        return;
    }
    if (obj->m74C == 2) {
        return;
    }
    if (D_80083EF8 != 0) {
        return;
    }
    if (obj->m764 != 0) {
        return;
    }
    if (func_80031D58(obj, 0x23) != 0) {
        return;
    }
    if (func_8003DE90(obj) == 0) {
        return;
    }
    func_8001FCF0(found, 0, sizeof(found));
    if (obj->m748 == 0) {
        for (i = 1; i < 6; i++) {
            for (j = 0; j < D_800E93F0[i].count; j++) {
                if (func_80037534(obj, D_800E93F0[i].items[j]) != 0) {
                    found[count++] = D_800E93F0[i].items[j];
                }
            }
        }
    } else if (obj->m748 != 1) {
        for (j = 0; j < D_800E93F0[0].count; j++) {
            do { if (func_80037534(obj, D_800E93F0[0].items[j]) != 0) { found[count++] = D_800E93F0[0].items[j]; } } while (0);
        }
    }
    if (count != 0) {
        if (func_8002DAB8(obj) != 0) {
            func_80039000();
        }
        if (func_80031D58(obj, 0x14) != 0) {
            func_8002DD18(obj, 0x25, 0);
            return;
        }
        func_80037388(obj, found[0]);
    }
}
