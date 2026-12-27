typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xD];
    u8 active;
    u8 pad1A[0x74A];
    s32 flag;
} Ent;

extern Ent *D_800BDD78[10];
extern f32 sqrtf(f32);

s32 func_8003B8A4(Ent *arg0) {
    s32 i;
    Ent *ent;
    f32 dx;
    f32 dy;
    f32 dist;

    for (i = 0; i < 10; i++) {
        ent = D_800BDD78[i];
        if (ent == NULL || ent->active == 0) {
            continue;
        }
        if (ent->z < arg0->z - 30.48 || ent->z > arg0->z + 30.48) {
            continue;
        }
        dx = ent->x - arg0->x;
        dy = ent->y - arg0->y;
        dist = sqrtf(dx * dx + dy * dy);
        if (arg0->flag != 0) {
            if (dist < 91.44) {
                return i;
            }
        } else {
            if (dist < 182.88) {
                return i;
            }
        }
    }
    return -1;
}
