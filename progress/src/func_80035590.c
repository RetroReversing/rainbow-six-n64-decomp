typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x6FC];
    f32 dir[3];
    u8 pad714[0x38];
    s32 m74C;
    u8 pad750[0x8];
    s32 flags;
} Actor;

extern f32 sqrtf(f32);
extern f32 func_8000EF88(f32 *, f32 *);
extern f32 sinDeg(f32);
extern f32 atan2Deg(f32, f32);
extern f32 func_80030474(f32, f32);
extern void func_80031E9C(Actor *);
extern s32 gActorCount;
extern Actor *gActorList[];

s32 func_80035590(Actor *arg0, Actor *arg1) {
    f32 d1[3];
    f32 d2[3];
    f32 pad[3];
    f32 len1;
    f32 len2;
    f32 ang1;
    f32 ang2;
    f32 diff;
    f32 s;
    s32 i;
    Actor *other;

    func_80031E9C(arg0);
    func_80031E9C(arg1);
    if (arg0->m74C == 1) {
        return 0;
    }
    if (arg0->m74C == 2) {
        return 0;
    }
    for (i = 0; i < gActorCount; i++) {
        func_80031E9C(gActorList[i]);
        other = gActorList[i];
        if (other == arg0) {
            continue;
        }
        if (other == arg1) {
            continue;
        }
        if (!(other->flags & 1)) {
            continue;
        }
        d2[0] = other->x - arg0->x;
        d2[1] = gActorList[i]->y - arg0->y;
        d2[2] = gActorList[i]->z - arg0->z;
        if (func_8000EF88(arg0->dir, d2) < 0.0) {
            continue;
        }
        d1[0] = arg1->x - arg0->x;
        d1[1] = arg1->y - arg0->y;
        d1[2] = arg1->z - arg0->z;
        len2 = sqrtf(d2[0] * d2[0] + d2[1] * d2[1]);
        len1 = sqrtf(d1[0] * d1[0] + d1[1] * d1[1]);
        if (len1 < len2) {
            continue;
        }
        ang1 = atan2Deg(d1[1], d1[0]);
        ang2 = atan2Deg(d2[1], d2[0]);
        diff = func_80030474(ang2, ang1);
        s = len2 * sinDeg(diff);
        if (s > 30.48 || s < -30.48) {
            continue;
        }
        return 1;
    }
    return 0;
}
