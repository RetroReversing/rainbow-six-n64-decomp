#include "common_local_source_940597837932.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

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
    u8 b[0x60];
} Room;

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;
} World;

typedef struct Obj {
    Vec3f pos;          /* 0x000 */
    Vec3f prevPos;      /* 0x00C */
    Room *room;         /* 0x018 */
    u8 pad1C[0x64];
    s32 flags;          /* 0x080 */
    u8 pad84[0x0C];
    s32 m90;            /* 0x090 */
    u8 pad94[0x88];
    u8 mtx[0x40];       /* 0x11C */
    Vec3f dst;          /* 0x15C */
    Vec3f vel;          /* 0x168 */
    u8 pad174[0x0C];
    Vec3f vel2;         /* 0x180 */
    u8 pad18C[0x18];
    struct Obj *target; /* 0x1A4 */
    s32 m1A8;           /* 0x1A8 */
    f32 m1AC;           /* 0x1AC */
    f32 m1B0;           /* 0x1B0 */
    u8 pad1B4[0x544];
    f32 m6F8;           /* 0x6F8 */
    f32 m6FC;           /* 0x6FC */
    f32 m700;           /* 0x700 */
    f32 m704;           /* 0x704 */
    f32 m708;           /* 0x708 */
    f32 m70C;           /* 0x70C */
    f32 m710;           /* 0x710 */
    f32 m714;           /* 0x714 */
    f32 m718;           /* 0x718 */
    f32 m71C;           /* 0x71C */
    u8 pad720[0x8];
    Vec3f m728;         /* 0x728 */
    s32 m734;           /* 0x734 */
    u8 pad738[0x20];
    s32 m758;           /* 0x758 */
    u8 pad75C[0x8];
    s32 camIdx;         /* 0x764 */
} Obj;

void func_8000B87C(Obj *);
void func_8000BEF4(Obj *, s32);
void func_8000C1BC(Obj *, Obj *);
void func_8000F1CC(Vec3f *, Vec3f *);
void func_800105E8(void *, f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
f32 func_80012DCC(f32);
void func_8001306C(Cam *);
void func_80024F4C(Obj *, Room *);
s32 func_8002796C(Room *, Vec3f *, Obj *);
Hit *func_80027CB0(Room *, Vec3f *, Obj *);
s16 func_800296D4(s32);
s16 func_80029858(s32);
f32 func_80039A60(Obj *);

extern u32 D_8007C6B0;
extern World *D_8007E6A0;
extern Cam *D_800BDAF8[];
extern f32 D_800E61F8;

void func_8000B950(Obj *arg0) {
    Obj *target;
    s32 camIdx;
    Cam *cam;
    f32 angle;
    f32 rawAngle;
    f32 targetFov;
    f32 step;
    f32 curFov;
    Hit *hit;
    f32 minFov;
    u8 pad[0x20];

    f32 z = 152.4f;
    target = arg0->target;
    arg0->vel.x = 0.0f;
    arg0->vel.y = 0.0f;
    arg0->vel2.x = 0.0f;
    arg0->vel2.y = 0.0f;
    arg0->vel.z = z;
    arg0->vel2.z = z;
    if (target != NULL) {
        if (target->m758 & 6) {
            func_8000C1BC(arg0, target);
            func_8000B87C(arg0);
            return;
        }
        if (target->m6F8 == 14.0f || target->m6F8 == 16.0f) {
            arg0->vel2.z += func_80012BA0(D_8007C6B0 * 24.0) * 2.54 / 4.0;
        } else if (target->m6F8 == 4.0f || target->m6F8 == 8.0f) {
            arg0->vel2.z += func_80012BA0(D_8007C6B0 * 16.0) * 2.54 / 4.0;
        }
        arg0->vel.z = arg0->vel2.z;
        arg0->flags &= ~2;
        camIdx = target->camIdx - 1;
        if (camIdx < 0) {
            arg0->target = NULL;
            func_8000B950(arg0);
            return;
        }
        angle = func_80029858(camIdx);
        if (arg0->m1A8 != 0) {
            angle -= arg0->m1AC;
            angle *= 0.075;
            angle += arg0->m1B0;
        } else {
            angle = angle * 1.2;
        }
        if (target->m734 != 0) {
            func_8000F1CC(&arg0->prevPos, &arg0->pos);
            func_8000F1CC(&arg0->pos, &target->m728);
            arg0->dst.x = target->m728.x + target->m708 * 60.96;
            arg0->dst.y = target->m728.y + target->m70C * 60.96;
            arg0->dst.z = target->m728.z;
        } else {
            func_8000F1CC(&arg0->pos, &target->pos);
            func_8000F1CC(&arg0->prevPos, &target->prevPos);
            arg0->dst.x = target->pos.x + target->m708 * 60.96;
            arg0->dst.y = target->pos.y + target->m70C * 60.96;
            arg0->dst.z = target->pos.z;
        }
        arg0->room = target->room;
        target->m704 = angle;
        rawAngle = angle;
    } else {
        camIdx = 0;
        rawAngle = func_80029858(0);
        angle = rawAngle;
        func_8000BEF4(arg0, 0);
    }
    cam = D_800BDAF8[camIdx];
    if (cam != NULL) {
        if (arg0->m90 != 0) {
            cam->flag = 0;
        } else {
            cam->flag = 1;
        }
        targetFov = 110.0f;
        minFov = 30.0f;
        if (target != NULL) {
            targetFov = func_80039A60(target) * 30.0;
            if (targetFov < 30.0) {
                targetFov = minFov;
            }
        }
        step = (targetFov - minFov) * 0.125 * D_800E61F8;
        if (step < 5.0) {
            step = 5.0f;
        }
        if (func_800296D4(camIdx) != 0) {
            if (arg0->m1A8 == 0) {
                if (target != NULL) {
                    arg0->m1A8 = 1;
                    target->m708 = target->m714;
                    target->m70C = target->m718;
                    target->m6FC = func_80012BFC(target->m70C, target->m708);
                    arg0->m1AC = angle;
                    arg0->m1B0 = func_80012DCC(target->m71C);
                }
            }
        } else {
            targetFov = minFov;
            arg0->m1A8 = 0;
        }
        curFov = cam->mA4;
        if (curFov != targetFov) {
            if (curFov < targetFov) {
                curFov += step;
                cam->mA4 = curFov;
                if (curFov > targetFov) {
                    cam->mA4 = targetFov;
                }
            } else {
                curFov -= step;
                cam->mA4 = curFov;
                if (curFov < targetFov) {
                    cam->mA4 = targetFov;
                }
            }
            func_8001306C(cam);
        }
    }
    func_800105E8(&arg0->mtx, -rawAngle);
    if (target == NULL) {
        func_80024F4C(arg0, arg0->room);
        func_8002796C(arg0->room, &arg0->prevPos, arg0);
        hit = func_80027CB0(arg0->room, &arg0->prevPos, arg0);
        if (hit != NULL) {
            arg0->room = &D_8007E6A0->rooms[hit->idx];
        }
    }
    func_8000B87C(arg0);
}
