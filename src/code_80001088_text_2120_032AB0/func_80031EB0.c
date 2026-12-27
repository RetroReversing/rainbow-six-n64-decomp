#include "common_local_source_940597838609.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x90];
    s32 f90;
} SubObj;

typedef struct {
    Vec3f pos;
    u8 padC[0x740];
    s32 state;
    u8 pad750[8];
    s32 flags;
    u8 pad75C[8];
    s32 f764;
    u8 pad768[0x1C0];
    f32 f928;
} Obj;

s32 func_8002DA9C(Obj *);
f32 func_8000EEF0(Vec3f *, Vec3f *);
s32 func_80026508(Vec3f *, Vec3f *, Vec3f *);
void func_8002DD18(Obj *, s32, s32);
s32 func_80031D58(Obj *, s32);
void func_80034590(Obj *);

extern s32 D_80083C30;
extern Obj *D_800C4800[];
extern SubObj *D_800C20B0[];

void func_80031EB0(Vec3f *arg0) {
    Vec3f p0;
    Vec3f p1;
    Vec3f hit;
    s32 i;
    f64 dist;

    for (i = 0; i < D_80083C30; i++) {
        Obj *obj = D_800C4800[i];
        if ((obj->flags & 1) && obj->state != 1 && !func_8002DA9C(obj)
            && !func_80031D58(D_800C4800[i], 0x17)
            && !func_80031D58(D_800C4800[i], 0x1B)
            && !func_80031D58(D_800C4800[i], 0x29)) {
            p0.x = arg0->x;
            p0.y = arg0->y;
            p0.z = arg0->z;
            p1.x = D_800C4800[i]->pos.x;
            p1.y = D_800C4800[i]->pos.y;
            p1.z = D_800C4800[i]->pos.z + 152.4;
            dist = func_8000EEF0(&p0, &p1);
            if (!(dist > 914.4) && !func_80026508(&p0, &p1, &hit)) {
                f32 falloff = (914.4 - dist) / 914.4;
                if (D_800C4800[i]->f764 != 0) {
                    s32 id = D_800C4800[i]->f764 - 1; D_800C20B0[id]->f90 = 0x7F;
                    func_80034590(D_800C4800[i]);
                } else {
                    if (func_80031D58(D_800C4800[i], 0x14)) {
                        func_8002DD18(D_800C4800[i], 0x25, 0);
                    }
                    func_8002DD18(D_800C4800[i], 0x23, 0);
                }
                D_800C4800[i]->f928 = falloff;
            }
        }
    }
}
