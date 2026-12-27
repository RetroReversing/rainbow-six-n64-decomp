typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;       /* 0x0 */
    f32 y;       /* 0x4 */
    u8 pad8[0x14];
    u32 m1C;     /* 0x1C */
} Info;

typedef struct {
    u8 pad0[0x4C];
    Info *info;  /* 0x4C */
} Sub;

typedef struct {
    u8 pad0[0x738];
    Sub *sub;    /* 0x738 */
} Ent;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x28];
    f32 yaw;     /* 0x34 */
} Arg0;

typedef struct {
    Ent *ents[0x32]; /* 0x000..0x0C7 */
    s32 count;       /* 0x0C8 */
    s32 padCC;       /* 0x0CC */
} Team;

extern f32 sqrtf(f32);
extern f32 sinDeg(f32);
extern f32 cosDeg(f32);
extern f32 atan2Deg(f32, f32);
extern void func_8002E014(Ent *, Vec3);
extern void func_8002FD98(Ent *, s32);
extern void func_80030884(Ent *, f64);
extern s32 isActorAction(Ent *, s32);
extern void func_8003E6B0(Ent *);
extern Team D_800E93F0[];

s32 func_8003249C(Arg0 *arg0, s32 arg1, s32 arg2) {
    Vec3 pos;
    f32 dist;
    f32 ang;
    f32 yaw;
    f32 x;
    f32 y;
    Ent *ent;

    if (arg2 >= D_800E93F0[arg1].count) {
        return 1;
    }
    ent = D_800E93F0[arg1].ents[arg2];
    if (ent == NULL) {
        return;
    }
    if (isActorAction(ent, 0x1D) == 0) {
        return 1;
    }
    x = ent->sub->info->x;
    y = ent->sub->info->y;
    yaw = arg0->yaw;
    dist = sqrtf(x * x + y * y);
    ang = yaw + atan2Deg(y, x);
    pos.x = arg0->x + dist * cosDeg(ang);
    pos.y = arg0->y + dist * sinDeg(ang);
    pos.z = arg0->z;
    func_8002E014(ent, pos);
    func_80030884(ent, yaw + (f32)ent->sub->info->m1C);
    func_8002FD98(ent, 1);
    func_8003E6B0(ent);
    return 1;
}
