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
    f32 heading;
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
f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
s32 func_8001983C(s32);
s32 func_8002DA9C(Obj *);
s32 func_8002DAB8(Obj *);
s32 func_8002DAD0(Obj *);
void setActorAction(Obj *, s32, Vec3 *);
void func_8002DE9C(Obj *, s32, s32);
void func_8002E00C(Obj *, s32);
void func_80030F14(Obj *, Vec4 *);
void func_80030F90(Obj *);
s32 isActorAction(Obj *, s32);
void func_80031E9C(Obj *);
s32 func_8003542C(Obj *, Obj *, s32);
void func_80037378(Obj *);
void func_80037388(Obj *, Obj *);
s32 func_8003DE90(Obj *);

extern s32 D_80083C1C;
extern s32 gActorCount;
extern f32 D_80084820[];
extern Obj *gActorList[];

/* Lets nearby actors react to a noise made at origin: each awake, free actor close enough to hear it
   investigates, alerts its allies, or flees, depending on how loud it is. */
void alertNearbyActors(Obj *noiseSrc, Obj *origin, f32 loudness0, s32 mode) {
    s32 i;
    Vec4 pt;
    Vec3 diff;
    f32 absDist;
    f32 loudness;
    f32 thresh;
    f32 r;
    f32 ang;
    Obj *target;
    Obj *src = noiseSrc;
    for (i = 0; i < gActorCount; i++) {
        func_80031E9C(gActorList[i]);
        if (gActorList[i]->state == 1) {
            continue;
        }
        if (gActorList[i]->state == 2) {
            continue;
        }
        if (gActorList[i] == src) {
            continue;
        }
        if (!(gActorList[i]->flags & 1)) {
            continue;
        }
        if (func_8002DAD0(gActorList[i])) {
            continue;
        }
        if (gActorList[i]->f768 != 0 || gActorList[i]->f76C != 0) {
            continue;
        }
        if (func_8002DA9C(gActorList[i])) {
            if (isActorAction(gActorList[i], 0x34)) {
                func_8002DE9C(gActorList[i], 0x15, 0);
            }
            continue;
        }
        if (isActorAction(gActorList[i], 0x31) || isActorAction(gActorList[i], 0x1C)) {
            continue;
        }
        loudness = func_8000EEF0(gActorList[i], origin) / 30.48;
        absDist = (loudness < 0.0f) ? -loudness : loudness;
        thresh = 100.0 - gActorList[i]->hear * 0.9;
        loudness = loudness0 - absDist * 0.3;
        loudness -= D_80084820[D_80083C1C];
        loudness = (loudness < 0.0f) ? 0.0f : loudness;
        if (loudness > thresh * 0.8f) {
            func_8002E00C(gActorList[i], 100);
        }
        if (!func_8003DE90(gActorList[i]) || !(loudness > thresh)) {
            continue;
        }
        if (isActorAction(gActorList[i], 0x14)) {
            if (mode == 3 || mode == 4) {
                setActorAction(gActorList[i], 0x25, NULL);
            }
        } else if (src != NULL) {
            if (func_8002DAB8(gActorList[i]) && func_8002DAB8(src)) {
                target = src->target;
                if (target != NULL && (target->flags & 1)) {
                    if (func_8003542C(gActorList[i], target, 0)) {
                        func_80037388(gActorList[i], target);
                    } else if (gActorList[i]->f746 != 0) {
                        if (func_8003542C(src, gActorList[i], 0)) {
                            r = func_8000EEF0(src, gActorList[i]);
                            diff.x = src->x - gActorList[i]->x;
                            diff.y = src->y - gActorList[i]->y;
                            diff.z = src->z - gActorList[i]->z;
                            ang = atan2Deg(diff.y, diff.x);
                            r *= (func_8001983C(0x46) + 10.0f) / 100.0f;
                            pt.x = gActorList[i]->x + cosDeg(ang) * r;
                            pt.y = gActorList[i]->y + sinDeg(ang) * r;
                            pt.z = gActorList[i]->z;
                            pt.w = 0;
                            func_8002DE9C(gActorList[i], 0x35, (s32)src->heading);
                            func_80030F90(gActorList[i]);
                            func_80030F14(gActorList[i], &pt);
                        } else {
                            func_8002DE9C(gActorList[i], 0x16, (s32)target);
                        }
                    }
                }
            } else if (func_8003542C(gActorList[i], src, 0)) {
                func_80037378(gActorList[i]);
                func_80037388(gActorList[i], src);
            } else {
                r = func_8000EEF0(src, gActorList[i]);
                diff.x = src->x - gActorList[i]->x;
                diff.y = src->y - gActorList[i]->y;
                diff.z = src->z - gActorList[i]->z;
                ang = atan2Deg(diff.y, diff.x);
                r *= (func_8001983C(0x50) + 10.0f) / 100.0f;
                gActorList[i]->alertPos.x = gActorList[i]->x + cosDeg(ang) * r;
                gActorList[i]->alertPos.y = gActorList[i]->y + sinDeg(ang) * r;
                gActorList[i]->alertPos.z = gActorList[i]->z;
                setActorAction(gActorList[i], 0x16, &gActorList[i]->alertPos);
            }
        } else {
            gActorList[i]->alertPos.x = origin->x;
            gActorList[i]->alertPos.y = origin->y;
            gActorList[i]->alertPos.z = origin->z;
            setActorAction(gActorList[i], 0x16, &gActorList[i]->alertPos);
        }
    }
}
