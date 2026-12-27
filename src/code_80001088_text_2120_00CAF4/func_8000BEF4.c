#include "common_local_source_940597837933.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;      /* 0x0 */
    u8 padC[0x90];
    f32 m9C;        /* 0x9C */
    u8 padA0[4];
    f32 mA4;        /* 0xA4 */
    u8 padA8[4];
    f32 mAC;        /* 0xAC */
    u8 padB0[4];
    f32 mB4;        /* 0xB4 */
    u8 padB8[0xA4];
    Vec3f dst;      /* 0x15C */
    Vec3f vel;      /* 0x168 */
} Obj;

extern void func_8000F210(Vec3f *, f32, f32, f32);
extern void func_800196FC(Obj *);
extern void func_800196B4(Obj *, Vec3f *);
extern void func_800196D8(Obj *, Vec3f *);
extern void Vec3f_Add(Vec3f *, Vec3f *, Vec3f *);
extern void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
extern void func_8000F1CC(Vec3f *, Vec3f *);
extern f32 func_80010F04(Vec3f *, Vec3f *);
extern f32 func_8000EEA0(Vec3f *, Vec3f *);
extern void func_80012B0C(f32, f32 *, f32 *);
extern s16 func_80029444(s32);
extern s16 func_800294B8(s32);
extern s16 func_8002950C(s32);
extern s16 func_80029560(s32);
extern s16 func_800295B4(s32);
extern s16 func_8002974C(s32);
extern void func_80029858(s32);

void func_8000BEF4(Obj *arg0, s32 arg1) {
    Vec3f v1;
    Vec3f v2;
    Vec3f pad;
    Vec3f p1;
    Vec3f p2;
    f32 s;
    f32 c;
    f32 scale;
    f32 turn;
    f32 ang;
    f32 dist;

    func_8000F210(&arg0->vel, 0.0f, 0.0f, 30.48f);
    func_800196FC(arg0);
    v1.x = -arg0->mA4;
    v1.y = -arg0->mB4;
    v1.z = 0.0f;
    v2.x = arg0->m9C;
    v2.y = arg0->mAC;
    v2.z = 0.0f;
    if (func_80029444(arg1)) {
        scale = 30.48f;
    } else {
        scale = 15.24f;
    }
    v1.x *= scale;
    v1.y *= scale;
    v1.z *= scale;
    v2.x *= scale;
    v2.y *= scale;
    v2.z *= scale;
    if (func_80029560(arg1)) {
        func_800196B4(arg0, &v1);
        Vec3f_Add(&arg0->dst, &arg0->dst, &v1);
    }
    if (func_800295B4(arg1)) {
        func_800196D8(arg0, &v1);
        Vec3f_Sub(&arg0->dst, &arg0->dst, &v1);
    }
    if (func_800294B8(arg1)) {
        func_800196B4(arg0, &v2);
        Vec3f_Add(&arg0->dst, &arg0->dst, &v2);
    }
    if (func_8002950C(arg1)) {
        func_800196D8(arg0, &v2);
        Vec3f_Sub(&arg0->dst, &arg0->dst, &v2);
    }
    turn = func_8002974C(arg1);
    func_80029858(arg1);
    if (turn != 0.0f) {
        func_8000F1CC(&p1, &arg0->pos);
        func_8000F1CC(&p2, &arg0->dst);
        p1.z = 0.0f;
        p2.z = 0.0f;
        ang = func_80010F04(&p1, &p2);
        dist = func_8000EEA0(&p1, &p2);
        func_80012B0C((f32)((f64)ang - (f64)turn / 20.0), &s, &c);
        arg0->dst.x = arg0->pos.x + dist * c;
        arg0->dst.y = arg0->pos.y + dist * s;
    }
    arg0->dst.z = (f32)((f64)arg0->pos.z + 152.4);
}
