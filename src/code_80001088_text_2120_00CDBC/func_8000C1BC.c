#include "common_local_source_940597837934.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x1C];
    s32 base;
} ResMgr;

typedef struct {
    u8 pad0[0xF];
    u8 idx;
} Hit;

typedef struct {
    u8 pad0[4];
    s16 flag;
    u8 pad6[0x9E];
    f32 mA4;
} Cam;

typedef struct {
    Vec3f pos;      /* 0x0 */
    u8 padC[0xC];
    s32 m18;        /* 0x18 */
    u8 pad1C[0x64];
    s32 flags;      /* 0x80 */
    u8 pad84[0xC];
    s32 m90;        /* 0x90 */
    s32 m94;        /* 0x94 */
    u8 pad98[0x84];
    u8 mtx[0x40];   /* 0x11C */
    Vec3f dst;      /* 0x15C */
    Vec3f vel;      /* 0x168 */
    u8 pad174[0x5F0];
    s32 camIdx;     /* 0x764 */
} Obj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Off3;

extern Vec3f *func_80004ED8(Obj *, s32);
extern void func_8000F1CC(Vec3f *, Vec3f *);
extern void func_8000F210(Vec3f *, f32, f32, f32);
extern void setIdentityMtx(void *);
extern f32 func_80012B70(f32);
extern f32 func_80012BA0(f32);
extern void func_8001306C(Cam *);
extern Hit *func_80025C1C(s32, Obj *, f32 *);
extern s32 func_80027D3C(Obj *, Vec3f *, s32);

extern s32 D_8007E5B0;
extern ResMgr *D_8007E6A0;
extern Off3 D_80087510;
extern Cam *D_800BDAF8[];

void func_8000C1BC(Obj *arg0, Obj *arg1) {
    f32 buf[4];
    f32 dir[4];
    f32 off[3];
    Vec3f *pos;
    Cam *cam;
    Hit *hit;
    f32 ang;
    f32 step;
    s32 i;
    s32 j;
    s32 blocked;
    s32 idx;

    *(Off3 *)off = D_80087510;
    pos = func_80004ED8(arg1, 4);
    func_8000F1CC(&arg0->dst, pos);
    func_8000F210(&arg0->vel, 0.0f, 0.0f, 0.0f);
    if (!(arg0->flags & 2)) {
        arg0->flags |= 2;
        arg0->m90 = 0;
        arg0->m94 = 0;
        if (arg1->camIdx != 0) {
            idx = arg1->camIdx - 1;
            cam = D_800BDAF8[idx];
            cam->flag = 1;
            cam->mA4 = 35.0f;
            func_8001306C(cam);
        }
        setIdentityMtx(arg0->mtx);
        ang = (D_8007E5B0 & 7) * 45.0;
        step = -10.0f;
        if (D_8007E5B0 & 1) {
            step = 10.0f;
        }
        for (i = 0; i < 36; i++, ang += step) {
            blocked = 0;
            for (j = 0; j < 3; j++) {
                dir[0] = func_80012BA0(ang + off[j]);
                dir[1] = func_80012B70(ang + off[j]);
                arg0->pos.x = arg1->pos.x + dir[0] * 6.0 * 30.48;
                arg0->pos.y = arg1->pos.y + dir[1] * 6.0 * 30.48;
                if (!func_80027D3C(arg0, pos, 0xF)) {
                    blocked++;
                    break;
                }
            }
            if (!blocked) {
                arg0->pos.x = arg1->pos.x + dir[0] * 6.0 * 30.48;
                arg0->pos.y = arg1->pos.y + dir[1] * 6.0 * 30.48;
                hit = func_80025C1C(arg0->m18, arg0, dir);
                if (hit != NULL) {
                    arg0->m18 = D_8007E6A0->base + hit->idx * 0x60;
                }
                break;
            }
        }
    }
}
