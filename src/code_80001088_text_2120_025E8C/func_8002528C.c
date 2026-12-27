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

f32 func_8000EF88(void *, void *);
void Vec3f_Sub(void *, void *, void *);
void func_80011D44(s32, void *, s32);
f32 func_80012E8C(f32);
void func_80014DF0(void *, s32);
void func_800159C0(void *);
s32 func_80016510(Box *, s32);
s32 func_80016554(Box *, s32);
s32 func_80017018(void *, f32, f32);
void func_80020AD0(void *, u8 *, u8 *, u8 *, s32);
u8 *func_80021F50(s32);
void func_800251D4(Obj *);

extern Player *D_8007E300;
extern s32 D_8008A360;
extern s32 D_8008A36C;
extern s32 D_800C46AC;
extern World D_800E2FB0;
extern s32 D_800E8224;

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_8002528C(Obj *arg0, s32 arg1) {
    Box box1;
    Box box2;
    Vec3f dir;
    Vec3f tmp;
    f32 dot;
    u8 *p1;
    u8 *p2;
    u8 *p3;

    if (arg0->flags & 2) {
        return;
    }
    if (arg0->m20 != NULL) {
        func_800159C0(arg0->m20);
    }
    if (arg0->m64 != NULL && !func_80017018(arg0->m64, D_8007E300->x, D_8007E300->y)) {
        return;
    }
    if (arg1 != 0 && (arg0->flags & 0x10)) {
        box1.min.x = arg0->box.min.x + arg0->off.x;
        box1.max.x = arg0->box.max.x + arg0->off.x;
        box1.min.y = arg0->box.min.y + arg0->off.y;
        box1.max.y = arg0->box.max.y + arg0->off.y;
        box1.min.z = arg0->box.min.z + arg0->off.z;
        box1.max.z = arg0->box.max.z + arg0->off.z;
        if (!func_80016510(&box1, arg1)) {
            return;
        }
    }
    if (arg0->flags & 0x100) {
        box2.min.x = arg0->box.min.x + arg0->off.x;
        box2.max.x = arg0->box.max.x + arg0->off.x;
        box2.min.y = arg0->box.min.y + arg0->off.y;
        box2.max.y = arg0->box.max.y + arg0->off.y;
        box2.min.z = arg0->box.min.z + arg0->off.z;
        box2.max.z = arg0->box.max.z + arg0->off.z;
        if (!func_80016554(&box2, 0)) {
            return;
        }
    }
    if (arg0->flags & 0x40) {
        Vec3f_Sub(&dir, &arg0->pos, D_8007E300);
        if (func_8000EF88(&dir, &arg0->normal) < 0.0) {
            return;
        }
        dir.x = -D_8007E300->fx;
        dir.y = -D_8007E300->fy;
        dir.z = -D_8007E300->fz;
        dot = func_8000EF88(&dir, &arg0->normal);
        if (ABS(func_80012E8C(dot)) > 120.0) { return; }
    }
    func_800251D4(arg0);
    if (arg0->m20 != NULL) {
        func_80014DF0(arg0->m20, 0);
    }
    p1 = func_80021F50(arg0->id1);
    p2 = func_80021F50(arg0->id1 + 0x200000);
    p3 = func_80021F50(arg0->id2);
    if ((p1 != NULL) & (p2 != NULL) && (p3 != NULL)) {
        func_80020AD0(&D_800E2FB0.list, p1, p3, p2, 0);
        D_800E8224++;
        D_800C46AC += arg0->score;
        func_80011D44(6, &D_8008A360, D_800E8224);
        func_80011D44(7, &D_8008A36C, D_800C46AC);
    }
}
