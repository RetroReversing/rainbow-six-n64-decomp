extern s32 func_8002DAB8(void *);
extern void func_80033A50(void *);
extern f32 sqrtf(f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 flag;
} HistEntry;

typedef struct {
    Vec3f pos;
    u8 pad0C[0x448];
    HistEntry hist[20];
} Obj;

s32 func_80033BA4(Obj *arg0) {
    f32 dx;
    f32 dy;
    s32 i;

    if (func_8002DAB8(arg0) != 0) {
        return 0;
    }
    func_80033A50(arg0);
    dx = arg0->hist[0].pos.x - arg0->pos.x;
    dy = arg0->hist[0].pos.y - arg0->pos.y;
    if (sqrtf(dx * dx + dy * dy) < 15.24) {
        return 0;
    }
    dx = arg0->hist[1].pos.x - arg0->pos.x;
    dy = arg0->hist[1].pos.y - arg0->pos.y;
    if (sqrtf(dx * dx + dy * dy) < 15.24) {
        return 0;
    }
    for (i = 19; i > 0; i--) {
        arg0->hist[i] = arg0->hist[i - 1];
    }
    arg0->hist[0].pos.x = arg0->pos.x;
    arg0->hist[0].pos.y = arg0->pos.y;
    arg0->hist[0].pos.z = arg0->pos.z;
    arg0->hist[0].flag = 0;
    return 1;
}
