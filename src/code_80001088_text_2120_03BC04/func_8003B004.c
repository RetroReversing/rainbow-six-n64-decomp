#include "common_local_source_940597838778.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[4];
    f32 dur;
    u8 pad14[4];
    u8 type;
    u8 active;
    u8 f1A;
} Task;

typedef struct {
    u8 pad0[0x50];
    s32 flags;
} Sub;

typedef struct {
    u8 pad0[0x44];
    Sub *f44;
} Level;

typedef struct {
    Vec3f pos;
    u8 padC[0x2C0 - 0xC];
    u32 state;
    u8 pad2C4[0x6F8 - 0x2C4];
    f32 f6F8;
    u8 pad6FC[0x764 - 0x6FC];
    s32 f764;
    u8 pad768[0x778 - 0x768];
    s32 f778;
    u8 pad77C[0x79C - 0x77C];
    s32 f79C;
    s32 f7A0;
    u8 pad7A4[0x924 - 0x7A4];
    f32 f924;
    f32 f928;
    f32 f92C;
} Obj;

typedef struct {
    Vec3f pos;
    s32 pad;
} Vec4;

extern void func_8000D9E8(s32, s32);
extern f32 func_80012BFC(f32, f32);
extern s32 func_80019B90(Obj *, s16, s32);
extern s32 func_800305C4(Obj *, f32, f32);
extern void func_800308D0(Obj *);
extern s32 func_80030E9C(Obj *, void *, f32);
extern void func_80030F14(Obj *, Vec4 *);
extern void *func_80030FE8(Obj *);
extern void func_800331C8(Obj *);
extern void func_80033290(Obj *);
extern void func_800391C8(s32);
extern s32 func_80039B6C(Obj *);
extern s32 func_80039BA0(Obj *);
extern s32 func_8003A840(void);
extern s32 func_8003B8A4(Obj *);
extern void func_8003BA00(void);
extern void func_80058C04(s32, s32);
extern void func_80058E80(s32, f32);

extern Level *D_8007E6A0;
extern s32 D_8008A158;
extern s32 D_8008A15C;
extern s32 D_8008A160;
extern f64 D_8008B3F8;
extern f64 D_8008B400;
extern f64 D_8008B408;
extern Task *D_800BDD78[];
extern f32 D_800E61F8;

s32 func_8003B004(Obj *arg0, s32 arg1) {
    s32 idx;
    s32 team;
    f32 rate;
    s32 bonus;
    Vec4 dst;
    Vec3f diff;

    team = arg0->f764 - 1;
    idx = func_8003B8A4(arg0);
    if (idx == -1) {
        return 1;
    }
    if (!D_800BDD78[idx]->active) {
        return 1;
    }
    switch (arg0->state) {
        case 0:
            if (arg0->f764 != 0) {
                if (D_800BDD78[idx]->type == 1) {
                    func_80058C04(team, D_8008A160);
                    func_8000D9E8(0x2013, 5);
                } else if (D_800BDD78[idx]->type == 2) {
                    func_80058C04(team, D_8008A15C);
                } else if (D_800BDD78[idx]->type == 4) {
                    func_80058C04(team, D_8008A158);
                    func_8000D9E8(0x201D, 5);
                }
                arg0->f778 = 1;
                arg0->state = 3;
            } else {
                func_8000D9E8(0x2011, 5);
                arg0->state = 1;
                dst.pos.x = D_800BDD78[idx]->pos.x;
                dst.pos.y = D_800BDD78[idx]->pos.y;
                dst.pos.z = D_800BDD78[idx]->pos.z;
                dst.pad = 0;
                func_80030F14(arg0, &dst);
            }
            arg0->f924 = 0.0f;
            arg0->f928 = D_800BDD78[idx]->dur;
            break;
        case 1:
            if (!func_80030E9C(arg0, func_80030FE8(arg0), 91.44f)) {
                arg0->f6F8 = 14.0f;
                func_800331C8(arg0);
                func_800308D0(arg0);
                return 0;
            }
            diff.x = D_800BDD78[idx]->pos.x - arg0->pos.x;
            diff.y = D_800BDD78[idx]->pos.y - arg0->pos.y;
            diff.z = D_800BDD78[idx]->pos.z - arg0->pos.z;
            arg0->f92C = func_80012BFC(diff.y, diff.x);
            arg0->state = 2;
        case 2:
            if (!func_800305C4(arg0, arg0->f92C, 270.0f)) {
                break;
            }
            arg0->state = 3;
        case 3:
            if (D_800BDD78[idx]->type == 1 && !func_8003A840()) {
                func_800391C8(0x400000);
            }
            func_80033290(arg0);
            func_80019B90(arg0, 2, 0x40015);
            arg0->state = 4;
        case 4:
            if (arg1 == 0) {
                func_80058E80(team, 1.0f);
                arg0->f778 = 0;
                return 1;
            }
            if (D_800BDD78[idx]->type == 1) {
                rate = (f32)arg0->f79C / D_8008B3F8;
                bonus = func_80039BA0(arg0);
            } else {
                rate = (f32)arg0->f7A0 / D_8008B400;
                bonus = func_80039B6C(arg0);
            }
            if (bonus) {
                rate *= D_8008B408;
            }
            rate *= D_800E61F8;
            arg0->f924 += rate;
            if (arg0->f764 != 0) {
                func_80058E80(team, arg0->f924 / D_800BDD78[idx]->dur);
            }
            if (arg0->f924 < D_800BDD78[idx]->dur) {
                return 0;
            }
            arg0->state = 5;
        case 5:
            if (D_800BDD78[idx]->type == 1) {
                func_8003BA00();
            }
            if (D_800BDD78[idx]->type == 1) {
                func_8000D9E8(0x2014, 5);
            } else if (D_800BDD78[idx]->type == 2) {
                D_8007E6A0->f44->flags |= 0x8000;
            } else if (D_800BDD78[idx]->type == 4) {
                func_8000D9E8(0x201E, 5);
            }
            D_800BDD78[idx]->active = 0;
            D_800BDD78[idx]->f1A = 0;
            func_80033290(arg0);
            if (arg0->f764 != 0) {
                func_80058E80(team, 1.0f);
                arg0->f778 = 0;
            }
            arg0->state = 0;
            return 1;
        default:
            arg0->state = 0;
            break;
    }
    return 0;
}
