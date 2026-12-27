#include "common_local_source_940597838520.h"

typedef struct {
    u8 pad00[0x04];
    s32 flags;
    u8 pad08[0x50];
    u8 anim[0x10];
    u8 mat[0x10];
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    u8 pad0C[0x74];
    Obj *obj;
} Prop;

typedef struct {
    u8 pad00[0x84];
    Prop props[0x1D];
    s16 types[0x1D];
    Prop extra[4];
    Prop triggers[3];
    Prop lights[0xC];
    f32 timers[0xC];
} Level;

s32 func_8000D4F8(void *, s16, f32, s32);
void func_800105E8(void *, f32);
void func_80010768(void *, f32);
void func_800108E8(void *, f32);
void func_80010D3C(void *, s32, s32, s32);
f32 func_80012B70(f32);

extern u32 D_8007C6B0;
extern Level *D_800CC9CC;

void func_8002BA18(void) {
    s32 i;
    Level *lvl;
    Prop *p;
    Obj *obj;
    f32 sway;
    f32 spin;
    f32 ang;
    s16 t;
    s32 at;

    sway = func_80012B70((f32)(D_8007C6B0 * 3.0)) * 15.0;
    spin = D_8007C6B0 * 2.0;

    lvl = D_800CC9CC;
    obj = lvl->extra[0].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    func_80010768(obj, sway);
    func_80010D3C(obj, lvl->extra[0].a, lvl->extra[0].b, lvl->extra[0].c);

    lvl = D_800CC9CC;
    obj = lvl->extra[1].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    func_800105E8(obj, sway);
    func_80010D3C(obj, lvl->extra[1].a, lvl->extra[1].b, lvl->extra[1].c);

    lvl = D_800CC9CC;
    obj = lvl->extra[2].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    func_80010768(obj, sway);
    func_80010D3C(obj, lvl->extra[2].a, lvl->extra[2].b, lvl->extra[2].c);

    lvl = D_800CC9CC;
    obj = lvl->extra[3].obj;
    obj = (Obj *)((u8 *)obj + 0x68);
    func_80010768(obj, sway);
    func_80010D3C(obj, lvl->extra[3].a, lvl->extra[3].b, lvl->extra[3].c);

    for (i = 0; i < 0x1D; i++) {
        t = D_800CC9CC->types[i];
        p = &D_800CC9CC->props[i];
        obj = p->obj;
        at = (t >= 0) ? t : -t;
        ang = (t > 0) ? spin : -spin;
        if (at == 1) {
            func_800105E8(obj->mat, ang);
        } else if (at == 2) {
            func_80010768(obj->mat, ang);
        } else if (at == 3) {
            func_800108E8(obj->mat, ang);
        }
        func_80010D3C(obj->mat, p->a, p->b, p->c);
    }

    for (i = 0; i < 0xC; i++) {
        p = &D_800CC9CC->lights[i];
        obj = p->obj;
        if (D_800CC9CC->timers[i] > 0.0) {
            D_800CC9CC->timers[i] -= 0.01;
            func_80010768(obj->mat, (f32)(D_800CC9CC->timers[i] * 10.0 * func_80012B70((f32)(D_8007C6B0 * 5.0))));
            func_80010D3C(obj->mat, p->a, p->b, p->c);
            obj->flags &= ~4;
        } else if (obj->flags & 4) {
            D_800CC9CC->timers[i] = 1.0f;
        }
    }

    for (i = 0; i < 3; i++) {
        p = &D_800CC9CC->triggers[i];
        obj = p->obj;
        if (obj->flags & 4) {
            obj->flags &= ~4;
            func_8000D4F8(obj->anim, 0xFF, 0.0f, i + 0xC2);
        }
    }
}
