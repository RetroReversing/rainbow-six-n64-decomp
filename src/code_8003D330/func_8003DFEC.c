#include "common_local_source_940597838814.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Vec4;

typedef struct Obj {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x6F0];
    f32 f6FC;
    u8 pad700[0x46];
    s16 f746;
    u8 pad748[0x4];
    s32 state;
    u8 pad750[0x8];
    s32 flags;
    u8 pad75C[0xC];
    s32 f768;
    s32 f76C;
    u8 pad770[0x18];
    s32 hear;
    u8 pad78C[0x30];
    struct Obj *target;
    u8 pad7C0[0x198];
    Vec3 alertPos;
} Obj;

f32 func_8000EEF0(Obj *, Obj *);
f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
s32 func_8001983C(s32);
s32 func_8002DA9C(Obj *);
s32 func_8002DAB8(Obj *);
s32 func_8002DAD0(Obj *);
void func_8002DD18(Obj *, s32, Vec3 *);
void func_8002DE9C(Obj *, s32, s32);
void func_8002E00C(Obj *, s32);
void func_80030F14(Obj *, Vec4 *);
void func_80030F90(Obj *);
s32 func_80031D58(Obj *, s32);
void func_80031E9C(Obj *);
s32 func_8003542C(Obj *, Obj *, s32);
void func_80037378(Obj *);
void func_80037388(Obj *, Obj *);
s32 func_8003DE90(Obj *);

extern s32 D_80083C1C;
extern s32 D_80083C30;
extern f32 D_80084820[];
extern Obj *D_800C4800[];

void func_8003DFEC(Obj *arg0, Obj *arg1, f32 arg2, s32 arg3) {
    s32 i;
    Vec4 pt;
    Vec3 diff;
    f32 abs_dist;
    f32 loudness;
    f32 thresh;
    f32 r;
    f32 ang;
    Obj *target;
    Obj *src = arg0;
    for (i = 0; i < D_80083C30; i++) {
        func_80031E9C(D_800C4800[i]);
        if (D_800C4800[i]->state == 1) {
            continue;
        }
        if (D_800C4800[i]->state == 2) {
            continue;
        }
        if (D_800C4800[i] == src) {
            continue;
        }
        if (!(D_800C4800[i]->flags & 1)) {
            continue;
        }
        if (func_8002DAD0(D_800C4800[i])) {
            continue;
        }
        if (D_800C4800[i]->f768 != 0 || D_800C4800[i]->f76C != 0) {
            continue;
        }
        if (func_8002DA9C(D_800C4800[i])) {
            if (func_80031D58(D_800C4800[i], 0x34)) {
                func_8002DE9C(D_800C4800[i], 0x15, 0);
            }
            continue;
        }
        if (func_80031D58(D_800C4800[i], 0x31) || func_80031D58(D_800C4800[i], 0x1C)) {
            continue;
        }
        loudness = func_8000EEF0(D_800C4800[i], arg1) / 30.48;
        abs_dist = (loudness < 0.0f) ? -loudness : loudness;
        thresh = 100.0 - D_800C4800[i]->hear * 0.9;
        loudness = arg2 - abs_dist * 0.3;
        loudness -= D_80084820[D_80083C1C];
        loudness = (loudness < 0.0f) ? 0.0f : loudness;
        if (loudness > thresh * 0.8f) {
            func_8002E00C(D_800C4800[i], 100);
        }
        if (!func_8003DE90(D_800C4800[i]) || !(loudness > thresh)) {
            continue;
        }
        if (func_80031D58(D_800C4800[i], 0x14)) {
            if (arg3 == 3 || arg3 == 4) {
                func_8002DD18(D_800C4800[i], 0x25, NULL);
            }
        } else if (src != NULL) {
            if (func_8002DAB8(D_800C4800[i]) && func_8002DAB8(src)) {
                target = src->target;
                if (target != NULL && (target->flags & 1)) {
                    if (func_8003542C(D_800C4800[i], target, 0)) {
                        func_80037388(D_800C4800[i], target);
                    } else if (D_800C4800[i]->f746 != 0) {
                        if (func_8003542C(src, D_800C4800[i], 0)) {
                            r = func_8000EEF0(src, D_800C4800[i]);
                            diff.x = src->x - D_800C4800[i]->x;
                            diff.y = src->y - D_800C4800[i]->y;
                            diff.z = src->z - D_800C4800[i]->z;
                            ang = func_80012BFC(diff.y, diff.x);
                            r *= (func_8001983C(0x46) + 10.0f) / 100.0f;
                            pt.x = D_800C4800[i]->x + func_80012BA0(ang) * r;
                            pt.y = D_800C4800[i]->y + func_80012B70(ang) * r;
                            pt.z = D_800C4800[i]->z;
                            pt.w = 0;
                            func_8002DE9C(D_800C4800[i], 0x35, (s32)src->f6FC);
                            func_80030F90(D_800C4800[i]);
                            func_80030F14(D_800C4800[i], &pt);
                        } else {
                            func_8002DE9C(D_800C4800[i], 0x16, (s32)target);
                        }
                    }
                }
            } else if (func_8003542C(D_800C4800[i], src, 0)) {
                func_80037378(D_800C4800[i]);
                func_80037388(D_800C4800[i], src);
            } else {
                r = func_8000EEF0(src, D_800C4800[i]);
                diff.x = src->x - D_800C4800[i]->x;
                diff.y = src->y - D_800C4800[i]->y;
                diff.z = src->z - D_800C4800[i]->z;
                ang = func_80012BFC(diff.y, diff.x);
                r *= (func_8001983C(0x50) + 10.0f) / 100.0f;
                D_800C4800[i]->alertPos.x = D_800C4800[i]->x + func_80012BA0(ang) * r;
                D_800C4800[i]->alertPos.y = D_800C4800[i]->y + func_80012B70(ang) * r;
                D_800C4800[i]->alertPos.z = D_800C4800[i]->z;
                func_8002DD18(D_800C4800[i], 0x16, &D_800C4800[i]->alertPos);
            }
        } else {
            D_800C4800[i]->alertPos.x = arg1->x;
            D_800C4800[i]->alertPos.y = arg1->y;
            D_800C4800[i]->alertPos.z = arg1->z;
            func_8002DD18(D_800C4800[i], 0x16, &D_800C4800[i]->alertPos);
        }
    }
}
