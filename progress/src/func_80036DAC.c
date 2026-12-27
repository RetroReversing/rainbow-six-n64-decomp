typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[0x104];
    s32 f110;
    u8 pad114[0x1AC];
    u32 state;
    u8 pad2C4[0x434];
    f32 f6F8;
    f32 f6FC;
    u8 pad700[0x14];
    Vec3f dir;
    f32 spread;
    u8 pad724[0x24];
    s32 f748;
    u8 pad74C[0xC];
    s32 flags;
    u8 pad75C[0x60];
    struct Actor *target;
    u8 pad7C0[0x164];
    f32 timer;
} Actor;

void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
Vec3f *func_80004ED8(Actor *, s32);
f32 func_8000EEF0(Actor *, Actor *);
void func_8000EFB8(Vec3f *);
f32 func_80010F04(Actor *, Actor *);
f32 atan2Deg(f32, f32);
s32 func_80019D88(Actor *, s16);
s32 func_8002DA9C(Actor *);
s32 func_8002DAD0(Actor *);
void setActorAction(Actor *, s32, s32);
void func_8002DDBC(Actor *);
void func_8002DE9C(Actor *, s32, s32);
s32 func_800305C4(Actor *, f32, f32);
void func_800308D0(Actor *);
s32 func_80030E9C(Actor *, Vec3f *, f32);
void *func_80030F64(Actor *);
void func_80030F98(Actor *);
Vec3f *func_80030FE8(Actor *);
s32 isActorAction(Actor *, s32);
void func_800331C8(Actor *);
void func_800332D8(Actor *);
void func_80033398(Actor *);
void func_800352A0(Actor *);
s32 func_8003542C(Actor *, Actor *, s32);
s32 func_80035590(Actor *, Actor *);
void func_80037378(Actor *);
void func_800398C8(Actor *, s32);
f32 func_80069D50(f32);
extern s32 D_80083C18;
extern u8 D_800E2FB0[];

s32 func_80036DAC(Actor *arg0) {
    s32 pad[4];
    Vec3f diff;
    Vec3f origin;
    Actor *target;
    f32 angle;
    f32 dist;
    f32 distSq;
    s32 bone;
    Vec3f *pt;

    target = arg0->target;
    if (target == NULL || !(target->flags & 1) || isActorAction(target, 0x17) != 0) {
        arg0->state = 7;
    }
    arg0->timer += *(f32 *)(D_800E2FB0 + 0x3248);
    switch (arg0->state) {
    case 0:
        if (func_8000EEF0(target, arg0) > 457.2 && func_8003542C(arg0, target, 1) == 0) {
            if (func_8002DAD0(arg0) != 0) {
                arg0->state = 7;
                func_80030F64(arg0);
                return 0;
            }
            arg0->state = 9;
            return 0;
        }
        if (!(arg0->flags & 0x1000)) {
            func_800331C8(arg0);
        }
        arg0->state = 1;
    case 1:
        if (func_8000EEF0(target, arg0) > 3657.6 && arg0->f110 == 0) {
stop_and_wait:
            arg0->f6F8 = 14.0f;
            func_800331C8(arg0);
            func_800308D0(arg0);
            return 0;
        }
        arg0->state = 2;
    case 2:
        func_800332D8(arg0);
        func_80033398(arg0);
        arg0->state = 4;
    case 4:
        diff.x = target->pos.x - arg0->pos.x;
        diff.y = target->pos.y - arg0->pos.y;
        diff.z = target->pos.z - arg0->pos.z;
        angle = atan2Deg(diff.y, diff.x);
        distSq = diff.x * diff.x + diff.y * diff.y;
        dist = sqrtf(distSq);
        if (dist > 3962.4) {
            arg0->state = 0;
            return 0;
        }
        if (func_800305C4(arg0, angle, 270.0f) == 0) {
            return 0;
        }
        arg0->state = 6;
    case 6:
        if (func_8003542C(arg0, target, 1) == 0) {
            if (func_8002DAD0(arg0) != 0) {
                arg0->state = 7;
                func_80030F64(arg0);
                return 0;
            }
            arg0->state = 9;
            return 0;
        }
        if (func_800305C4(arg0, func_80010F04(arg0, target), 270.0f) == 0) {
            return 0;
        }
        if (func_80035590(arg0, target)) {
            arg0->state = 7;
            return 0;
        }
        if (!(target->flags & 1) || isActorAction(target, 0x17)) {
            arg0->state = 7;
            return 0;
        }

        if (func_80019D88(arg0, 2) != 0x10021) {
            return 0;
        }
        func_8000EEF0(target, arg0);
        switch (D_80083C18) {
        case 0:
            bone = 2;
            break;
        case 1:
        case 2:
            bone = 4;
            break;
        }
        if (func_8002DA9C(target) != 0 || func_8002DAD0(arg0) != 0) {
            bone = 4;
        }
        origin.x = arg0->pos.x;
        origin.y = arg0->pos.y;
        origin.z = arg0->pos.z + 152.4;
        Vec3f_Sub(&arg0->dir, func_80004ED8(target, bone), &origin);
        func_8000EFB8(&arg0->dir);
        if (func_8002DAD0(arg0) != 0) {
            arg0->spread = 0.05f;
        } else {
            arg0->spread = (2.0 - D_80083C18) / 20.0 + 0.1;
        }
        if (func_8002DA9C(target) != 0) {
            arg0->spread = 0.0f;
        }
        func_800398C8(arg0, 1);
        if (target->flags & 1) {
            if (arg0->timer > 30.0f) {
                arg0->timer = 0.0f;
                arg0->state = 3;
            } else {
                goto to_state4;
            }
        } else {
            arg0->state = 7;
        }
        return 0;
    case 3:
        if (func_8003542C(arg0, target, 1) != 0) {
to_state4:
            arg0->state = 4;
            return 0;
        }
        if (func_8002DAD0(arg0) != 0) {
            arg0->state = 7;
            return 0;
        }
        arg0->state = 9;
        return 0;
    case 7:
        func_80037378(arg0);
        arg0->state = 8;
    case 8:
        if (arg0->f748 == 0) {
            if (func_8002DA9C(target) != 0) {
                setActorAction(arg0, 0x12, arg0->f6FC);
            } else {
                setActorAction(arg0, 0x16, (s32)target);
            }
            return 0;
        }
        func_80030F98(arg0);
        return 1;
    case 9:
        func_80037378(arg0);
        pt = func_80030FE8(arg0);
        if (func_80030E9C(arg0, pt, 60.96f) == 0) {
            if (arg0->f110 == 0) {
                goto stop_and_wait;
            }
            goto do_52a0;
        }
        if (arg0->f110 != 0) {
do_52a0:
            func_800352A0(arg0);
            return 0;
        }
        diff.x = target->pos.x - pt->x;
        diff.y = target->pos.y - pt->y;
        diff.z = target->pos.z - pt->z;
        angle = atan2Deg(diff.y, diff.x);
        func_8002DDBC(arg0);
        func_8002DE9C(arg0, 0x12, angle);
        return 0;
    }
    return 0;
}
