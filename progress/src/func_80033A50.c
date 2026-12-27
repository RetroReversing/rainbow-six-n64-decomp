typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 unkC;
} Hist;

typedef struct {
    Vec3f pos;
    u8 padC[0x588];
    Hist hist[20];
    Vec3f lastPos;
} Obj;

s32 func_800353AC(Vec3f *, Vec3f *);
f32 sqrtf(f32);

void func_80033A50(Obj *arg0) {
    Vec3f p0;
    Vec3f p1;
    f32 dx;
    f32 dy;
    f32 dist;
    s32 i;

    dx = arg0->hist[0].pos.x - arg0->pos.x;
    dy = arg0->hist[0].pos.y - arg0->pos.y;
    dist = sqrtf(dx * dx + dy * dy);
    if (dist < 91.44) {
        return;
    }
    p0.x = arg0->pos.x;
    p0.y = arg0->pos.y;
    p0.z = arg0->pos.z + 60.96;
    p1.x = arg0->hist[0].pos.x;
    p1.y = arg0->hist[0].pos.y;
    p1.z = arg0->hist[0].pos.z + 60.96;
    if (func_800353AC(&p0, &p1) == 0) {
        for (i = 19; i > 0; i--) {
            arg0->hist[i] = arg0->hist[i - 1];
        }
        arg0->hist[0].unkC = 0;
        arg0->hist[0].pos.x = arg0->lastPos.x;
        arg0->hist[0].pos.y = arg0->lastPos.y;
        arg0->hist[0].pos.z = arg0->lastPos.z;
    }
    arg0->lastPos.x = arg0->pos.x;
    arg0->lastPos.y = arg0->pos.y;
    arg0->lastPos.z = arg0->pos.z;
}
