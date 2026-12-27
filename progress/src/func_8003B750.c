typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xC];
    u8 active;
} Ent;

extern Ent *D_800BDD78[10];
extern f32 sqrtf(f32);

s32 func_8003B750(Ent *arg0, Ent *arg1) {
    s32 i;
    Ent *ent;
    Ent *ref;
    f32 dx;
    f32 dy;
    f32 dist;

    ref = arg0;
    if (arg1 != NULL) {
        ref = arg1;
    }
    for (i = 0; i < 10; i++) {
        ent = D_800BDD78[i];
        if (ent == NULL || ent->active != 1) {
            continue;
        }
        if (ent->z < arg0->z - 30.48 || ent->z > arg0->z + 30.48) {
            continue;
        }
        dx = ent->x - ref->x;
        dy = ent->y - ref->y;
        dist = sqrtf(dx * dx + dy * dy);
        if (dist < 73.152) {
            return i + 1;
        }
    }
    return 0;
}
